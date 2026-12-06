#include "funcs_vguimatsurface.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2908DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908DE0:
    esp += 12; SPILL(); return;
}

void f_2908DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908DF0:
    esp += 8; SPILL(); return;
}

void f_2908E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908E00:
    esp += 8; SPILL(); return;
}

void f_2908E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908E10:
    esp += 4; SPILL(); return;
}

void f_2908E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908E20:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2908E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908E30:
    esp += 20; SPILL(); return;
}

void f_2908E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908E40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 12; SPILL(); return;
}

void f_2908E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x24Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2908E7D;
    goto L_2908E61;
L_2908E61:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2908E7D;
    goto L_2908E65;
L_2908E65:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908E74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2908E7D;
    goto L_2908E78;
L_2908E78:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2908E7D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908E8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908EA0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_2908EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908EB0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2908EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908ED8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908EE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2908EF7;
    goto L_2908EEA;
L_2908EEA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x148u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908EF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2908EF7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2908F5E;
    goto L_2908F0E;
L_2908F0E:
    edi = (uint32_t)(edi);
L_2908F10:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908F1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2908F37;
    goto L_2908F22;
L_2908F22:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908F33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2908F51;
    goto L_2908F37;
L_2908F37:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908F45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2908F10;
    goto L_2908F4B;
L_2908F4B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2908F51:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908F5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2908F5E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x102D0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x102D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2908F96;
    goto L_2908F8D;
L_2908F8D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2908F93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2908F96:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x194u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2908FB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2908FCE;
    goto L_2908FB4;
L_2908FB4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x298u)), eax, &f);
    if (f.zf) goto L_2908FCE;
    goto L_2908FBF;
L_2908FBF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x298u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2908FCBu; SPILL(); f_2903DC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2908FCE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2908FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2908FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2908FFA;
    goto L_2908FE9;
L_2908FE9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x102CCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1A0u)); esp -= 4; M32(esp) = 0x2908FF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2908FFA:
    { uint32_t t_ = TL32((uint32_t)(0x29BE19Cu)); esp -= 4; M32(esp) = 0x2909000u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2909010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909028u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2909043;
    goto L_290902C;
L_290902C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2909043:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2909050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_2909082;
    goto L_2909060;
L_2909060:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2909082;
    goto L_2909064;
L_2909064:
    (void)sub32(TL32((uint32_t)(esi + 0x24Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2909082;
    goto L_290906D;
L_290906D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290907Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x24Cu)), eax, &f);
    if (f.zf) goto L_29090D6;
    goto L_2909082;
L_2909082:
    TS32((uint32_t)(esi + 0x24Cu), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_29090B0;
    goto L_290908C;
L_290908C:
    (void)sub8(TL8((uint32_t)(esi + 0x241u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29090B0;
    goto L_2909095;
L_2909095:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29090A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x241u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29090B0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29090BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29090D6;
    goto L_29090C1;
L_29090C1:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29090CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x241u), (uint8_t)((uint8_t)0x1u));
L_29090D6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29090E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29090E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x24Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29090F6;
    goto L_29090EF;
L_29090EF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29090F6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290911A;
    goto L_29090FD;
L_29090FD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2909100:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x24Cu)), &f);
    if (f.zf) goto L_29090EF;
    goto L_2909108;
L_2909108:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909116u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2909100;
    goto L_290911A;
L_290911A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2909130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1BCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909143u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2909150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x22Cu)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_290918A;
    goto L_2909164;
L_2909164:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909170u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x278u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x22Cu), (uint32_t)(eax));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290918Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290918A:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29091BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29091CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x224u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29091DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x224u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909201u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x29BE41Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x188u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)edi;
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esp + 0x8u)) = c->xmm[3].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909287u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFDu)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x24u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0x25u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x26u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0x27u), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29092B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29092B0:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10344u)));
    esp += 4; SPILL(); return;
}

void f_29092C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29092C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x1Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x20u)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909304u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x14u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0x18u)) = c->xmm[0].u[0];
    edi = (uint32_t)((uint32_t)0x168u);
L_2909333:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BE998u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = sin(ST(0)); c->c2 = 0;
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(ebp + 0x14u));
    MF32((uint32_t)(ebp + 0xFFFFFFECu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = cos(ST(0)); c->c2 = 0;
    ST(0) = ST(0) * ST(2);
    ST(0) = (double)MF32((uint32_t)(ebp + 0x18u)) - ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2909379;
    goto L_2909370;
L_2909370:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_29093BB;
    goto L_2909379;
L_2909379:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29093A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_29093BB:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[2] = c->xmm[0];
    if (!f.zf) goto L_2909333;
    goto L_29093CA;
L_29093CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_29093E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29093E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909422u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2909464;
    goto L_2909426;
L_2909426:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2909467;
    goto L_290942B;
L_290942B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ecx, &f)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edx)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909460u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2909426;
    goto L_2909464;
L_2909464:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x20u, &f);
L_2909467:
    if (!f.zf) goto L_290947B;
    goto L_2909469;
L_2909469:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_290947B;
    goto L_290946E;
L_290946E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ecx, &f)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
L_290947B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2909490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x2030u);
    esp -= 4; M32(esp) = 0x290949Du; SPILL(); f_29A1F10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFDFD8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2909643;
    goto L_29094C0;
L_29094C0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFDFFCu));
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29094DAu; SPILL(); f_2941620(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFDFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFDFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFDFDCu)) = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909500u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFDFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFDFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFDFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFDFF0u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2909634;
    goto L_2909524;
L_2909524:
    goto L_2909530;
L_2909530:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFDFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFDFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + ebx + 0xFFFFDFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2909557u; SPILL(); f_29093E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_290957C;
    goto L_290955C;
L_290955C:
    M32((uint32_t)(ebp + 0xFFFFDFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFDFF8u)), esi, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFDFF4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFDFECu)) = (uint32_t)(ebx);
    goto L_290961A;
L_290957C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFE4u)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_29095AA;
    goto L_2909592;
L_2909592:
    M32((uint32_t)(ebp + 0xFFFFDFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2909634;
    goto L_29095A4;
L_29095A4:
    M32((uint32_t)(ebp + 0xFFFFDFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFDFF8u)), esi, &f));
L_29095AA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFECu)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2909614;
    goto L_29095B6;
L_29095B6:
    goto L_29095C0;
L_29095C0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFDFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFDFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFDFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFDFFCu));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29095F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFD0u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFDFD4u)), &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFDFE0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFDFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFDFF4u)), ecx, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_29095C0;
    goto L_2909614;
L_2909614:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFE8u)));
L_290961A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFF0u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFDFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFDFDCu)), &f);
    if ((f.sf != f.of)) goto L_2909530;
    goto L_2909634;
L_2909634:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFDFF8u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFDFD8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2909643:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x290964Fu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2909660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x2A24u);
    esp -= 4; M32(esp) = 0x290966Du; SPILL(); f_29A1F10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2909873;
    goto L_2909687;
L_2909687:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFD5FCu));
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29096A1u; SPILL(); f_2941620(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFD5ECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29096BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29096D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29096DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29096EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFD5F0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + ecx));
    M32((uint32_t)(ebp + 0xFFFFD5DCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFD5E8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFD5E0u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFD5F8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFD5E4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFD5F4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFD5ECu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2909872;
    goto L_290972F;
L_290972F:
L_2909730:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFD5F4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFD5E4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFD5F8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + ebx + 0xFFFFD5FCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2909757u; SPILL(); f_29093E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_290977A;
    goto L_290975C;
L_290975C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFD5F0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFD5E8u)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x14u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFD5F8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2909854;
L_290977A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFD5E4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFD5DCu)));
    edx = (uint32_t)((uint32_t)(eax + edi));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_29097A6;
    goto L_290978D;
L_290978D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFD5E8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2909872;
    goto L_290979D;
L_290979D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFD5F0u)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x14u)), eax, &f));
L_29097A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFD5F0u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x14u)), &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFD5E0u)), &f);
    if ((f.sf == f.of)) goto L_2909872;
    goto L_29097BB;
L_29097BB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFD5F8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2909854;
    goto L_29097C8;
L_29097C8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFD5F8u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29097DDu; SPILL(); f_2941570(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29097EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53754u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF5FCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290980Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF5FCu));
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
L_2909817:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_2909817;
    goto L_2909822;
L_2909822:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF5FCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909839u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x270u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290984Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_2909854:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFD5F4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFD5F8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFD5F4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFD5ECu)), &f);
    if ((f.sf != f.of)) goto L_2909730;
    goto L_2909872;
L_2909872:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2909873:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x290987Fu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2909890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x414u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29098C2u; SPILL(); f_2941620(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2909920;
    goto L_29098D5;
L_29098D5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + esi + 0xFFFFFBFCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x118u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909903u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFBF8u)), ecx, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_29098D5;
    goto L_290991A;
L_290991A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
L_2909920:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x290992Du; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2909940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2909953u; SPILL(); f_2901000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2909960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2909960;
L_2902A80:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x2A26DB4u)));
    esp += 4; SPILL(); return;
L_2909960:
    goto L_2902A80;
}

void f_2909970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909970:
    esp += 12; SPILL(); return;
}

void f_2909980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290998Cu; SPILL(); f_2907640(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29099A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29099A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x102C0u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_29099CE;
    goto L_29099AC;
L_29099AC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x102C8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_29099CE;
    goto L_29099B9;
L_29099B9:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29099C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29099CE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29099E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29099E0:
    (void)sub8(TL8((uint32_t)(ecx + 0x29Cu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_29099F8;
    goto L_29099EE;
L_29099EE:
    (void)sub32(TL32((uint32_t)(ecx + 0x298u)), eax, &f);
    if (!f.zf) goto L_29099F8;
    goto L_29099F6;
L_29099F6:
    eax = (uint32_t)(logic32(0, &f));
L_29099F8:
    esp += 4; SPILL(); return;
}

void f_2909A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x29Cu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x11u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2909A1Cu; SPILL(); f_2903DC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2909A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909A30:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 8; SPILL(); return;
}

void f_2909A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x6u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ecx + 0x102C0u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f));
    TS8((uint32_t)(ecx + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x102C0u)) ^ ((uint8_t)eax)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2909A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2909A68u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909A85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2909A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2909A98u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909AB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2909AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2909AC8u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2909AC0u: goto L_2909AC0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2909AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2909AE8u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2909AE0u: goto L_2909AE0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2909B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2909B08u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2909B00u: goto L_2909B00; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2909B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909B20:
    esp += 8; SPILL(); return;
}

void f_2909B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909B30:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2909B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909B40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2909B47u; SPILL(); f_2902A40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2909B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909B50:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2909B57u; SPILL(); f_2902A40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2909B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909B60:
    esp += 8; SPILL(); return;
}

void f_2909B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909B70:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2909B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909BA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2909BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) & (uint8_t)0xCFu), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909BD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2909E7C;
    goto L_2909BD8;
L_2909BD8:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53748u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909BEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909BFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2909D50;
    goto L_2909C0E;
L_2909C0E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2909E33;
    goto L_2909C16;
L_2909C16:
    goto L_2909C20;
L_2909C20:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53748u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x134u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909C34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2909C8A;
    goto L_2909C3A;
L_2909C3A:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xECu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909C4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2909C8A;
    goto L_2909C50;
L_2909C50:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xF4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909C60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909C72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2909C7B;
    goto L_2909C76;
L_2909C76:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    goto L_2909C82;
L_2909C7B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
L_2909C82:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2909D3B;
    goto L_2909C8A;
L_2909C8A:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909C93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909C9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2909CCB;
    goto L_2909CA5;
L_2909CA5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2909D3B;
    goto L_2909CAF;
L_2909CAF:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909CB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2909D3B;
    goto L_2909CBC;
L_2909CBC:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909CC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2909CA5;
    goto L_2909CCB;
L_2909CCB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2909D3B;
    goto L_2909CD1;
L_2909CD1:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_2909CEA;
    goto L_2909CDA;
L_2909CDA:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xACu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909CE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2909CEC;
    goto L_2909CEA;
L_2909CEA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_2909CEC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(esi + 0x102C0u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) ^ ((uint8_t)eax)), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_2909D16;
    goto L_2909D06;
L_2909D06:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2909D12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2909D18;
    goto L_2909D16;
L_2909D16:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_2909D18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(esi + 0x102C0u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) ^ ((uint8_t)eax)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x102C0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2909D3B;
    goto L_2909D33;
L_2909D33:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_2909E33;
    goto L_2909D3B;
L_2909D3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_2909C20;
    goto L_2909D4B;
L_2909D4B:
    goto L_2909E33;
L_2909D50:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2909E33;
    goto L_2909D58;
L_2909D58:
    goto L_2909D60;
L_2909D60:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53748u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x134u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909D74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909D7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909D8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2909DB7;
    goto L_2909D91;
L_2909D91:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2909E23;
    goto L_2909D9B;
L_2909D9B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909DA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2909E23;
    goto L_2909DA8;
L_2909DA8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909DB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2909D91;
    goto L_2909DB7;
L_2909DB7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2909E23;
    goto L_2909DBD;
L_2909DBD:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_2909DD6;
    goto L_2909DC6;
L_2909DC6:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909DD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2909DD8;
    goto L_2909DD6;
L_2909DD6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_2909DD8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(esi + 0x102C0u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) ^ ((uint8_t)eax)), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_2909E02;
    goto L_2909DF2;
L_2909DF2:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909DFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2909E04;
    goto L_2909E02;
L_2909E02:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_2909E04:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(esi + 0x102C0u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) ^ ((uint8_t)eax)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x102C0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2909E23;
    goto L_2909E1F;
L_2909E1F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_2909E33;
    goto L_2909E23;
L_2909E23:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_2909D60;
    goto L_2909E33;
L_2909E33:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) & (uint8_t)0x20u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_2909E66;
    goto L_2909E42;
L_2909E42:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909E4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x298u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2909E7C;
    goto L_2909E53;
L_2909E53:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909E61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2909E66:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909E70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xECu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909E7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2909E7C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2909E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909E90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x102C0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_2909EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x102CCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2909EB7u; SPILL(); f_2902AB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2909EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x102CCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2909ED7u; SPILL(); f_2902A90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2909EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2909EFD;
    goto L_2909EF5;
L_2909EF5:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2909F00;
    goto L_2909EFD;
L_2909EFD:
    c->xmm[0] = c->xmm[1];
L_2909F00:
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2909F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909F10:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    esp += 4; SPILL(); return;
}

void f_2909F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2909F30u; SPILL(); f_2904050(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2909F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A280CCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x138u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2909F5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2909F6E;
    goto L_2909F61;
L_2909F61:
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) | (uint8_t)0x10u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2909F6E:
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) & (uint8_t)0xEFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2909F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE040u)); esp -= 4; M32(esp) = 0x2909FA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2909FAC;
    goto L_2909FA6;
L_2909FA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2909FAC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2909FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2909FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_290A1A1;
    goto L_2909FF7;
L_2909FF7:
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_290A1A1;
    goto L_290A001;
L_290A001:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290A035;
    goto L_290A005;
L_290A005:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x290A00Cu; SPILL(); f_2909F80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290A1A1;
    goto L_290A014;
L_290A014:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(esi)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290A031u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290A035:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    M8((uint32_t)(ebp + 0xFFFFFFCFu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A054u; SPILL(); f_2915540(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A072u; SPILL(); f_2915540(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A082u; SPILL(); f_29A1E40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x28u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x200001u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(0x29BE044u)); esp -= 4; M32(esp) = 0x290A0C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.zf) goto L_290A178;
    goto L_290A0CB;
L_290A0CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE044u)); esp -= 4; M32(esp) = 0x290A0E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_290A178;
    goto L_290A0F0;
L_290A0F0:
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFCFu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_290A178;
    goto L_290A0FD;
L_290A0FD:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
L_290A100:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(dec32(esi, &f));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(edx + esi*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)((uint32_t)(edx + esi*4));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(esi + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_290A16B;
    goto L_290A129;
L_290A129:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    goto L_290A140;
L_290A140:
    (void)sub32(TL32((uint32_t)(esi + eax)), (uint32_t)0x0u, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_290A140;
    goto L_290A168;
L_290A168:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_290A16B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_290A100;
    goto L_290A178;
L_290A178:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A181u; SPILL(); f_2915560(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A18Au; SPILL(); f_2915560(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFCFu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290A19Du; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290A1A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x290A1B0u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290A1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS8((uint32_t)(ecx + 0x240u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_2907ED0(c); return; }
}

void f_290A1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A1D0:
    { uint32_t v_ = 0x29BE99Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x240u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x290A1E1u; SPILL(); f_2907ED0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_290A1F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A1F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x290A1F8u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290A205u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290A20D;
    goto L_290A209;
L_290A209:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290A20D:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290A216u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290A220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A229u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290A236u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290A276;
    goto L_290A23C;
L_290A23C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290A246u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_290A275;
    goto L_290A24C;
L_290A24C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE9ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290A261u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290A275;
    goto L_290A267;
L_290A267:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290A275u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290A275:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_290A276:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_290A290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_290A33A;
    goto L_290A2A2;
L_290A2A2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290A2BA;
    goto L_290A2AE;
L_290A2AE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_290A2CD;
L_290A2BA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290A2C3;
    goto L_290A2BE;
L_290A2BE:
    eax = (uint32_t)((uint32_t)0x2u);
L_290A2C3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290A2EB;
    goto L_290A2C7;
L_290A2C7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290A2C7;
    goto L_290A2CD;
L_290A2CD:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290A2EB;
    goto L_290A2D1;
L_290A2D1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290A2E0;
    goto L_290A2D5;
L_290A2D5:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_290A2E0;
    goto L_290A2DA;
L_290A2DA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_290A2EB;
L_290A2E0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290A2E0;
    goto L_290A2EB;
L_290A2EB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_290A31C;
    goto L_290A2F4;
L_290A2F4:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*8));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290A313u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290A31C:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290A338u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_290A33A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290A340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_290A3CC;
    goto L_290A34E;
L_290A34E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290A366;
    goto L_290A35A;
L_290A35A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_290A379;
L_290A366:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290A36F;
    goto L_290A36A;
L_290A36A:
    eax = (uint32_t)((uint32_t)0x1u);
L_290A36F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290A39B;
    goto L_290A373;
L_290A373:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290A373;
    goto L_290A379;
L_290A379:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290A39B;
    goto L_290A37D;
L_290A37D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290A390;
    goto L_290A381;
L_290A381:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_290A390;
    goto L_290A386;
L_290A386:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_290A39B;
L_290A390:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290A390;
    goto L_290A39B;
L_290A39B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x104u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_290A3C3;
    goto L_290A3B3;
L_290A3B3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290A3BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290A3C3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290A3CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_290A3CC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290A450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC18Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38900u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290A4AD;
    goto L_290A47F;
L_290A47F:
    TS32((uint32_t)(0x2A38900u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38900u)) | eax), &f)));
    { uint32_t v_ = 0x29BE924u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x290A496u; SPILL(); f_295A3F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2A388FCu), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290A4AD:
    eax = (uint32_t)(TL32((uint32_t)(0x2A388FCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290A4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A4D0:
    { uint32_t v_ = 0x29BE924u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A4DAu; SPILL(); f_295EC60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_290A4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A4E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC1BEu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38908u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290A53D;
    goto L_290A50F;
L_290A50F:
    TS32((uint32_t)(0x2A38908u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38908u)) | eax), &f)));
    { uint32_t v_ = 0x29BE924u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x290A526u; SPILL(); f_295A410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2A38904u), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290A53D:
    eax = (uint32_t)(TL32((uint32_t)(0x2A38904u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290A560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A560:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x60u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_290A570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0xBCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x290A5A5u; SPILL(); f_2907CA0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_290A5C0;
    goto L_290A5AD;
L_290A5AD:
    { jt_ = TL32((uint32_t)(eax*4 + 0x290A654u)); goto L_dispatch; }
L_290A5B4:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_290A5C1;
L_290A5B8:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_290A5C1;
L_290A5BC:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_290A5C1;
L_290A5C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_290A5C1:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290A5CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290A5E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0xF0u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    TS32((uint32_t)(esi + 0xDCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xF4u));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x290A638u; SPILL(); f_29079B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xF4u));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x290A64Du; SPILL(); f_2907A20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x290A570u: goto L_290A570; case 0x290A5ADu: goto L_290A5AD; case 0x290A5B4u: goto L_290A5B4; case 0x290A5B8u: goto L_290A5B8; case 0x290A5BCu: goto L_290A5BC; case 0x290A5C0u: goto L_290A5C0; case 0x290A5C1u: goto L_290A5C1; default: SPILL(); rt_call(c, jt_); return; }
}

void f_290A670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(edi, (uint32_t)0x6u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_290A684;
    goto L_290A67F;
L_290A67F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290A684:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x6u);
    edx = (uint32_t)((uint32_t)0x29BE9B4u);
    esi = (uint32_t)((uint32_t)(eax + edi + 0xFFFFFFFAu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_290A696:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_290A6CE;
    goto L_290A69C;
L_290A69C:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_290A696;
    goto L_290A6AA;
L_290A6AA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290A6D5;
    goto L_290A6AE;
L_290A6AE:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi)), &f);
    if (!f.zf) goto L_290A6CE;
    goto L_290A6B4;
L_290A6B4:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_290A6D5;
    goto L_290A6B9;
L_290A6B9:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi + 0x1u)), &f);
    if (!f.zf) goto L_290A6CE;
    goto L_290A6C1;
L_290A6C1:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_290A6D5;
    goto L_290A6C6;
L_290A6C6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x2u)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(esi + 0x2u)), &f);
    if (f.zf) goto L_290A6D5;
    goto L_290A6CE;
L_290A6CE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290A6D5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi + 0xFFFFFFF9u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x6u, &f));
    edx = (uint32_t)(((uint8_t)ecx));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xA7u);
    esi = (uint32_t)((uint32_t)(eax + edi));
    if (f.zf) goto L_290A712;
    goto L_290A6EA;
L_290A6EA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_290A6F0:
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xA7u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x800000FFu), &f));
    if (!f.sf) goto L_290A70B;
    goto L_290A703;
L_290A703:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_290A70B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)edx)), &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_290A6F0;
    goto L_290A712;
L_290A712:
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_290A73F;
    goto L_290A718;
L_290A718:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)ebx)), &f));
    ebx = (uint32_t)(((uint8_t)ecx));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xA7u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x800000FFu), &f));
    if (!f.sf) goto L_290A738;
    goto L_290A730;
L_290A730:
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
L_290A738:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_290A718;
    goto L_290A73F;
L_290A73F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A74Au; SPILL(); f_2947770(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290A760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BE9D0u));
    if (f.zf) goto L_290A77B;
    goto L_290A772;
L_290A772:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A778u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_290A77B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290A790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A790:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x290A790u: goto L_290A790; default: SPILL(); rt_call(c, jt_); return; }
}

void f_290A7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A7A0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x290A7A0u: goto L_290A7A0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_290A7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x290A7B0u: goto L_290A7B0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_290A7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A7C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BE9D0u));
    if (f.zf) goto L_290A7DB;
    goto L_290A7D2;
L_290A7D2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A7D8u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_290A7DB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290A7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A7F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290A808u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290A82A;
    goto L_290A80E;
L_290A80E:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A815u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290A82A;
    goto L_290A81C;
L_290A81C:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x29BE9E0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_290A82A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_290A840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BE5ACu));
    if (f.zf) goto L_290A85B;
    goto L_290A852;
L_290A852:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A858u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_290A85B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290A870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x290A87Bu; SPILL(); f_2958900(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_290A88A;
    goto L_290A881;
L_290A881:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A887u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_290A88A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290A8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE9FCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x290A8B1u; SPILL(); f_2941100(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE9FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A8C1u; SPILL(); f_2941260(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290A8D0;
    goto L_290A8C8;
L_290A8C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290A8D0:
    { uint32_t v_ = 0x29BE9ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A8DAu; SPILL(); f_2941100(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE9ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A8E7u; SPILL(); f_2941260(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290A900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A909u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290A916u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290A94B;
    goto L_290A91A;
L_290A91A:
    esp -= 4; M32(esp) = 0x290A91Fu; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290A929u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290A94B;
    goto L_290A92F;
L_290A92F:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290A936u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290A94B;
    goto L_290A93D;
L_290A93D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x29BE9C0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290A94B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290A960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290A960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Au)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_290AA2A;
    goto L_290A977;
L_290A977:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290A987u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x2Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290A9F7;
    goto L_290A98D;
L_290A98D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290A9F0u; SPILL(); f_29010C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290AA13;
    goto L_290A9F7;
L_290A9F7:
    TS32((uint32_t)(edi + 0x102A4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x102A4u)), (uint32_t)0x2u, &f)));
    (void)sub32(TL32((uint32_t)(edi + 0x102A4u)), (uint32_t)0xFFEu, &f);
    if ((f.sf != f.of)) goto L_290AA13;
    goto L_290AA0A;
L_290AA0A:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AA13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290AA13:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x14u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290AA29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_290AA2A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290AA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290AA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC1EBu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AA7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEA38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x290AA99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AAB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0x2A280F0u);
    esp -= 4; M32(esp) = 0x290AAC2u; SPILL(); f_29063A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x2A0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x290AAD1u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290AAD8u; SPILL(); f_2916530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53758u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AAE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AAEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290AAF7u; SPILL(); f_2943610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290AB22;
    goto L_290AB08;
L_290AB08:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEA30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEA28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEA14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290AB20u; SPILL(); f_2944D20(c); RELOAD();
    goto L_290AB24;
L_290AB22:
    eax = (uint32_t)(logic32(0, &f));
L_290AB24:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53750u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AB42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53750u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AB4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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

void f_290AB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290AB70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_290ABF8;
    goto L_290AB7E;
L_290AB7E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290AB96;
    goto L_290AB8A;
L_290AB8A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_290ABA9;
L_290AB96:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290AB9F;
    goto L_290AB9A;
L_290AB9A:
    eax = (uint32_t)((uint32_t)0x10u);
L_290AB9F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290ABCB;
    goto L_290ABA3;
L_290ABA3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290ABA3;
    goto L_290ABA9;
L_290ABA9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290ABCB;
    goto L_290ABAD;
L_290ABAD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290ABC0;
    goto L_290ABB1;
L_290ABB1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_290ABC0;
    goto L_290ABB6;
L_290ABB6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_290ABCB;
L_290ABC0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290ABC0;
    goto L_290ABCB;
L_290ABCB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_290ABEF;
    goto L_290ABDF;
L_290ABDF:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290ABE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290ABEF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290ABF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_290ABF8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290AC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290AC00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_290AC8A;
    goto L_290AC0E;
L_290AC0E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290AC26;
    goto L_290AC1A;
L_290AC1A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_290AC39;
L_290AC26:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290AC2F;
    goto L_290AC2A;
L_290AC2A:
    eax = (uint32_t)((uint32_t)0x8u);
L_290AC2F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290AC5B;
    goto L_290AC33;
L_290AC33:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290AC33;
    goto L_290AC39;
L_290AC39:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290AC5B;
    goto L_290AC3D;
L_290AC3D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290AC50;
    goto L_290AC41;
L_290AC41:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_290AC50;
    goto L_290AC46;
L_290AC46:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_290AC5B;
L_290AC50:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290AC50;
    goto L_290AC5B;
L_290AC5B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_290AC81;
    goto L_290AC71;
L_290AC71:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290AC79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290AC81:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AC88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_290AC8A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290AC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290AC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_290AD30;
    goto L_290ACA2;
L_290ACA2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290ACBA;
    goto L_290ACAE;
L_290ACAE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_290ACCD;
L_290ACBA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290ACC3;
    goto L_290ACBE;
L_290ACBE:
    eax = (uint32_t)((uint32_t)0x2u);
L_290ACC3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290ACCD;
    goto L_290ACC7;
L_290ACC7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290ACC7;
    goto L_290ACCD;
L_290ACCD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_290ACFE;
    goto L_290ACD4;
L_290ACD4:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_290ACE4;
    goto L_290ACD9;
L_290ACD9:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_290ACE4;
    goto L_290ACE1;
L_290ACE1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_290ACFE;
L_290ACE4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_290AD30;
    goto L_290ACEB;
L_290ACEB:
    goto L_290ACF0;
L_290ACF0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_290ACF0;
    goto L_290ACFE;
L_290ACFE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_290AD27;
    goto L_290AD17;
L_290AD17:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290AD1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290AD27:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AD2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_290AD30:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290AD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290AD40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38914u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290AD73;
    goto L_290AD50;
L_290AD50:
    TS32((uint32_t)(0x2A38914u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38914u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2A38910u), (uint32_t)((uint32_t)0x1FFFFu));
L_290AD73:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_290AD95;
    goto L_290AD81;
L_290AD81:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290AD95:
    eax = (uint32_t)((uint32_t)0x2A3890Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290ADB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290ADB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_290AE3F;
    goto L_290ADC2;
L_290ADC2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290ADDA;
    goto L_290ADCE;
L_290ADCE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_290ADED;
L_290ADDA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290ADE3;
    goto L_290ADDE;
L_290ADDE:
    eax = (uint32_t)((uint32_t)0x2u);
L_290ADE3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290AE0B;
    goto L_290ADE7;
L_290ADE7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290ADE7;
    goto L_290ADED;
L_290ADED:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290AE0B;
    goto L_290ADF1;
L_290ADF1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290AE00;
    goto L_290ADF5;
L_290ADF5:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_290AE00;
    goto L_290ADFA;
L_290ADFA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_290AE0B;
L_290AE00:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290AE00;
    goto L_290AE0B;
L_290AE0B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_290AE36;
    goto L_290AE26;
L_290AE26:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290AE2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290AE36:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AE3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_290AE3F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290AE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290AE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_290AEEC;
    goto L_290AE62;
L_290AE62:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290AE7A;
    goto L_290AE6E;
L_290AE6E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_290AE8D;
L_290AE7A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290AE83;
    goto L_290AE7E;
L_290AE7E:
    eax = (uint32_t)((uint32_t)0x2u);
L_290AE83:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290AE8D;
    goto L_290AE87;
L_290AE87:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290AE87;
    goto L_290AE8D;
L_290AE8D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_290AEBE;
    goto L_290AE94;
L_290AE94:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_290AEA4;
    goto L_290AE99;
L_290AE99:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_290AEA4;
    goto L_290AEA1;
L_290AEA1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_290AEBE;
L_290AEA4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_290AEEC;
    goto L_290AEAB;
L_290AEAB:
    goto L_290AEB0;
L_290AEB0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_290AEB0;
    goto L_290AEBE;
L_290AEBE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_290AEE3;
    goto L_290AED3;
L_290AED3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290AEDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290AEE3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_290AEEC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290AF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290AF00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC228u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290AF39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290AF52;
    goto L_290AF49;
L_290AF49:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290AF52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290AF52:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AF75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290AF84u; SPILL(); f_294A240(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290AF93u; SPILL(); f_294A1C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AF9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AFACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290AFBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290AFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290AFD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC271u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, 1.0);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x2A0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ecx));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x29BEA70u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2A280C8u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x290B06Cu; SPILL(); f_2940A70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290B07Du; SPILL(); f_2940660(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B090u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_290B0A8;
    goto L_290B09F;
L_290B09F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B0A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290B0A8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B0BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B0C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B0D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B0DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B0E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B0F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B0FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290B101u; SPILL(); f_2901000(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    M32((uint32_t)(edi + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B127u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B137u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290B14Fu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_290B160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290B160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC2B8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(0x2A280D1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_290B1E9;
    goto L_290B192;
L_290B192:
    esi = (uint32_t)(TL32((uint32_t)(0x29BE1C8u)));
    TS8((uint32_t)(0x2A280D1u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x290B1A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = 0x29BEAA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B1B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290B1C4;
    goto L_290B1B5;
L_290B1B5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290B1BBu; SPILL(); f_29A1FE6(c); RELOAD();
    MF32((uint32_t)(0x2A220CCu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_290B1C4:
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x290B1C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = 0x29BEA94u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B1D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290B1E9;
    goto L_290B1DA;
L_290B1DA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290B1E0u; SPILL(); f_29A1FE6(c); RELOAD();
    MF32((uint32_t)(0x2A220D0u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_290B1E9:
    TS32((uint32_t)(edi + 0x2A0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    TS8((uint32_t)(0x2A280C8u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B20Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290B223;
    goto L_290B21A;
L_290B21A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B223u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290B223:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B246u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ecx));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B269u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B272u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B27Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 1.0);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    ecx = (uint32_t)(esi);
    fpush(c, (double)MF32((uint32_t)(0x29BEA90u)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B29Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 1.0);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x29BEA80u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    ecx = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    fpush(c, (double)MF32((uint32_t)(0x2A220D0u)));
    ST(1) = ST(1) + ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFECu)));
    fpush(c, (double)MF32((uint32_t)(0x2A220CCu)));
    ST(1) = ST(1) + ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B2E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B2F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B2FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B304u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290B30Bu; SPILL(); f_2901000(c); RELOAD();
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B327u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B330u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B339u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B349u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B359u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290B370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290B370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC2F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290B39Bu; SPILL(); f_2901000(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B3AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290B3C7;
    goto L_290B3BE;
L_290B3BE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B3C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290B3C7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B3D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B3E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B3EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B3F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B401u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B40Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(0x2A280C8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B421u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B431u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290B450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290B450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC338u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_290B484;
    goto L_290B47E;
L_290B47E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x220u)));
L_290B484:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B494u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290B4AD;
    goto L_290B4A4;
L_290B4A4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B4ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290B4AD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B4C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B4DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B4EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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

void f_290B500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290B500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290B831;
    goto L_290B513;
L_290B513:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x2A220CCu));
    c->xmm[5] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[1].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0xCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x2A220D0u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[5].u[0];
    c->xmm[5] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x4u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x290B5A2u; SPILL(); f_2901FD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290B831;
    goto L_290B5AD;
L_290B5AD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x38u));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0xBCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B5D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B5EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xD8u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0xF0u), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)((uint32_t)0x2u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xA4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x290B647u; SPILL(); f_29079B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x290B65Cu; SPILL(); f_2907A20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290B6E1;
    goto L_290B6DB;
L_290B6DB:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290B6E1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290B785;
    goto L_290B77F;
L_290B77F:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290B785:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), eax, &f)));
    (void)sub8(TL8((uint32_t)(edi + 0xBCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290B7DA;
    goto L_290B7B2;
L_290B7B2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290B7C7u; SPILL(); f_2907DA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xC0u));
    esp -= 4; M32(esp) = 0x290B7DAu; SPILL(); f_2907AD0(c); RELOAD();
L_290B7DA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B7F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1A0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x198u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x140u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290B82Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_290B831:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_290B840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290B840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290B8B8;
    goto L_290B84F;
L_290B84F:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290B8A9u; SPILL(); f_290B450(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290B8B8u; SPILL(); f_290B500(c); RELOAD();
L_290B8B8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_290B8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290B8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x290B8CBu; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B8DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290B8E3u; SPILL(); f_290B450(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290B8F2u; SPILL(); f_290B500(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_290B900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290B900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290BCA9;
    goto L_290B913;
L_290B913:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290B91Cu; SPILL(); f_290B450(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)((uint32_t)(esi + 0x38u));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0xBCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B94Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290B95Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(edx + 0x4u));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(edi + 0xD8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(eax));
    TS8((uint32_t)(edi + 0xF0u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA4u)));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x290B9BEu; SPILL(); f_29079B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x290B9D3u; SPILL(); f_2907A20(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_290BBFF;
    goto L_290B9DE;
L_290B9DE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_290B9F0:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x8u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[2].u[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x8u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0xCu)), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290BA77u; SPILL(); f_2901FD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290BBEF;
    goto L_290BA82;
L_290BA82:
    c->xmm[0].u[0] = M32((uint32_t)(0x2A220D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x2A220CCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFB8u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290BB17;
    goto L_290BB11;
L_290BB11:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290BB17:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), edx, &f)));
    c->xmm[0].u[0] = M32((uint32_t)(0x2A220D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x2A220CCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290BBCB;
    goto L_290BBC5;
L_290BBC5:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290BBCB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), edx, &f)));
L_290BBEF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_290B9F0;
    goto L_290BBFF;
L_290BBFF:
    (void)sub8(TL8((uint32_t)(edi + 0xBCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290BC52;
    goto L_290BC08;
L_290BC08:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_290BC45;
    goto L_290BC1C;
L_290BC1C:
    { jt_ = TL32((uint32_t)(edx*4 + 0x290BCB0u)); goto L_dispatch; }
L_290BC23:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_290BC45;
L_290BC33:
    eax = (uint32_t)(logic32(0, &f));
    goto L_290BC45;
L_290BC37:
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_290BC45;
L_290BC3D:
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_290BC45;
L_290BC43:
    eax = (uint32_t)(add32(eax, eax, &f));
L_290BC45:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xC0u));
    esp -= 4; M32(esp) = 0x290BC52u; SPILL(); f_2907AD0(c); RELOAD();
L_290BC52:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290BC6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1A0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x198u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x140u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290BCA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_290BCA9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x290B900u: goto L_290B900; case 0x290B913u: goto L_290B913; case 0x290B9DEu: goto L_290B9DE; case 0x290B9F0u: goto L_290B9F0; case 0x290BA82u: goto L_290BA82; case 0x290BB11u: goto L_290BB11; case 0x290BB17u: goto L_290BB17; case 0x290BBC5u: goto L_290BBC5; case 0x290BBCBu: goto L_290BBCB; case 0x290BBEFu: goto L_290BBEF; case 0x290BBFFu: goto L_290BBFF; case 0x290BC08u: goto L_290BC08; case 0x290BC1Cu: goto L_290BC1C; case 0x290BC23u: goto L_290BC23; case 0x290BC33u: goto L_290BC33; case 0x290BC37u: goto L_290BC37; case 0x290BC3Du: goto L_290BC3D; case 0x290BC43u: goto L_290BC43; case 0x290BC45u: goto L_290BC45; case 0x290BC52u: goto L_290BC52; case 0x290BCA9u: goto L_290BCA9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_290BCD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290BCD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290C09C;
    goto L_290BCE5;
L_290BCE5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x38u));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0xBCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)((uint32_t)0x7u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290BD0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290BD1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(edx + 0x4u));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xD8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)((uint32_t)0x6u));
    TS8((uint32_t)(edi + 0xF0u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA4u)));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x290BD79u; SPILL(); f_29079B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x290BD8Eu; SPILL(); f_2907A20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290BE0D;
    goto L_290BE07;
L_290BE07:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290BE0D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290BEB0;
    goto L_290BEAA;
L_290BEAA:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290BEB0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290BF4D;
    goto L_290BF47;
L_290BF47:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290BF4D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290BFF0;
    goto L_290BFEA;
L_290BFEA:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290BFF0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    (void)sub8(TL8((uint32_t)(edi + 0xBCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290C045;
    goto L_290C01D;
L_290C01D:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290C032u; SPILL(); f_2907DA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xC0u));
    esp -= 4; M32(esp) = 0x290C045u; SPILL(); f_2907AD0(c); RELOAD();
L_290C045:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290C061u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1A0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x198u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x140u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290C09Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_290C09C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_290C0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290C0B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC380u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_290C8F8;
    goto L_290C0E4;
L_290C0E4:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290C0F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_290C10D;
    goto L_290C104;
L_290C104:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290C10Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290C10D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1ECu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290C12Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290C8D8;
    goto L_290C139;
L_290C139:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_290C8D8;
    goto L_290C144;
L_290C144:
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    ecx = (uint32_t)((uint32_t)(edx + eax));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_290C168;
    goto L_290C163;
L_290C163:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ecx = (uint32_t)(eax);
L_290C168:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_290C8CF;
    goto L_290C17D;
L_290C17D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_290C18B;
L_290C185:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_290C18B:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_290C194;
    goto L_290C18F;
L_290C18F:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_290C199;
L_290C194:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
L_290C199:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebx + 0xB4u), (uint32_t)(ecx));
    TS8((uint32_t)(ebx + 0xBCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ebx + 0xB8u), (uint32_t)((uint32_t)0x7u));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290C1C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290C1E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    TS32((uint32_t)(ebx + 0xD0u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0xD8u), (uint32_t)(ecx));
    TS8((uint32_t)(ebx + 0xF0u), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(ebx + 0xD4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
    TS32((uint32_t)(ebx + 0xDCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xA4u)));
    TS32((uint32_t)(ebx + 0xC0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    TS32((uint32_t)(ebx + 0xE0u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xF4u));
    TS32((uint32_t)(ebx + 0xCCu), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x290C243u; SPILL(); f_29079B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0xF4u));
    TS32((uint32_t)(ebx + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x290C258u; SPILL(); f_2907A20(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290C54A;
    goto L_290C262;
L_290C262:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_290C80B;
    goto L_290C26D;
L_290C26D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_290C283;
L_290C280:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_290C283:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290C295u; SPILL(); f_29010C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290C533;
    goto L_290C2A0;
L_290C2A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290C324;
    goto L_290C31E;
L_290C31E:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290C324:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290C3C7;
    goto L_290C3C1;
L_290C3C1:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290C3C7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290C46A;
    goto L_290C464;
L_290C464:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290C46A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290C50D;
    goto L_290C507;
L_290C507:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290C50D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), eax, &f)));
    goto L_290C538;
L_290C533:
    ecx = (uint32_t)((uint32_t)0x1u);
L_290C538:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ecx, &f));
    if (!f.zf) goto L_290C280;
    goto L_290C545;
L_290C545:
    goto L_290C80B;
L_290C54A:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_290C80B;
    goto L_290C554;
L_290C554:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx + 0x14u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_290C570;
L_290C570:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290C5EF;
    goto L_290C5E9;
L_290C5E9:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290C5EF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290C692;
    goto L_290C68C;
L_290C68C:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290C692:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290C734;
    goto L_290C72E;
L_290C72E:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290C734:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290C7DB;
    goto L_290C7D5;
L_290C7D5:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290C7DB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f));
    if (!f.zf) goto L_290C570;
    goto L_290C80B;
L_290C80B:
    (void)sub8(TL8((uint32_t)(ebx + 0xBCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290C85E;
    goto L_290C814;
L_290C814:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xB8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1A4u)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_290C851;
    goto L_290C828;
L_290C828:
    { jt_ = TL32((uint32_t)(edx*4 + 0x290C90Cu)); goto L_dispatch; }
L_290C82F:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_290C851;
L_290C83F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_290C851;
L_290C843:
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_290C851;
L_290C849:
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_290C851;
L_290C84F:
    eax = (uint32_t)(add32(eax, eax, &f));
L_290C851:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xC0u));
    esp -= 4; M32(esp) = 0x290C85Eu; SPILL(); f_2907AD0(c); RELOAD();
L_290C85E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1A4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xB4u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290C87Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0xD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x1A0u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x198u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x140u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebx + 0xB4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290C8B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ecx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_290C185;
    goto L_290C8CC;
L_290C8CC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_290C8CF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    goto L_290C8DF;
L_290C8D8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
L_290C8DF:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290C8E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290C8F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290C8F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x290C0B0u: goto L_290C0B0; case 0x290C0E4u: goto L_290C0E4; case 0x290C104u: goto L_290C104; case 0x290C10Du: goto L_290C10D; case 0x290C139u: goto L_290C139; case 0x290C144u: goto L_290C144; case 0x290C163u: goto L_290C163; case 0x290C168u: goto L_290C168; case 0x290C17Du: goto L_290C17D; case 0x290C185u: goto L_290C185; case 0x290C18Bu: goto L_290C18B; case 0x290C18Fu: goto L_290C18F; case 0x290C194u: goto L_290C194; case 0x290C199u: goto L_290C199; case 0x290C262u: goto L_290C262; case 0x290C26Du: goto L_290C26D; case 0x290C280u: goto L_290C280; case 0x290C283u: goto L_290C283; case 0x290C2A0u: goto L_290C2A0; case 0x290C31Eu: goto L_290C31E; case 0x290C324u: goto L_290C324; case 0x290C3C1u: goto L_290C3C1; case 0x290C3C7u: goto L_290C3C7; case 0x290C464u: goto L_290C464; case 0x290C46Au: goto L_290C46A; case 0x290C507u: goto L_290C507; case 0x290C50Du: goto L_290C50D; case 0x290C533u: goto L_290C533; case 0x290C538u: goto L_290C538; case 0x290C545u: goto L_290C545; case 0x290C54Au: goto L_290C54A; case 0x290C554u: goto L_290C554; case 0x290C570u: goto L_290C570; case 0x290C5E9u: goto L_290C5E9; case 0x290C5EFu: goto L_290C5EF; case 0x290C68Cu: goto L_290C68C; case 0x290C692u: goto L_290C692; case 0x290C72Eu: goto L_290C72E; case 0x290C734u: goto L_290C734; case 0x290C7D5u: goto L_290C7D5; case 0x290C7DBu: goto L_290C7DB; case 0x290C80Bu: goto L_290C80B; case 0x290C814u: goto L_290C814; case 0x290C828u: goto L_290C828; case 0x290C82Fu: goto L_290C82F; case 0x290C83Fu: goto L_290C83F; case 0x290C843u: goto L_290C843; case 0x290C849u: goto L_290C849; case 0x290C84Fu: goto L_290C84F; case 0x290C851u: goto L_290C851; case 0x290C85Eu: goto L_290C85E; case 0x290C8CCu: goto L_290C8CC; case 0x290C8CFu: goto L_290C8CF; case 0x290C8D8u: goto L_290C8D8; case 0x290C8DFu: goto L_290C8DF; case 0x290C8F8u: goto L_290C8F8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_290C930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290C930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC3C8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290C969u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290C982;
    goto L_290C979;
L_290C979:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290C982u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290C982:
    (void)sub8(TL8((uint32_t)(edi + 0x27u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_290C9CE;
    goto L_290C98F;
L_290C98F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290C9A3;
    goto L_290C99A;
L_290C99A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290C9A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290C9A3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290CA95;
    goto L_290C9B2;
L_290C9B2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290C9BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_290C9CE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x14u)), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290CA41u; SPILL(); f_29010C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290CA51;
    goto L_290CA48;
L_290CA48:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    goto L_290CA74;
L_290CA51:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290CA5Au; SPILL(); f_290B450(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290CA6Du; SPILL(); f_290BCD0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
L_290CA74:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290CA83;
    goto L_290CA78;
L_290CA78:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290CA81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
L_290CA83:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.zf) goto L_290CA95;
    goto L_290CA8C;
L_290CA8C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290CA95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290CA95:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_290CAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290CAB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290CEE4;
    goto L_290CAC3;
L_290CAC3:
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_290CEE4;
    goto L_290CACD;
L_290CACD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290CAD6u; SPILL(); f_290B450(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(esi + 0x38u));
    edx = (uint32_t)((uint32_t)(eax*4));
    ebx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0xBCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)((uint32_t)0x7u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290CB11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290CB24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xD8u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0xF0u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xA4u)));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290CB85u; SPILL(); f_29079B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x290CB9Au; SPILL(); f_2907A20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_290CE3A;
    goto L_290CBA5;
L_290CBA5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_290CBB6;
L_290CBB3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_290CBB6:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x8u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x8u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290CC29u; SPILL(); f_29010C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290CC98;
    goto L_290CC92;
L_290CC92:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290CC98:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290CD17;
    goto L_290CD11;
L_290CD11:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290CD17:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290CD96;
    goto L_290CD90;
L_290CD90:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290CD96:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290CE15;
    goto L_290CE0F;
L_290CE0F:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290CE15:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f));
    if (!f.zf) goto L_290CBB3;
    goto L_290CE3A;
L_290CE3A:
    (void)sub8(TL8((uint32_t)(edi + 0xBCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290CE8D;
    goto L_290CE43;
L_290CE43:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_290CE80;
    goto L_290CE57;
L_290CE57:
    { jt_ = TL32((uint32_t)(edx*4 + 0x290CEECu)); goto L_dispatch; }
L_290CE5E:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_290CE80;
L_290CE6E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_290CE80;
L_290CE72:
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_290CE80;
L_290CE78:
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_290CE80;
L_290CE7E:
    eax = (uint32_t)(add32(eax, eax, &f));
L_290CE80:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xC0u));
    esp -= 4; M32(esp) = 0x290CE8Du; SPILL(); f_2907AD0(c); RELOAD();
L_290CE8D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290CEA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1A0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x198u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x140u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290CEE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_290CEE4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x290CAB0u: goto L_290CAB0; case 0x290CAC3u: goto L_290CAC3; case 0x290CACDu: goto L_290CACD; case 0x290CBA5u: goto L_290CBA5; case 0x290CBB3u: goto L_290CBB3; case 0x290CBB6u: goto L_290CBB6; case 0x290CC92u: goto L_290CC92; case 0x290CC98u: goto L_290CC98; case 0x290CD11u: goto L_290CD11; case 0x290CD17u: goto L_290CD17; case 0x290CD90u: goto L_290CD90; case 0x290CD96u: goto L_290CD96; case 0x290CE0Fu: goto L_290CE0F; case 0x290CE15u: goto L_290CE15; case 0x290CE3Au: goto L_290CE3A; case 0x290CE43u: goto L_290CE43; case 0x290CE57u: goto L_290CE57; case 0x290CE5Eu: goto L_290CE5E; case 0x290CE6Eu: goto L_290CE6E; case 0x290CE72u: goto L_290CE72; case 0x290CE78u: goto L_290CE78; case 0x290CE7Eu: goto L_290CE7E; case 0x290CE80u: goto L_290CE80; case 0x290CE8Du: goto L_290CE8D; case 0x290CEE4u: goto L_290CEE4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_290CF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290CF10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x27u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x29BEAB8u));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_290CF43;
    goto L_290CF3D;
L_290CF3D:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_290CF43:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFE4u));
    M64((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFEAu));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_290CF73;
    goto L_290CF6D;
L_290CF6D:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x29BEAB4u));
L_290CF73:
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    ST(1) = ST(1) * ST(0); fpop(c);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFE4u));
    M64((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFEAu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_290CF9F;
    goto L_290CF97;
L_290CF97:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290D4D2;
    goto L_290CF9F;
L_290CF9F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x14u)), &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290D012u; SPILL(); f_29010C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290D4D2;
    goto L_290D01D;
L_290D01D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x290D028u; SPILL(); f_290B450(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFEDu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint16_t)(((uint16_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)eax));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
L_290D044:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290D050u; SPILL(); f_29410E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_290D044;
    goto L_290D059;
L_290D059:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_290D070;
    goto L_290D065;
L_290D065:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x1Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(((uint8_t)ecx));
    goto L_290D079;
L_290D070:
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x1Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(((uint8_t)eax));
L_290D079:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x38u));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)eax));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0xBCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)((uint32_t)0x7u));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290D0A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290D0B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0xC0u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x6u));
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x30u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0xF4u));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(edi));
    ecx = (uint32_t)((uint32_t)0x29u);
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0xE8u)), (uint32_t)0xFFFFFFFFu, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0xACu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0xB0u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0xA8u), (uint8_t)(((uint8_t)ecx)));
    if (!f.zf) goto L_290D155;
    goto L_290D137;
L_290D137:
    TS32((uint32_t)(eax + 0xE4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    TS32((uint32_t)(eax + 0xE8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xD4u)));
    TS32((uint32_t)(eax + 0xECu), (uint32_t)(edx));
L_290D155:
    esi = (uint32_t)((uint32_t)(ebx + 0x38u));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(ecx));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290D165u; SPILL(); f_2907A20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEDu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebx + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290D1EA;
    goto L_290D1E4;
L_290D1E4:
    TS32((uint32_t)(ebx + 0x1DCu), (uint32_t)(eax));
L_290D1EA:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x12Cu)));
    TS32((uint32_t)(ebx + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1E4u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x13Cu)));
    TS32((uint32_t)(ebx + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1ECu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    TS32((uint32_t)(ebx + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1F0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF3u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF1u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF2u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebx + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290D28E;
    goto L_290D288;
L_290D288:
    TS32((uint32_t)(ebx + 0x1DCu), (uint32_t)(eax));
L_290D28E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x12Cu)));
    TS32((uint32_t)(ebx + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1E4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x13Cu)));
    TS32((uint32_t)(ebx + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1ECu)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    TS32((uint32_t)(ebx + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1F0u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebx + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290D332;
    goto L_290D32C;
L_290D32C:
    TS32((uint32_t)(ebx + 0x1DCu), (uint32_t)(eax));
L_290D332:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x12Cu)));
    TS32((uint32_t)(ebx + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1E4u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x13Cu)));
    TS32((uint32_t)(ebx + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1ECu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    TS32((uint32_t)(ebx + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1F0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebx + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290D3D6;
    goto L_290D3D0;
L_290D3D0:
    TS32((uint32_t)(ebx + 0x1DCu), (uint32_t)(eax));
L_290D3D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x12Cu)));
    TS32((uint32_t)(ebx + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1E4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x13Cu)));
    TS32((uint32_t)(ebx + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1ECu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    TS32((uint32_t)(ebx + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x1F0u)), eax, &f)));
    (void)sub8(TL8((uint32_t)(esi + 0xBCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290D47E;
    goto L_290D403;
L_290D403:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_290D470;
    goto L_290D417;
L_290D417:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x290D4E4u)); goto L_dispatch; }
L_290D41E:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290D438u; SPILL(); f_2907AD0(c); RELOAD();
    goto L_290D481;
L_290D43A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290D448u; SPILL(); f_2907AD0(c); RELOAD();
    goto L_290D481;
L_290D44A:
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290D45Au; SPILL(); f_2907AD0(c); RELOAD();
    goto L_290D481;
L_290D45C:
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290D46Cu; SPILL(); f_2907AD0(c); RELOAD();
    goto L_290D481;
L_290D46E:
    eax = (uint32_t)(add32(eax, eax, &f));
L_290D470:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290D47Cu; SPILL(); f_2907AD0(c); RELOAD();
    goto L_290D481;
L_290D47E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_290D481:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290D49Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xACu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290D4D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_290D4D2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x290D4DDu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x290CF10u: goto L_290CF10; case 0x290CF3Du: goto L_290CF3D; case 0x290CF43u: goto L_290CF43; case 0x290CF6Du: goto L_290CF6D; case 0x290CF73u: goto L_290CF73; case 0x290CF97u: goto L_290CF97; case 0x290CF9Fu: goto L_290CF9F; case 0x290D01Du: goto L_290D01D; case 0x290D044u: goto L_290D044; case 0x290D059u: goto L_290D059; case 0x290D065u: goto L_290D065; case 0x290D070u: goto L_290D070; case 0x290D079u: goto L_290D079; case 0x290D137u: goto L_290D137; case 0x290D155u: goto L_290D155; case 0x290D1E4u: goto L_290D1E4; case 0x290D1EAu: goto L_290D1EA; case 0x290D288u: goto L_290D288; case 0x290D28Eu: goto L_290D28E; case 0x290D32Cu: goto L_290D32C; case 0x290D332u: goto L_290D332; case 0x290D3D0u: goto L_290D3D0; case 0x290D3D6u: goto L_290D3D6; case 0x290D403u: goto L_290D403; case 0x290D417u: goto L_290D417; case 0x290D41Eu: goto L_290D41E; case 0x290D43Au: goto L_290D43A; case 0x290D44Au: goto L_290D44A; case 0x290D45Cu: goto L_290D45C; case 0x290D46Eu: goto L_290D46E; case 0x290D470u: goto L_290D470; case 0x290D47Eu: goto L_290D47E; case 0x290D481u: goto L_290D481; case 0x290D4D2u: goto L_290D4D2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_290D500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290D500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290D8E8;
    goto L_290D513;
L_290D513:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290D51Cu; SPILL(); f_290B450(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)((uint32_t)(esi + 0x38u));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0xBCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290D54Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290D55Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(edx + 0x4u));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(edi + 0xD8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(eax));
    TS8((uint32_t)(edi + 0xF0u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA4u)));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x290D5BEu; SPILL(); f_29079B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x290D5D3u; SPILL(); f_2907A20(c); RELOAD();
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0x8u)), &f));
    ST(0) = MF64((uint32_t)(0x29BEAC0u)) / ST(0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(add32(edx, eax, &f));
    c->xmm[0].f[0] = (float)(int32_t)edx;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE41Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ecx, &f);
    if ((f.sf != f.of)) goto L_290D83E;
    goto L_290D633;
L_290D633:
    fpush(c, 1.0);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    fpush(c, (double)MF32((uint32_t)(0x29BE41Cu)));
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_290D65D;
L_290D650:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(0x29BE41Cu)));
    fpush(c, 1.0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_290D65D:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = sin(ST(0)); c->c2 = 0;
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    MF32((uint32_t)(ebp + 0xFFFFFFE4u)) = (float)ST(0); fpop(c);
    ST(2) = ST(2) * ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(ebp + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(ebp + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x290D6AEu; SPILL(); f_2901FD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290D806;
    goto L_290D6B9;
L_290D6B9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290D73E;
    goto L_290D738;
L_290D738:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290D73E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290D7E2;
    goto L_290D7DC;
L_290D7DC:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290D7E2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), eax, &f)));
L_290D806:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290D650;
    goto L_290D83E;
L_290D83E:
    (void)sub8(TL8((uint32_t)(edi + 0xBCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290D891;
    goto L_290D847;
L_290D847:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_290D884;
    goto L_290D85B;
L_290D85B:
    { jt_ = TL32((uint32_t)(edx*4 + 0x290D8F0u)); goto L_dispatch; }
L_290D862:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_290D884;
L_290D872:
    eax = (uint32_t)(logic32(0, &f));
    goto L_290D884;
L_290D876:
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_290D884;
L_290D87C:
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_290D884;
L_290D882:
    eax = (uint32_t)(add32(eax, eax, &f));
L_290D884:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xC0u));
    esp -= 4; M32(esp) = 0x290D891u; SPILL(); f_2907AD0(c); RELOAD();
L_290D891:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290D8ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1A0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x198u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x140u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290D8E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_290D8E8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x290D500u: goto L_290D500; case 0x290D513u: goto L_290D513; case 0x290D633u: goto L_290D633; case 0x290D650u: goto L_290D650; case 0x290D65Du: goto L_290D65D; case 0x290D6B9u: goto L_290D6B9; case 0x290D738u: goto L_290D738; case 0x290D73Eu: goto L_290D73E; case 0x290D7DCu: goto L_290D7DC; case 0x290D7E2u: goto L_290D7E2; case 0x290D806u: goto L_290D806; case 0x290D83Eu: goto L_290D83E; case 0x290D847u: goto L_290D847; case 0x290D85Bu: goto L_290D85B; case 0x290D862u: goto L_290D862; case 0x290D872u: goto L_290D872; case 0x290D876u: goto L_290D876; case 0x290D87Cu: goto L_290D87C; case 0x290D882u: goto L_290D882; case 0x290D884u: goto L_290D884; case 0x290D891u: goto L_290D891; case 0x290D8E8u: goto L_290D8E8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_290D910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290D910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x2A0u)), &f);
    if (f.zf) goto L_290D92F;
    goto L_290D922;
L_290D922:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290D929u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A0u), (uint32_t)(edi));
L_290D92F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290D940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290D940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290DA33;
    goto L_290D953;
L_290D953:
    esp -= 4; M32(esp) = 0x290D958u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290D978u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)(eax + ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x14u)), &f));
    c->xmm[0].f[0] = (float)(int32_t)edx;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290D9FCu; SPILL(); f_29010C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290DA33;
    goto L_290DA03;
L_290DA03:
    esp -= 4; M32(esp) = 0x290DA08u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290DA18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290DA20u; SPILL(); f_290B450(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290DA33u; SPILL(); f_290BCD0(c); RELOAD();
L_290DA33:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_290DA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290DA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290DB65;
    goto L_290DA53;
L_290DA53:
    esp -= 4; M32(esp) = 0x290DA58u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290DA78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[4].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x20u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    edx = (uint32_t)((uint32_t)(eax + ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0x1Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0x24u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x14u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[2].u[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[4].u[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edx;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x290DB2Eu; SPILL(); f_29010C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290DB65;
    goto L_290DB35;
L_290DB35:
    esp -= 4; M32(esp) = 0x290DB3Au; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290DB4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290DB52u; SPILL(); f_290B450(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290DB65u; SPILL(); f_290BCD0(c); RELOAD();
L_290DB65:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_290DB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290DB70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290E429;
    goto L_290DB82;
L_290DB82:
    (void)sub8(TL8((uint32_t)(esi + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290E429;
    goto L_290DB8C;
L_290DB8C:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_290DFAA;
    goto L_290DB98;
L_290DB98:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x290DBB5u; SPILL(); f_29024C0(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_290E427;
    goto L_290DBC5;
L_290DBC5:
    esp -= 4; M32(esp) = 0x290DBCAu; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290DBDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290DBE2u; SPILL(); f_290B450(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x290DBF3u; SPILL(); f_290A570(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    if ((f.sf != f.of)) goto L_290DEA5;
    goto L_290DC02;
L_290DC02:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290DC81;
    goto L_290DC7B;
L_290DC7B:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290DC81:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290DD26;
    goto L_290DD20;
L_290DD20:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290DD26:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), edx, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290DDCB;
    goto L_290DDC5;
L_290DDC5:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290DDCB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290DE70;
    goto L_290DE6A;
L_290DE6A:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290DE70:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), edx, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFDu, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_290DC02;
    goto L_290DEA5;
L_290DEA5:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_290DF5E;
    goto L_290DEAE;
L_290DEAE:
    edi = (uint32_t)(edi);
L_290DEB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290DF2F;
    goto L_290DF29;
L_290DF29:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290DF2F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_290DEB0;
    goto L_290DF5E;
L_290DF5E:
    (void)sub8(TL8((uint32_t)(ebx + 0xBCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290DF89;
    goto L_290DF67;
L_290DF67:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1A4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xB8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x290DF7Cu; SPILL(); f_2907DA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xC0u));
    esp -= 4; M32(esp) = 0x290DF89u; SPILL(); f_2907AD0(c); RELOAD();
L_290DF89:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1A4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290DFA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_290E3EE;
L_290DFAA:
    esp -= 4; M32(esp) = 0x290DFAFu; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290DFBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290DFC7u; SPILL(); f_290B450(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x290DFDBu; SPILL(); f_290A570(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_290E2D1;
    goto L_290DFEF;
L_290DFEF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)((uint32_t)(ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_290E010:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xFFFFFFE8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xFFFFFFE4u));
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290E098;
    goto L_290E092;
L_290E092:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290E098:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xFFFFFFF4u));
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290E143;
    goto L_290E13D;
L_290E13D:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290E143:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290E1EF;
    goto L_290E1E9;
L_290E1E9:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290E1EF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x18u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x14u));
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290E29B;
    goto L_290E295;
L_290E295:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ecx));
L_290E29B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), edx, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f));
    if (!f.zf) goto L_290E010;
    goto L_290E2CB;
L_290E2CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_290E2D1:
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_290E3A7;
    goto L_290E2D9;
L_290E2D9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0x10u)), &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x4u));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    goto L_290E2F0;
L_290E2F0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xFFFFFFFCu));
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E0u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290E377;
    goto L_290E371;
L_290E371:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290E377:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), edx, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f));
    if (!f.zf) goto L_290E2F0;
    goto L_290E3A7;
L_290E3A7:
    (void)sub8(TL8((uint32_t)(ebx + 0xBCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290E3D2;
    goto L_290E3B0;
L_290E3B0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1A4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x290E3C5u; SPILL(); f_2907DA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xC0u));
    esp -= 4; M32(esp) = 0x290E3D2u; SPILL(); f_2907AD0(c); RELOAD();
L_290E3D2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1A4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E3EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290E3EE:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0xD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x1A0u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x198u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x140u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebx + 0xB4u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290E427u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290E427:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_290E429:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_290E430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290E430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_290E455;
    goto L_290E44F;
L_290E44F:
    (void)sub16(TL16((uint32_t)(ebx)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_290E45A;
    goto L_290E455;
L_290E455:
    ebx = (uint32_t)((uint32_t)0x29BEAC8u);
L_290E45A:
    esp -= 4; M32(esp) = 0x290E45Fu; SPILL(); f_290B160(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E46Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_290E47B;
    goto L_290E473;
L_290E473:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub16(TL16((uint32_t)(ebx + esi*2)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_290E473;
    goto L_290E47B;
L_290E47B:
    edi = (uint32_t)((uint32_t)(esi*4 + 0xFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290E48Cu; SPILL(); f_29A1AF0(c); RELOAD();
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x290E496u; SPILL(); f_29A1AF0(c); RELOAD();
    eax = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x294u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A280F0u);
    esp -= 4; M32(esp) = 0x290E4B7u; SPILL(); f_2906830(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290E4BEu; SPILL(); f_290B370(c); RELOAD();
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290E4CEu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_290E4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290E4E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x102A4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_290E55E;
    goto L_290E4F0;
L_290E4F0:
    esp -= 4; M32(esp) = 0x290E4F5u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E505u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290E50Du; SPILL(); f_290B450(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x102A8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_290E536;
    goto L_290E518;
L_290E518:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2Bu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x2A4u));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)((uint16_t)0xFFFFu);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_290E541;
L_290E536:
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x2A4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_290E541:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x102A4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290E554u; SPILL(); f_290C0B0(c); RELOAD();
    TS32((uint32_t)(esi + 0x102A4u), (uint32_t)((uint32_t)0x0u));
L_290E55E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290E570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290E570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edi, &f);
    if (f.zf) goto L_290E853;
    goto L_290E590;
L_290E590:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x294u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_290E853;
    goto L_290E59E;
L_290E59E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x30u)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(esi + 0x2Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E5BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x290E5E2u; SPILL(); f_29A1AF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x294u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290E5F1u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x290E5F8u; SPILL(); f_29163E0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_290E847;
    goto L_290E60E;
L_290E60E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    (void)sub32(edi, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_290E636;
    goto L_290E61A;
L_290E61A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_290E636;
    goto L_290E621;
L_290E621:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), eax, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    goto L_290E7E4;
L_290E636:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x294u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E656u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFBu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    if (f.zf) goto L_290E670;
    goto L_290E665;
L_290E665:
    edx = (uint32_t)((uint32_t)(eax + ecx));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
L_290E670:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290E693u; SPILL(); f_29A2057(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_290E6A4;
    goto L_290E69A;
L_290E69A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290E7C2;
    goto L_290E6A4;
L_290E6A4:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x294u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A280F0u);
    esp -= 4; M32(esp) = 0x290E6CEu; SPILL(); f_2907150(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290E7E4;
    goto L_290E6D6;
L_290E6D6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.zf) goto L_290E6E6;
    goto L_290E6DE;
L_290E6DE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (f.zf) goto L_290E751;
    goto L_290E6E6;
L_290E6E6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_290E743;
    goto L_290E6ED;
L_290E6ED:
    esp -= 4; M32(esp) = 0x290E6F2u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E6FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290E707u; SPILL(); f_290B450(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_290E729;
    goto L_290E70F;
L_290E70F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2Bu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint16_t)((uint16_t)0xFFFFu);
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0xFFu);
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_290E731;
L_290E729:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_290E731:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290E739u; SPILL(); f_290C0B0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_290E743:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    goto L_290E754;
L_290E751:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_290E754:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BEB58u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x290E771u; SPILL(); f_29A2150(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    ST(1) = ST(1) + ST(0); fpop(c);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFACu));
    MF32((uint32_t)(edi)) = (float)ST(0);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFC4u));
    MF32((uint32_t)(edi + 0x10u)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x4u));
    M32((uint32_t)(edi + 0x14u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(edi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(edi + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(edi + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(edi + 0x1Cu)) = (float)ST(0); fpop(c);
L_290E7C2:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BEB58u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x290E7D6u; SPILL(); f_29A2150(c); RELOAD();
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFECu));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x290E7E1u; SPILL(); f_29A20A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_290E7E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_290E60E;
    goto L_290E7F4;
L_290E7F4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_290E847;
    goto L_290E7FB;
L_290E7FB:
    esp -= 4; M32(esp) = 0x290E800u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E80Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290E815u; SPILL(); f_290B450(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_290E837;
    goto L_290E81D;
L_290E81D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2Bu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)((uint16_t)0xFFFFu);
    M8((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint8_t)((uint8_t)0xFFu);
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_290E83F;
L_290E837:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_290E83F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290E847u; SPILL(); f_290C0B0(c); RELOAD();
L_290E847:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x2Cu)), edx, &f)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x30u)), eax, &f)));
L_290E853:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290E863u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_290E870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290E870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290E886u; SPILL(); f_290E570(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_290E890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290E890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC408u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ecx + 0x10364u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290E8E7;
    goto L_290E8BF;
L_290E8BF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10368u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1036Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_290E8E7:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290E8F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290E910;
    goto L_290E907;
L_290E907:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290E910u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290E910:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E933u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E943u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E953u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_290E970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290E970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E986u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    if (!edx) goto L_290E9C1;
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E98Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    if (!ebx) goto L_290E9C1;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_290E9C1;
    goto L_290E99D;
L_290E99D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_290E9A0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290E9AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290E9BB;
    goto L_290E9B2;
L_290E9B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290E9BBu; SPILL(); f_290E970(c); RELOAD();
L_290E9BB:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_290E9A0;
    goto L_290E9C1;
L_290E9C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290E9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290E9D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290E9E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290E9F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290E9FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    if (!ebx) goto L_290EA32;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_290EA32;
    goto L_290EA08;
L_290EA08:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_290EA10:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EA1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290EA2B;
    goto L_290EA22;
L_290EA22:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290EA2Bu; SPILL(); f_290E9D0(c); RELOAD();
L_290EA2B:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_290EA10;
    goto L_290EA31;
L_290EA31:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_290EA32:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290EA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290EA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EA58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    if (!ebx) goto L_290EA94;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_290EA94;
    goto L_290EA66;
L_290EA66:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    if (!f.zf) goto L_290EA7E;
    goto L_290EA71;
L_290EA71:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EA7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290EA8B;
    goto L_290EA7E;
L_290EA7E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290EA8Bu; SPILL(); f_290EA40(c); RELOAD();
L_290EA8B:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_290EA66;
    goto L_290EA91;
L_290EA91:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_290EA94:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EAA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EAA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_290EAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290EAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x290EAD4u; SPILL(); f_290EA40(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290EADCu; SPILL(); f_290E9D0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290EAE4u; SPILL(); f_290E970(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_290EAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290EAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC448u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EB2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290EDB6;
    goto L_290EB33;
L_290EB33:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EB43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_290EB5C;
    goto L_290EB53;
L_290EB53:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EB5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290EB5C:
    edi = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub8(TL8((uint32_t)(0x2A280C8u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_290EBE9;
    goto L_290EB95;
L_290EB95:
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x290EBA0u; SPILL(); f_290B160(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EBADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x102BCu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1D8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EBE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290EBE9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esi + 0x10344u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EC0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_290EC52;
    goto L_290EC11;
L_290EC11:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_290EC40;
    goto L_290EC21;
L_290EC21:
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EC34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA4u)));
    goto L_290EC7E;
L_290EC40:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EC50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_290EC80;
L_290EC52:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290EC6A;
    goto L_290EC58;
L_290EC58:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EC66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290EC80;
    goto L_290EC6A;
L_290EC6A:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_290EC7E:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EC80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290EC80:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290ED60;
    goto L_290EC8A;
L_290EC8A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0xFEu);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    if (f.sf) goto L_290ED60;
    goto L_290ECA4;
L_290ECA4:
    goto L_290ECB3;
L_290ECB0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_290ECB3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290ECCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290ED57;
    goto L_290ECD2;
L_290ECD2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290ECDAu; SPILL(); f_29090E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290ED57;
    goto L_290ECDE;
L_290ECDE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290ECEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)0xFFu);
    if (!f.zf) goto L_290ECF6;
    goto L_290ECF3;
L_290ECF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_290ECF6:
    TS32((uint32_t)(esi + 0x102BCu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1D8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290ED0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_290ED23;
    goto L_290ED15;
L_290ED15:
    { uint32_t v_ = 0x29BEB60u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x290ED20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_290ED23:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(esi + 0x10344u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290ED57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290ED57:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.sf) goto L_290ECB0;
    goto L_290ED60;
L_290ED60:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF3u)), (uint8_t)0x0u, &f);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x10344u)) = c->xmm[0].u[0];
    if (f.zf) goto L_290ED8E;
    goto L_290ED73;
L_290ED73:
    M8((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1D8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290ED87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290ED8Eu; SPILL(); f_290B370(c); RELOAD();
L_290ED8E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_290EDA2;
    goto L_290ED99;
L_290ED99:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EDA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290EDA2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_290EDB6;
    goto L_290EDAD;
L_290EDAD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EDB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290EDB6:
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

void f_290EDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290EDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC488u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x102C0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_290EF6F;
    goto L_290EE08;
L_290EE08:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0x102ACu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0x102C0u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edi + 0x102B0u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x102B4u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x102B8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EE44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290EE5D;
    goto L_290EE54;
L_290EE54:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EE5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290EE5D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EE6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EE78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EE83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EE8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EE97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EEA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(edi + 0x224u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x224u));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    if (!f.zf) goto L_290EEEF;
    goto L_290EEB2;
L_290EEB2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEB8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x230u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x290EED1u; SPILL(); f_2946E80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x134u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EEE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290EEECu; SPILL(); f_29493F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_290EEEF:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1ACu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EF0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    edi = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290EF1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint8_t)((uint8_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1D8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EF53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EF63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EF6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290EF6F:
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

void f_290EF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290EF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC4C8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    TS8((uint32_t)(edi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x102C0u)) & (uint8_t)0xFEu), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EFD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_290EFEA;
    goto L_290EFE1;
L_290EFE1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290EFEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290EFEA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x102BCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1D8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F02Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F036u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F03Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F04Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F053u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F05Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F066u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1B8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F072u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F080u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x102B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x102B0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x102B4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x102ACu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290F0A3u; SPILL(); f_2909150(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290F0ACu; SPILL(); f_290B450(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F0BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F0CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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

void f_290F0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290F0E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC511u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xC08u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F127u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F140u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF0u));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290F153u; SPILL(); f_2941620(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F166u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFF3ECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_290F182;
    goto L_290F179;
L_290F179:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F182u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290F182:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F196u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53754u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF3F0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F1B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF3F0u));
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
L_290F1C0:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_290F1C0;
    goto L_290F1CB;
L_290F1CB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF3F0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290F1E4u; SPILL(); f_290E570(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_290F1F8;
    goto L_290F1EF;
L_290F1EF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F1F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290F1F8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_290F20C;
    goto L_290F203;
L_290F203:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F20Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290F20C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x290F224u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 44; SPILL(); return;
}

void f_290F230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290F230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290F261u; SPILL(); f_290F0E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290F270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290F270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290F2A3u; SPILL(); f_290F0E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290F2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290F2B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC560u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F2E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290F2FF;
    goto L_290F2F5;
L_290F2F5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F2FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_290F2FF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F320u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x1E0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_290F367;
    goto L_290F329;
L_290F329:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290F341;
    goto L_290F337;
L_290F337:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F33Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_290F341:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290F353;
    goto L_290F34C;
L_290F34C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F353u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290F353:
    eax = (uint32_t)((uint32_t)0x29BEBA4u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_290F367:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290F37F;
    goto L_290F375;
L_290F375:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F37Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_290F37F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290F391;
    goto L_290F38A;
L_290F38A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290F391u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290F391:
    eax = (uint32_t)((uint32_t)0x29BEB9Cu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290F3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290F3B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290FAA7;
    goto L_290F3C3;
L_290F3C3:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x29BEAB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x29BEBACu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x21u)));
    c->xmm[3].f[0] = (float)(int32_t)ecx;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x22u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)edx;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL8((uint32_t)(ebx + 0x23u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)edi;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_290F473;
    goto L_290F463;
L_290F463:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_290F473;
    goto L_290F467;
L_290F467:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_290F473;
    goto L_290F46B;
L_290F46B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_290FAA5;
    goto L_290F473;
L_290F473:
    esp -= 4; M32(esp) = 0x290F478u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F498u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x29BE41Cu));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x29BE41Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290F534u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2A0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F544u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x290F54Cu; SPILL(); f_290B450(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290FAA5;
    goto L_290F55A;
L_290F55A:
    edi = (uint32_t)((uint32_t)(esi + 0x38u));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0xBCu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)((uint32_t)0x7u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F57Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290F58Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)((uint32_t)(edx + 0x4u));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xD8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)((uint32_t)0x6u));
    TS8((uint32_t)(edi + 0xF0u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA4u)));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x290F5ECu; SPILL(); f_29079B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0xF4u));
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x290F601u; SPILL(); f_2907A20(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebx + 0x24u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ebx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290F640u; SPILL(); f_2940BB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290F6EF;
    goto L_290F6E9;
L_290F6E9:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290F6EF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), eax, &f)));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x24u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ebx + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ebx + 0x4u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290F749u; SPILL(); f_2940BB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290F7F8;
    goto L_290F7F2;
L_290F7F2:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290F7F8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), edx, &f)));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x24u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ebx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ebx + 0xCu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290F852u; SPILL(); f_2940BB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFCCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290F901;
    goto L_290F8FB;
L_290F8FB:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290F901:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), ecx, &f)));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x24u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(ebx + 0xCu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x290F95Au; SPILL(); f_2940BB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x10344u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0xCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1F0u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1E0u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1DCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_290FA01;
    goto L_290F9FB;
L_290F9FB:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(eax));
L_290FA01:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x12Cu)));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1E4u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x13Cu)));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1ECu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1F0u)), eax, &f)));
    (void)sub8(TL8((uint32_t)(edi + 0xBCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_290FA50;
    goto L_290FA2E;
L_290FA2E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x290FA43u; SPILL(); f_2907DA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xC0u));
    esp -= 4; M32(esp) = 0x290FA50u; SPILL(); f_2907AD0(c); RELOAD();
L_290FA50:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x290FA6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1A0u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x198u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x140u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x290FAA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_290FAA5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_290FAA7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290FAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290FAB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_290FADA;
    goto L_290FAC3;
L_290FAC3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x290FAD7u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_290FADA:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0xCu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290FBE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290FBE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38914u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290FC13;
    goto L_290FBF0;
L_290FBF0:
    TS32((uint32_t)(0x2A38914u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38914u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2A38910u), (uint32_t)((uint32_t)0x1FFFFu));
L_290FC13:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_290FC34;
    goto L_290FC21;
L_290FC21:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290FC34:
    eax = (uint32_t)((uint32_t)0x2A3890Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290FC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290FC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38914u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290FC73;
    goto L_290FC50;
L_290FC50:
    TS32((uint32_t)(0x2A38914u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38914u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2A38910u), (uint32_t)((uint32_t)0x1FFFFu));
L_290FC73:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_290FC95;
    goto L_290FC81;
L_290FC81:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290FC95:
    eax = (uint32_t)((uint32_t)0x2A3890Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290FCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290FCB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_290FD96;
    goto L_290FCD5;
L_290FCD5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_290FCD6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x290FCF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_290FD46;
    goto L_290FD00;
L_290FD00:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38914u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290FD27;
    goto L_290FD0C;
L_290FD0C:
    TS32((uint32_t)(0x2A38914u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38914u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A3890Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38910u), (uint32_t)((uint32_t)0x1FFFFu));
L_290FD27:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_290FD3C;
    goto L_290FD31;
L_290FD31:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_290FD87;
L_290FD3C:
    eax = (uint32_t)((uint32_t)0x2A3890Cu);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_290FD87;
L_290FD46:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38914u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290FD6D;
    goto L_290FD52;
L_290FD52:
    TS32((uint32_t)(0x2A38914u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38914u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A3890Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38910u), (uint32_t)((uint32_t)0x1FFFFu));
L_290FD6D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_290FD7E;
    goto L_290FD77;
L_290FD77:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_290FD83;
L_290FD7E:
    eax = (uint32_t)((uint32_t)0x2A3890Cu);
L_290FD83:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_290FD87:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_290FCD6;
    goto L_290FD95;
L_290FD95:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_290FD96:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_290FDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290FDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_290FEAE;
    goto L_290FDE9;
L_290FDE9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_290FE14;
    goto L_290FDF1;
L_290FDF1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_290FE14;
    goto L_290FDF8;
L_290FDF8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_290FE0D;
    goto L_290FE06;
L_290FE06:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_290FE0D;
    goto L_290FE0A;
L_290FE0A:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_290FE25;
L_290FE0D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_290FE25;
L_290FE14:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_290FE25:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_290FE3B;
    goto L_290FE37;
L_290FE37:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_290FEA4;
    goto L_290FE3B;
L_290FE3B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x290FE45u; SPILL(); f_290AC90(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_290FE70;
    goto L_290FE4D;
L_290FE4D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_290FE70;
    goto L_290FE54;
L_290FE54:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_290FE69;
    goto L_290FE62;
L_290FE62:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_290FE69;
    goto L_290FE66;
L_290FE66:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_290FE81;
L_290FE69:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_290FE81;
L_290FE70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_290FE81:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_290FE96;
    goto L_290FE92;
L_290FE92:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_290FEA4;
    goto L_290FE96;
L_290FE96:
    { uint32_t v_ = 0x29BE420u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C0u)); esp -= 4; M32(esp) = 0x290FEA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_290FEA4:
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_290FEBF;
L_290FEAE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*4 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
L_290FEBF:
    ecx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_290FEE4;
    goto L_290FED0;
L_290FED0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
L_290FEE4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_290FEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290FEF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290FF20;
    goto L_290FF03;
L_290FF03:
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | eax), &f)));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(eax));
L_290FF20:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_290FF37;
    goto L_290FF27;
L_290FF27:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290FF37:
    eax = (uint32_t)((uint32_t)0x2A38918u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290FF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290FF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_290FF80;
    goto L_290FF63;
L_290FF63:
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | eax), &f)));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(eax));
L_290FF80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_290FF97;
    goto L_290FF87;
L_290FF87:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_290FF97:
    eax = (uint32_t)((uint32_t)0x2A38918u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_290FFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_290FFC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_290FFF8;
    goto L_290FFD3;
L_290FFD3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_290FFF8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_291000C;
    goto L_290FFFF;
L_290FFFF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2910011;
L_291000C:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_2910011:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291003E;
    goto L_2910019;
L_2910019:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_291003E:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2910059;
    goto L_2910042;
L_2910042:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2910059:
    eax = (uint32_t)((uint32_t)0x2A38918u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2910070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2910158;
    goto L_2910092;
L_2910092:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2910093:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(add32(edi, edi, &f));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)((uint32_t)(eax + edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29100B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2910104;
    goto L_29100B8;
L_29100B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29100EC;
    goto L_29100C7;
L_29100C7:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(eax));
L_29100EC:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29100FB;
    goto L_29100F1;
L_29100F1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_291014E;
L_29100FB:
    eax = (uint32_t)((uint32_t)0x2A38918u);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_291014E;
L_2910104:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2910138;
    goto L_2910113;
L_2910113:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(ecx));
    goto L_291013B;
L_2910138:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_291013B:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_2910146;
    goto L_291013F;
L_291013F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_291014B;
L_2910146:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_291014B:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_291014E:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2910093;
    goto L_2910157;
L_2910157:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2910158:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2910190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38934u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29101C3;
    goto L_29101A0;
L_29101A0:
    TS32((uint32_t)(0x2A38934u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38934u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_29101C3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_29101E2;
    goto L_29101D1;
L_29101D1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29101E2:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29101F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29101F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38934u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2910223;
    goto L_2910200;
L_2910200:
    TS32((uint32_t)(0x2A38934u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38934u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2910223:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2910241;
    goto L_2910231;
L_2910231:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2910241:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2910250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38934u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2910283;
    goto L_2910260;
L_2910260:
    TS32((uint32_t)(0x2A38934u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38934u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2910283:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_29102A2;
    goto L_2910291;
L_2910291:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29102A2:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29102B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29102B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2910392;
    goto L_29102D5;
L_29102D5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_29102D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(((uint16_t)edi));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x29102F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2910342;
    goto L_29102FC;
L_29102FC:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38934u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2910323;
    goto L_2910308;
L_2910308:
    TS32((uint32_t)(0x2A38934u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38934u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2910323:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2910338;
    goto L_291032D;
L_291032D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2910383;
L_2910338:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2910383;
L_2910342:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38934u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2910369;
    goto L_291034E;
L_291034E:
    TS32((uint32_t)(0x2A38934u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38934u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2910369:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_291037A;
    goto L_2910373;
L_2910373:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_291037F;
L_291037A:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
L_291037F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2910383:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_29102D6;
    goto L_2910391;
L_2910391:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2910392:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_29103D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29103D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2910477;
    goto L_29103E3;
L_29103E3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_29103FD;
    goto L_29103EA;
L_29103EA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_29103FD;
    goto L_29103F1;
L_29103F1:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_29103F8;
    goto L_29103F4;
L_29103F4:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2910408;
    goto L_29103F8;
L_29103F8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2910408;
L_29103FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2910408:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2910419;
    goto L_2910415;
L_2910415:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2910466;
    goto L_2910419;
L_2910419:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2910423u; SPILL(); f_290ADB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_291043D;
    goto L_291042A;
L_291042A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_291043D;
    goto L_2910431;
L_2910431:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2910438;
    goto L_2910434;
L_2910434:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2910448;
    goto L_2910438;
L_2910438:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2910448;
L_291043D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2910448:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2910458;
    goto L_2910454;
L_2910454:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2910466;
    goto L_2910458;
L_2910458:
    { uint32_t v_ = 0x29BE420u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C0u)); esp -= 4; M32(esp) = 0x2910463u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2910466:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2910477:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2910490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2910577;
    goto L_29104A9;
L_29104A9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_29104D4;
    goto L_29104B1;
L_29104B1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_29104D4;
    goto L_29104B8;
L_29104B8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_29104CD;
    goto L_29104C6;
L_29104C6:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_29104CD;
    goto L_29104CA;
L_29104CA:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_29104E5;
L_29104CD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_29104E5;
L_29104D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_29104E5:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_29104FB;
    goto L_29104F7;
L_29104F7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2910564;
    goto L_29104FB;
L_29104FB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2910505u; SPILL(); f_290AE50(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2910530;
    goto L_291050D;
L_291050D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2910530;
    goto L_2910514;
L_2910514:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2910529;
    goto L_2910522;
L_2910522:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2910529;
    goto L_2910526;
L_2910526:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2910541;
L_2910529:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2910541;
L_2910530:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2910541:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2910556;
    goto L_2910552;
L_2910552:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2910564;
    goto L_2910556;
L_2910556:
    { uint32_t v_ = 0x29BE420u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C0u)); esp -= 4; M32(esp) = 0x2910561u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2910564:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2910577:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*8 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2910590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29105A1u; SPILL(); f_290FC40(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29105ACu; SPILL(); f_290FBE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29105CCu; SPILL(); f_290FBE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_29105EC;
    goto L_29105D6;
L_29105D6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29105DEu; SPILL(); f_290FBE0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_29105EC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_291060E;
    goto L_29105F6;
L_29105F6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29105FEu; SPILL(); f_290AD40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_291060E:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2910658;
    goto L_2910614;
L_2910614:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291061Cu; SPILL(); f_290AD40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910627u; SPILL(); f_290FBE0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2910643;
    goto L_291062F;
L_291062F:
    esp -= 4; M32(esp) = 0x2910634u; SPILL(); f_290AD40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4), (uint16_t)(((uint16_t)edi)));
    goto L_291065C;
L_2910643:
    esp -= 4; M32(esp) = 0x2910648u; SPILL(); f_290AD40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(edx + ecx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_291065C;
L_2910658:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_291065C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*4), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_291067D;
    goto L_2910672;
L_2910672:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_291067D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2910690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29106A1u; SPILL(); f_290FBE0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29106ACu; SPILL(); f_290FC40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29106CBu; SPILL(); f_290FC40(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_29106EB;
    goto L_29106D5;
L_29106D5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29106DDu; SPILL(); f_290FC40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_29106EB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_291070D;
    goto L_29106F5;
L_29106F5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29106FDu; SPILL(); f_290AD40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_291070D:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2910757;
    goto L_2910713;
L_2910713:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291071Bu; SPILL(); f_290AD40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910726u; SPILL(); f_290FC40(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2910743;
    goto L_291072E;
L_291072E:
    esp -= 4; M32(esp) = 0x2910733u; SPILL(); f_290AD40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_291075B;
L_2910743:
    esp -= 4; M32(esp) = 0x2910748u; SPILL(); f_290AD40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(edx + ecx*4), (uint16_t)(((uint16_t)edi)));
    goto L_291075B;
L_2910757:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_291075B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*4 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_291077D;
    goto L_2910772;
L_2910772:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_291077D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2910790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29107C8;
    goto L_29107A3;
L_29107A3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_29107C8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_29107DC;
    goto L_29107CF;
L_29107CF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_29107E1;
L_29107DC:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_29107E1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291080E;
    goto L_29107E9;
L_29107E9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_291080E:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2910828;
    goto L_2910812;
L_2910812:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2910828:
    eax = (uint32_t)((uint32_t)0x2A38918u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2910840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2910879;
    goto L_2910850;
L_2910850:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
    goto L_291087C;
L_2910879:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_291087C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_291088F;
    goto L_2910884;
L_2910884:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_2910894;
L_291088F:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_2910894:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29108BF;
    goto L_291089B;
L_291089B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_29108BF:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_29108CE;
    goto L_29108C3;
L_29108C3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_29108D3;
L_29108CE:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_29108D3:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2910918;
    goto L_29108F1;
L_29108F1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_2910918:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2910928;
    goto L_291091D;
L_291091D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_291092D;
L_2910928:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_291092D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_291097C;
    goto L_2910934;
L_2910934:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291095C;
    goto L_2910938;
L_2910938:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_291095C:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_291096B;
    goto L_2910960;
L_2910960:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_2910970;
L_291096B:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_2910970:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0x8u), (uint32_t)(ebx));
L_291097C:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2910992;
    goto L_2910980;
L_2910980:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910988u; SPILL(); f_290FEF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + edx*8 + 0x8u), (uint32_t)(eax));
L_2910992:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_29109C7;
    goto L_2910997;
L_2910997:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291099Fu; SPILL(); f_2910790(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29109B6;
    goto L_29109A6;
L_29109A6:
    esp -= 4; M32(esp) = 0x29109ABu; SPILL(); f_290FEF0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8), (uint32_t)(edi));
    goto L_29109CA;
L_29109B6:
    esp -= 4; M32(esp) = 0x29109BBu; SPILL(); f_290FEF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + ecx*8 + 0x4u), (uint32_t)(edi));
    goto L_29109CA;
L_29109C7:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_29109CA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_29109E3;
    goto L_29109D9;
L_29109D9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_29109E3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29109F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29109F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2910A29;
    goto L_2910A00;
L_2910A00:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
    goto L_2910A2C;
L_2910A29:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2910A2C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2910A3F;
    goto L_2910A34;
L_2910A34:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_2910A44;
L_2910A3F:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_2910A44:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2910A6E;
    goto L_2910A4A;
L_2910A4A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_2910A6E:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2910A7D;
    goto L_2910A72;
L_2910A72:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2910A82;
L_2910A7D:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_2910A82:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2910AC2;
    goto L_2910AA4;
L_2910AA4:
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(ecx));
L_2910AC2:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2910AD2;
    goto L_2910AC7;
L_2910AC7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2910AD7;
L_2910AD2:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_2910AD7:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2910AEF;
    goto L_2910ADD;
L_2910ADD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910AE5u; SPILL(); f_290FF50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0x8u), (uint32_t)(ebx));
L_2910AEF:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2910B06;
    goto L_2910AF4;
L_2910AF4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910AFCu; SPILL(); f_290FEF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + edx*8 + 0x8u), (uint32_t)(eax));
L_2910B06:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2910B3B;
    goto L_2910B0B;
L_2910B0B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910B13u; SPILL(); f_290FFC0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2910B2B;
    goto L_2910B1A;
L_2910B1A:
    esp -= 4; M32(esp) = 0x2910B1Fu; SPILL(); f_290FEF0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(edi));
    goto L_2910B3E;
L_2910B2B:
    esp -= 4; M32(esp) = 0x2910B30u; SPILL(); f_290FEF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + ecx*8), (uint32_t)(edi));
    goto L_2910B3E;
L_2910B3B:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_2910B3E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2910B58;
    goto L_2910B4E;
L_2910B4E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_2910B58:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2910B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2910B71u; SPILL(); f_2910250(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910B7Cu; SPILL(); f_29101F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2910B98u; SPILL(); f_29101F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2910BB7;
    goto L_2910BA2;
L_2910BA2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910BAAu; SPILL(); f_29101F0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2910BB7:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2910BD8;
    goto L_2910BC1;
L_2910BC1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910BC9u; SPILL(); f_2910190(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2910BD8:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2910C20;
    goto L_2910BDE;
L_2910BDE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910BE6u; SPILL(); f_2910190(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910BF1u; SPILL(); f_29101F0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2910C0C;
    goto L_2910BF9;
L_2910BF9:
    esp -= 4; M32(esp) = 0x2910BFEu; SPILL(); f_2910190(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_2910C24;
L_2910C0C:
    esp -= 4; M32(esp) = 0x2910C11u; SPILL(); f_2910190(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2910C24;
L_2910C20:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2910C24:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2910C44;
    goto L_2910C39;
L_2910C39:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2910C44:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


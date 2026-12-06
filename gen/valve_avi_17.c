#include "funcs_valve_avi.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E8EF8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8EF8C:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8EF93u; SPILL(); f_E8F750(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8EF95(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8EF95:
    goto L_E8EFBC;
L_E8EFBC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0xE8EFC4u; SPILL(); f_E8CA25(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E8EFC5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8EFC5:
    (void)sub32(TL32((uint32_t)(0xE9F634u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8EFE0;
    goto L_E8EFCE;
L_E8EFCE:
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8EFD5u; SPILL(); f_E8EE2B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0xE9F634u), (uint32_t)((uint32_t)0x1u));
L_E8EFE0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_E8EFE3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8EFE3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xE95118u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8EFF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F004;
    goto L_E8F001;
L_E8F001:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F004u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F004:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F011;
    goto L_E8F00E;
L_E8F00E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F011u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F011:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F01E;
    goto L_E8F01B;
L_E8F01B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F01Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F01E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F02B;
    goto L_E8F028;
L_E8F028:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F02Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F02B:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_E8F035:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0xE9B1D4u, &f);
    if (f.zf) goto L_E8F047;
    goto L_E8F03E;
L_E8F03E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F047;
    goto L_E8F044;
L_E8F044:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F047u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F047:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8F057;
    goto L_E8F04D;
L_E8F04D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F057;
    goto L_E8F054;
L_E8F054:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F057u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F057:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_E8F035;
    goto L_E8F05F;
L_E8F05F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F06Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8F072(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F072:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E8F106;
    goto L_E8F083;
L_E8F083:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0xE95120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F08Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F09B;
    goto L_E8F098;
L_E8F098:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F09Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F09B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F0A8;
    goto L_E8F0A5;
L_E8F0A5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F0A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F0A8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F0B5;
    goto L_E8F0B2;
L_E8F0B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F0B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F0B5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F0C2;
    goto L_E8F0BF;
L_E8F0BF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F0C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F0C2:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_E8F0CC:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0xE9B1D4u, &f);
    if (f.zf) goto L_E8F0DE;
    goto L_E8F0D5;
L_E8F0D5:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F0DE;
    goto L_E8F0DB;
L_E8F0DB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F0DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F0DE:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8F0EE;
    goto L_E8F0E4;
L_E8F0E4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F0EE;
    goto L_E8F0EB;
L_E8F0EB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F0EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E8F0EE:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_E8F0CC;
    goto L_E8F0F6;
L_E8F0F6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F104u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E8F106:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8F10B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F10B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F191;
    goto L_E8F122;
L_E8F122:
    (void)sub32(eax, (uint32_t)0xE9B7E8u, &f);
    if (f.zf) goto L_E8F191;
    goto L_E8F129;
L_E8F129:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F191;
    goto L_E8F133;
L_E8F133:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_E8F191;
    goto L_E8F137;
L_E8F137:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F158;
    goto L_E8F141;
L_E8F141:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_E8F158;
    goto L_E8F145;
L_E8F145:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F14Bu; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F156u; SPILL(); f_E92127(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F158:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F179;
    goto L_E8F162;
L_E8F162:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_E8F179;
    goto L_E8F166;
L_E8F166:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F16Cu; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F177u; SPILL(); f_E920BE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F179:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F184u; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F18Fu; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F191:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F1DF;
    goto L_E8F19B;
L_E8F19B:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_E8F1DF;
    goto L_E8F19F;
L_E8F19F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F1B0u; SPILL(); f_E84DD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    edi = (uint32_t)((uint32_t)0x80u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F1C3u; SPILL(); f_E84DD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F1D1u; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F1DCu; SPILL(); f_E84DD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_E8F1DF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD4u)));
    (void)sub32(eax, (uint32_t)0xE9B1D8u, &f);
    if (f.zf) goto L_E8F207;
    goto L_E8F1EC;
L_E8F1EC:
    (void)sub32(TL32((uint32_t)(eax + 0xB4u)), ebx, &f);
    if (!f.zf) goto L_E8F207;
    goto L_E8F1F4;
L_E8F1F4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F1FAu; SPILL(); f_E91D47(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F205u; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F207:
    edi = (uint32_t)((uint32_t)(esi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_E8F211:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFF8u)), (uint32_t)0xE9B1D4u, &f);
    if (f.zf) goto L_E8F22B;
    goto L_E8F21A;
L_E8F21A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F22B;
    goto L_E8F220;
L_E8F220:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_E8F22B;
    goto L_E8F224;
L_E8F224:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F22Au; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F22B:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFFCu)), ebx, &f);
    if (f.zf) goto L_E8F242;
    goto L_E8F230;
L_E8F230:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F242;
    goto L_E8F237;
L_E8F237:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_E8F242;
    goto L_E8F23B;
L_E8F23B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F241u; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F242:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_E8F211;
    goto L_E8F24A;
L_E8F24A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F250u; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8F256(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F256:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E8F29E;
    goto L_E8F263;
L_E8F263:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F29E;
    goto L_E8F26A;
L_E8F26A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_E8F299;
    goto L_E8F271;
L_E8F271:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0xE8F279u; SPILL(); f_E8EFE3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E8F299;
    goto L_E8F27E;
L_E8F27E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F284u; SPILL(); f_E8F072(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_E8F299;
    goto L_E8F28A;
L_E8F28A:
    (void)sub32(esi, (uint32_t)0xE9B340u, &f);
    if (f.zf) goto L_E8F299;
    goto L_E8F292;
L_E8F292:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F298u; SPILL(); f_E8F10B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F299:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_E8F2A0;
L_E8F29E:
    eax = (uint32_t)(logic32(0, &f));
L_E8F2A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8F2A3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F2A3:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE98960u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F2AFu; SPILL(); f_E8C9E0(c); RELOAD();
    esp -= 4; M32(esp) = 0xE8F2B4u; SPILL(); f_E8DD16(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xE9B1D0u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x70u)) & eax), &f);
    if (f.zf) goto L_E8F2E2;
    goto L_E8F2C0;
L_E8F2C0:
    (void)sub32(TL32((uint32_t)(esi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8F2E2;
    goto L_E8F2C6;
L_E8F2C6:
    esp -= 4; M32(esp) = 0xE8F2CBu; SPILL(); f_E8DD16(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
L_E8F2CE:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E8F2DA;
    goto L_E8F2D2;
L_E8F2D2:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F2D9u; SPILL(); f_E8C9BB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F2DA:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE8F2E1u; SPILL(); f_E8CA25(c); RELOAD();
    esp += 4; SPILL(); return;
L_E8F2E2:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F2E9u; SPILL(); f_E8F829(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(0xE9B418u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x6Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F2FDu; SPILL(); f_E8F256(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE8F30Eu; SPILL(); f_E8F310(c); RELOAD();
    goto L_E8F2CE;
}

void f_E8F310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F310:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F317u; SPILL(); f_E8F750(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp += 4; SPILL(); return;
}

void f_E8F31C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F31C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E8F331;
    goto L_E8F32A;
L_E8F32A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E8F346;
    goto L_E8F331;
L_E8F331:
    esp -= 4; M32(esp) = 0xE8F336u; SPILL(); f_E8DB15(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_E8F33B:
    esp -= 4; M32(esp) = 0xE8F340u; SPILL(); f_E8A64B(c); RELOAD();
    eax = (uint32_t)(esi);
L_E8F342:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8F346:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8F352;
    goto L_E8F34D;
L_E8F34D:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_E8F331;
L_E8F352:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_E8F356:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(edx + eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_E8F368;
    goto L_E8F365;
L_E8F365:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_E8F356;
    goto L_E8F368;
L_E8F368:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E8F342;
    goto L_E8F36E;
L_E8F36E:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0xE8F376u; SPILL(); f_E8DB15(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_E8F33B;
}

void f_E8F37F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F37F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA90u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8F3BC;
    goto L_E8F39D;
L_E8F39D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(edx);
L_E8F3A2:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8F3AF;
    goto L_E8F3A7;
L_E8F3A7:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_E8F3A2;
    goto L_E8F3AC;
L_E8F3AC:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_E8F3AF:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_E8F3B9;
    goto L_E8F3B8;
L_E8F3B8:
    eax = (uint32_t)(inc32(eax, &f));
L_E8F3B9:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
L_E8F3BC:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ebx, &f);
    if (!f.zf) goto L_E8F3CF;
    goto L_E8F3C4;
L_E8F3C4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(eax);
L_E8F3CF:
    esi = (uint32_t)(TL32((uint32_t)(0xE950B4u)));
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
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F3F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_E8F402;
    goto L_E8F3FB;
L_E8F3FB:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E8F554;
L_E8F402:
    if ((f.zf || f.sf != f.of)) goto L_E8F447;
    goto L_E8F404;
L_E8F404:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_E8F447;
    goto L_E8F410;
L_E8F410:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_E8F42E;
    goto L_E8F41B;
L_E8F41B:
    esp -= 4; M32(esp) = 0xE8F420u; SPILL(); f_E8B1A0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F442;
    goto L_E8F426;
L_E8F426:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_E8F43F;
L_E8F42E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F434u; SPILL(); f_E84DB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F442;
    goto L_E8F439;
L_E8F439:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_E8F43F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_E8F442:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_E8F44A;
L_E8F447:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_E8F44A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f);
    if (f.zf) goto L_E8F3FB;
    goto L_E8F44F;
L_E8F44F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F460u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F548;
    goto L_E8F468;
L_E8F468:
    esi = (uint32_t)(TL32((uint32_t)(0xE950ACu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F47Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F548;
    goto L_E8F487;
L_E8F487:
    ecx = (uint32_t)((uint32_t)0x400u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & ecx), &f);
    if (f.zf) goto L_E8F4BA;
    goto L_E8F491;
L_E8F491:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F548;
    goto L_E8F49C;
L_E8F49C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8F548;
    goto L_E8F4A5;
L_E8F4A5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F4B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_E8F548;
L_E8F4BA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8F503;
    goto L_E8F4C1;
L_E8F4C1:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_E8F503;
    goto L_E8F4CD;
L_E8F4CD:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_E8F4EB;
    goto L_E8F4D5;
L_E8F4D5:
    esp -= 4; M32(esp) = 0xE8F4DAu; SPILL(); f_E8B1A0(c); RELOAD();
    edi = (uint32_t)(esp);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_E8F548;
    goto L_E8F4E0;
L_E8F4E0:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xCCCCu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_E8F505;
L_E8F4EB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F4F1u; SPILL(); f_E84DB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E8F4FF;
    goto L_E8F4F6;
L_E8F4F6:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_E8F4FF:
    edi = (uint32_t)(eax);
    goto L_E8F505;
L_E8F503:
    edi = (uint32_t)(logic32(0, &f));
L_E8F505:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_E8F548;
    goto L_E8F509;
L_E8F509:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0xE8F51Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F541;
    goto L_E8F51F;
L_E8F51F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (!f.zf) goto L_E8F52A;
    goto L_E8F526;
L_E8F526:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_E8F530;
L_E8F52A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
L_E8F530:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950B8u)); esp -= 4; M32(esp) = 0xE8F53Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_E8F541:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F547u; SPILL(); f_E8ADA1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F548:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F550u; SPILL(); f_E8ADA1(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F554:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE8F564u; SPILL(); f_E89D64(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E8F566(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F566:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xE8F579u; SPILL(); f_E8ADC1(c); RELOAD();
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
    esp -= 4; M32(esp) = 0xE8F59Au; SPILL(); f_E8F37F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E8F5AA;
    goto L_E8F5A3;
L_E8F5A3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E8F5AA:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E8F5AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F5AC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xE8F5BFu; SPILL(); f_E8ADC1(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E8F5E2;
    goto L_E8F5DB;
L_E8F5DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E8F5E2:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E8F5E4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F5E4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F5F3u; SPILL(); f_E8F5AC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8F5F7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F5F7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0xE8F60Bu; SPILL(); f_E8ADC1(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((!f.cf && !f.zf)) goto L_E8F627;
    goto L_E8F618;
L_E8F618:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    goto L_E8F69C;
L_E8F627:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F640u; SPILL(); f_E8F5AC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F658;
    goto L_E8F646;
L_E8F646:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E8F662;
L_E8F658:
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_E8F662:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F681u; SPILL(); f_E91D07(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8F698;
    goto L_E8F688;
L_E8F688:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_E8F694;
    goto L_E8F68D;
L_E8F68D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E8F694:
    eax = (uint32_t)(logic32(0, &f));
    goto L_E8F6AC;
L_E8F698:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E8F69C:
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xCu))), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E8F6AC;
    goto L_E8F6A5;
L_E8F6A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_E8F6AC:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E8F6AF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F6AF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0xE9E318u);
L_E8F6BA:
    (void)sub32(TL32((uint32_t)(esi*8 + 0xE9B42Cu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_E8F6E1;
    goto L_E8F6C4;
L_E8F6C4:
    eax = (uint32_t)((uint32_t)(esi*8 + 0xE9B428u));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    { uint32_t t_ = TL32((uint32_t)(0xE95128u)); esp -= 4; M32(esp) = 0xE8F6DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E8F6ED;
    goto L_E8F6E1;
L_E8F6E1:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_E8F6BA;
    goto L_E8F6E7;
L_E8F6E7:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_E8F6EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E8F6ED:
    TS32((uint32_t)(esi*8 + 0xE9B428u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi*8 + 0xE9B428u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_E8F6EA;
}

void f_E8F750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F750:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax*8 + 0xE9B428u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950A4u)); esp -= 4; M32(esp) = 0xE8F765u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8F767(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F767:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE98980u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F773u; SPILL(); f_E8C9E0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0xE9A268u)), ebx, &f);
    if (!f.zf) goto L_E8F79B;
    goto L_E8F783;
L_E8F783:
    esp -= 4; M32(esp) = 0xE8F788u; SPILL(); f_E8C601(c); RELOAD();
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F78Fu; SPILL(); f_E8C452(c); RELOAD();
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F799u; SPILL(); f_E8C73E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F79B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(esi*8 + 0xE9B428u));
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (f.zf) goto L_E8F7AD;
    goto L_E8F7A9;
L_E8F7A9:
    eax = (uint32_t)(edi);
    goto L_E8F81A;
L_E8F7AD:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F7B4u; SPILL(); f_E84DF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_E8F7CA;
    goto L_E8F7BB;
L_E8F7BB:
    esp -= 4; M32(esp) = 0xE8F7C0u; SPILL(); f_E8DB15(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
    goto L_E8F81A;
L_E8F7CA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F7D1u; SPILL(); f_E8F829(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_E8F804;
    goto L_E8F7D9;
L_E8F7D9:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE95128u)); esp -= 4; M32(esp) = 0xE8F7E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8F800;
    goto L_E8F7E9;
L_E8F7E9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F7EFu; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE8F7F5u; SPILL(); f_E8DB15(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    goto L_E8F80B;
L_E8F800:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_E8F80B;
L_E8F804:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F80Au; SPILL(); f_E84DD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F80B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xE8F817u; SPILL(); f_E8F820(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_E8F81A:
    esp -= 4; M32(esp) = 0xE8F81Fu; SPILL(); f_E8CA25(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_E8F820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F820:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F827u; SPILL(); f_E8F750(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8F829(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F829:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8 + 0xE9B428u));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8F851;
    goto L_E8F83E;
L_E8F83E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F844u; SPILL(); f_E8F767(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8F851;
    goto L_E8F849;
L_E8F849:
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F850u; SPILL(); f_E8C9BB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_E8F851:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE950A0u)); esp -= 4; M32(esp) = 0xE8F859u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8F860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F860:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_E8F890;
    goto L_E8F86C;
L_E8F86C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8F8C3;
    goto L_E8F875;
L_E8F875:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_E8F86C;
    goto L_E8F87D;
L_E8F87D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x0u, &f));
    esp = (uint32_t)((uint32_t)(esp));
    esp = (uint32_t)((uint32_t)(esp));
L_E8F890:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_E8F890;
    goto L_E8F8A8;
L_E8F8A8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E8F8E1;
    goto L_E8F8AF;
L_E8F8AF:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_E8F8D7;
    goto L_E8F8B3;
L_E8F8B3:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_E8F8CD;
    goto L_E8F8BA;
L_E8F8BA:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (f.zf) goto L_E8F8C3;
    goto L_E8F8C1;
L_E8F8C1:
    goto L_E8F890;
L_E8F8C3:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_E8F8CD:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_E8F8D7:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFDu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_E8F8E1:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
}

void f_E8F8EB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F8EB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E8F900;
    goto L_E8F8F9;
L_E8F8F9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E8F913;
    goto L_E8F900;
L_E8F900:
    esp -= 4; M32(esp) = 0xE8F905u; SPILL(); f_E8DB15(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_E8F90A:
    esp -= 4; M32(esp) = 0xE8F90Fu; SPILL(); f_E8A64B(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_E8F946;
L_E8F913:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E8F91E;
    goto L_E8F91A;
L_E8F91A:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_E8F900;
L_E8F91E:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_E8F922:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E8F92F;
    goto L_E8F92C;
L_E8F92C:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_E8F922;
    goto L_E8F92F;
L_E8F92F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E8F944;
    goto L_E8F933;
L_E8F933:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xE8F93Bu; SPILL(); f_E8DB15(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_E8F90A;
L_E8F944:
    eax = (uint32_t)(logic32(0, &f));
L_E8F946:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8F94A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F94A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E8F952:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_E8F952;
    goto L_E8F95D;
L_E8F95D:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E8F965(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8F965:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA90u)));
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
    esp -= 4; M32(esp) = 0xE8F99Du; SPILL(); f_E8FA0C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_E8F9B4;
    goto L_E8F9A7;
L_E8F9A7:
    ebx = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_E8F9E4;
L_E8F9B4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8F9C1u; SPILL(); f_E92447(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_E8F9CE;
    goto L_E8F9C9;
L_E8F9C9:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_E8F9D3;
    goto L_E8F9CE;
L_E8F9CE:
    ebx = (uint32_t)((uint32_t)0x80u);
L_E8F9D3:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E8F9DE;
    goto L_E8F9D9;
L_E8F9D9:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_E8F9E4;
    goto L_E8F9DE;
L_E8F9DE:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
L_E8F9E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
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
    esp -= 4; M32(esp) = 0xE8FA0Au; SPILL(); f_E89D64(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_E8FA0C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E8FA0C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE9AA90u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ecx, &f);
    if (!f.zf) goto L_E8FA6B;
    goto L_E8FA54;
L_E8FA54:
    esp -= 4; M32(esp) = 0xE8FA59u; SPILL(); f_E8DB15(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xE8FA64u; SPILL(); f_E8A64B(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_E900A7;
L_E8FA6B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
L_E8FA71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_E8FA83;
    goto L_E8FA77;
L_E8FA77:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_E8FA83;
    goto L_E8FA7B;
L_E8FA7B:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_E8FA83;
    goto L_E8FA7F;
L_E8FA7F:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_E8FA86;
    goto L_E8FA83;
L_E8FA83:
    edx = (uint32_t)(inc32(edx, &f));
    goto L_E8FA71;
L_E8FA86:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
L_E8FA89:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_E8FCB1;
    goto L_E8FA95;
L_E8FA95:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE900B8u)); goto L_dispatch; }
L_E8FA9C:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E8FAAA;
    goto L_E8FAA4;
L_E8FAA4:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_E8FAA6:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E8FA89;
L_E8FAAA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E8FAC0;
    goto L_E8FABB;
L_E8FABB:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_E8FABD:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E8FA89;
L_E8FAC0:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E8FAE5;
    goto L_E8FAC8;
L_E8FAC8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E8FAD9;
    goto L_E8FACC;
L_E8FACC:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_E8FC51;
    goto L_E8FAD5;
L_E8FAD5:
    ecx = (uint32_t)(esi);
    goto L_E8FA89;
L_E8FAD9:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_E8FA89;
L_E8FAE5:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E8FA89;
L_E8FAEE:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E8FAA4;
    goto L_E8FAF9;
L_E8FAF9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_E8FB0E;
    goto L_E8FB0A;
L_E8FB0A:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E8FABD;
L_E8FB0E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E8FB34;
    goto L_E8FB12;
L_E8FB12:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E8FB34;
    goto L_E8FB16;
L_E8FB16:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8FAD5;
    goto L_E8FB1A;
L_E8FB1A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8FC51;
    goto L_E8FB22;
L_E8FB22:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E8FB30;
    goto L_E8FB26;
L_E8FB26:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_E8FC51;
    goto L_E8FB30;
L_E8FB30:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_E8FABD;
L_E8FB34:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_E8FABD;
L_E8FB39:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E8FAA4;
    goto L_E8FB45;
L_E8FB45:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E8FABB;
    goto L_E8FB5A;
L_E8FB5A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8FAD5;
    goto L_E8FB62;
L_E8FB62:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_E8FC7A;
L_E8FB6A:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    goto L_E8FB89;
L_E8FB6F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8FB8D;
    goto L_E8FB73;
L_E8FB73:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E8FB83;
    goto L_E8FB79;
L_E8FB79:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_E8FB86;
L_E8FB83:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E8FB86:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E8FB89:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E8FB6F;
    goto L_E8FB8D;
L_E8FB8D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_E8FB0A;
    goto L_E8FBA2;
L_E8FBA2:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_E8FB34;
    goto L_E8FBA6;
L_E8FBA6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_E8FB34;
    goto L_E8FBAA;
L_E8FBAA:
    goto L_E8FB1A;
L_E8FBAF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    if (!f.zf) goto L_E8FBE1;
    goto L_E8FBBB;
L_E8FBBB:
    goto L_E8FBC3;
L_E8FBBD:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E8FBC3:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8FBBD;
    goto L_E8FBC7;
L_E8FBC7:
    goto L_E8FBE1;
L_E8FBC9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8FBA2;
    goto L_E8FBCD;
L_E8FBCD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_E8FBDE;
    goto L_E8FBD3;
L_E8FBD3:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E8FBDE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E8FBE1:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E8FBC9;
    goto L_E8FBE5;
L_E8FBE5:
    goto L_E8FBA2;
L_E8FBE7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E8FB62;
    goto L_E8FBF4;
L_E8FBF4:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_E8FAA6;
L_E8FBFB:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_E8FC10;
    goto L_E8FC09;
L_E8FC09:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_E8FAA6;
L_E8FC10:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_E8FC38;
    goto L_E8FC18;
L_E8FC18:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E8FC2C;
    goto L_E8FC1C;
L_E8FC1C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_E8FC1F:
    if (!f.zf) goto L_E8FB62;
    goto L_E8FC25;
L_E8FC25:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_E8FABD;
L_E8FC2C:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_E8FA89;
L_E8FC38:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_E8FABD;
L_E8FC3F:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    goto L_E8FC47;
L_E8FC44:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E8FC47:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E8FC44;
    goto L_E8FC4B;
L_E8FC4B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E8FC09;
    goto L_E8FC51;
L_E8FC51:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_E8FC7A;
L_E8FC54:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_E8FC09;
    goto L_E8FC5C;
L_E8FC5C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_E8FC1F;
L_E8FC60:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E8FCAD;
    goto L_E8FC66;
L_E8FC66:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_E8FC38;
    goto L_E8FC74;
L_E8FC74:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_E8FC2C;
    goto L_E8FC78;
L_E8FC78:
    edx = (uint32_t)(ecx);
L_E8FC7A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_E90061;
    goto L_E8FC89;
L_E8FC89:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_E8FCA1;
    goto L_E8FC91;
L_E8FC91:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_E8FC9A;
    goto L_E8FC97;
L_E8FC97:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_E8FC9A:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
L_E8FCA1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_E90088;
    goto L_E8FCAB;
L_E8FCAB:
    goto L_E8FD06;
L_E8FCAD:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_E8FCB1:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_E8FA89;
    goto L_E8FCBA;
L_E8FCBA:
    goto L_E8FC7A;
L_E8FCBC:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E8FCDC;
L_E8FCC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8FCE7;
    goto L_E8FCC7;
L_E8FCC7:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8FCE2;
    goto L_E8FCD9;
L_E8FCD9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E8FCDC:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E8FCC3;
    goto L_E8FCE0;
L_E8FCE0:
    goto L_E8FCE7;
L_E8FCE2:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_E8FCE7:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    goto L_E8FCF7;
L_E8FCEC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8FC51;
    goto L_E8FCF4;
L_E8FCF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_E8FCF7:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_E8FCEC;
    goto L_E8FCFB;
L_E8FCFB:
    goto L_E8FC51;
L_E8FD00:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E8FD06:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E8FD00;
    goto L_E8FD0C;
L_E8FD0C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE8FD1Cu; SPILL(); f_E92EE9(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_E8FD2B;
    goto L_E8FD29;
L_E8FD29:
    eax = (uint32_t)(neg32(eax, &f));
L_E8FD2B:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_E8FD36;
    goto L_E8FD33;
L_E8FD33:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_E8FD36:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_E8FD3E;
    goto L_E8FD3B;
L_E8FD3B:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_E8FD3E:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E9006A;
    goto L_E8FD49;
L_E8FD49:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_E90081;
    goto L_E8FD54;
L_E8FD54:
    ecx = (uint32_t)((uint32_t)0xE9B880u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E9004F;
    goto L_E8FD67;
L_E8FD67:
    if ((f.sf == f.of)) goto L_E8FD76;
    goto L_E8FD69;
L_E8FD69:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0xE9B9E0u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_E8FD76:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_E8FD81;
    goto L_E8FD7B;
L_E8FD7B:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_E8FD81:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_E9004F;
    goto L_E8FD8A;
L_E8FD8A:
    goto L_E8FD91;
L_E8FD8C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_E8FD91:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E90045;
    goto L_E8FDA9;
L_E8FDA9:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_E8FDC7;
    goto L_E8FDB9;
L_E8FDB9:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_E8FDC7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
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
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E90027;
    goto L_E8FE07;
L_E8FE07:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_E90027;
    goto L_E8FE10;
L_E8FE10:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_E90027;
    goto L_E8FE1E;
L_E8FE1E:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_E8FE35;
    goto L_E8FE28;
L_E8FE28:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_E90042;
L_E8FE35:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E8FE5B;
    goto L_E8FE3C;
L_E8FE3C:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E8FE5B;
    goto L_E8FE46;
L_E8FE46:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_E8FE5B;
    goto L_E8FE4B;
L_E8FE4B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_E8FE5B;
    goto L_E8FE50;
L_E8FE50:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_E90045;
L_E8FE5B:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_E8FE81;
    goto L_E8FE60;
L_E8FE60:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_E8FE81;
    goto L_E8FE6A;
L_E8FE6A:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_E8FE81;
    goto L_E8FE6F;
L_E8FE6F:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_E8FE81;
    goto L_E8FE73;
L_E8FE73:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_E90045;
L_E8FE81:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x5u);
L_E8FE8E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E8FEEF;
    goto L_E8FE9D;
L_E8FE9D:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_E8FEAA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_E8FECB;
    goto L_E8FEC7;
L_E8FEC7:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_E8FED2;
    goto L_E8FECB;
L_E8FECB:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x1u);
L_E8FED2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_E8FEDE;
    goto L_E8FEDB;
L_E8FEDB:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_E8FEDE:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8FEAA;
    goto L_E8FEEF;
L_E8FEEF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8FE8E;
    goto L_E8FEFE;
L_E8FEFE:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_E8FF40;
    goto L_E8FF09;
L_E8FF09:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E8FF3B;
    goto L_E8FF10;
L_E8FF10:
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
    if ((!f.zf && f.sf == f.of)) goto L_E8FF09;
    goto L_E8FF3B;
L_E8FF3B:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_E8FF8D;
    goto L_E8FF40;
L_E8FF40:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_E8FF8D;
    goto L_E8FF4B;
L_E8FF4B:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_E8FF54:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_E8FF5D;
    goto L_E8FF5A;
L_E8FF5A:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_E8FF5D:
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
    if (!f.zf) goto L_E8FF54;
    goto L_E8FF83;
L_E8FF83:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_E8FF8D;
    goto L_E8FF88;
L_E8FF88:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_E8FF8D:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_E8FFA9;
    goto L_E8FF98;
L_E8FF98:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_E8FFDD;
    goto L_E8FFA9;
L_E8FFA9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E8FFDA;
    goto L_E8FFAF;
L_E8FFAF:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E8FFD5;
    goto L_E8FFB9;
L_E8FFB9:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_E8FFCF;
    goto L_E8FFC8;
L_E8FFC8:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_E8FFDD;
L_E8FFCF:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_E8FFDD;
L_E8FFD5:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_E8FFDD;
L_E8FFDA:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_E8FFDD:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_E9000A;
    goto L_E8FFE7;
L_E8FFE7:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    goto L_E90045;
L_E9000A:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_E90045;
L_E90027:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_E90042:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_E90045:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E8FD8C;
    goto L_E9004F;
L_E9004F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_E90090;
L_E90061:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x4u);
    goto L_E90088;
L_E9006A:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x2u);
    goto L_E90090;
L_E90081:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1u);
L_E90088:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_E90090:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E900A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE900B3u; SPILL(); f_E89D64(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE8FA0Cu: goto L_E8FA0C; case 0xE8FA54u: goto L_E8FA54; case 0xE8FA6Bu: goto L_E8FA6B; case 0xE8FA71u: goto L_E8FA71; case 0xE8FA77u: goto L_E8FA77; case 0xE8FA7Bu: goto L_E8FA7B; case 0xE8FA7Fu: goto L_E8FA7F; case 0xE8FA83u: goto L_E8FA83; case 0xE8FA86u: goto L_E8FA86; case 0xE8FA89u: goto L_E8FA89; case 0xE8FA95u: goto L_E8FA95; case 0xE8FA9Cu: goto L_E8FA9C; case 0xE8FAA4u: goto L_E8FAA4; case 0xE8FAA6u: goto L_E8FAA6; case 0xE8FAAAu: goto L_E8FAAA; case 0xE8FABBu: goto L_E8FABB; case 0xE8FABDu: goto L_E8FABD; case 0xE8FAC0u: goto L_E8FAC0; case 0xE8FAC8u: goto L_E8FAC8; case 0xE8FACCu: goto L_E8FACC; case 0xE8FAD5u: goto L_E8FAD5; case 0xE8FAD9u: goto L_E8FAD9; case 0xE8FAE5u: goto L_E8FAE5; case 0xE8FAEEu: goto L_E8FAEE; case 0xE8FAF9u: goto L_E8FAF9; case 0xE8FB0Au: goto L_E8FB0A; case 0xE8FB0Eu: goto L_E8FB0E; case 0xE8FB12u: goto L_E8FB12; case 0xE8FB16u: goto L_E8FB16; case 0xE8FB1Au: goto L_E8FB1A; case 0xE8FB22u: goto L_E8FB22; case 0xE8FB26u: goto L_E8FB26; case 0xE8FB30u: goto L_E8FB30; case 0xE8FB34u: goto L_E8FB34; case 0xE8FB39u: goto L_E8FB39; case 0xE8FB45u: goto L_E8FB45; case 0xE8FB5Au: goto L_E8FB5A; case 0xE8FB62u: goto L_E8FB62; case 0xE8FB6Au: goto L_E8FB6A; case 0xE8FB6Fu: goto L_E8FB6F; case 0xE8FB73u: goto L_E8FB73; case 0xE8FB79u: goto L_E8FB79; case 0xE8FB83u: goto L_E8FB83; case 0xE8FB86u: goto L_E8FB86; case 0xE8FB89u: goto L_E8FB89; case 0xE8FB8Du: goto L_E8FB8D; case 0xE8FBA2u: goto L_E8FBA2; case 0xE8FBA6u: goto L_E8FBA6; case 0xE8FBAAu: goto L_E8FBAA; case 0xE8FBAFu: goto L_E8FBAF; case 0xE8FBBBu: goto L_E8FBBB; case 0xE8FBBDu: goto L_E8FBBD; case 0xE8FBC3u: goto L_E8FBC3; case 0xE8FBC7u: goto L_E8FBC7; case 0xE8FBC9u: goto L_E8FBC9; case 0xE8FBCDu: goto L_E8FBCD; case 0xE8FBD3u: goto L_E8FBD3; case 0xE8FBDEu: goto L_E8FBDE; case 0xE8FBE1u: goto L_E8FBE1; case 0xE8FBE5u: goto L_E8FBE5; case 0xE8FBE7u: goto L_E8FBE7; case 0xE8FBF4u: goto L_E8FBF4; case 0xE8FBFBu: goto L_E8FBFB; case 0xE8FC09u: goto L_E8FC09; case 0xE8FC10u: goto L_E8FC10; case 0xE8FC18u: goto L_E8FC18; case 0xE8FC1Cu: goto L_E8FC1C; case 0xE8FC1Fu: goto L_E8FC1F; case 0xE8FC25u: goto L_E8FC25; case 0xE8FC2Cu: goto L_E8FC2C; case 0xE8FC38u: goto L_E8FC38; case 0xE8FC3Fu: goto L_E8FC3F; case 0xE8FC44u: goto L_E8FC44; case 0xE8FC47u: goto L_E8FC47; case 0xE8FC4Bu: goto L_E8FC4B; case 0xE8FC51u: goto L_E8FC51; case 0xE8FC54u: goto L_E8FC54; case 0xE8FC5Cu: goto L_E8FC5C; case 0xE8FC60u: goto L_E8FC60; case 0xE8FC66u: goto L_E8FC66; case 0xE8FC74u: goto L_E8FC74; case 0xE8FC78u: goto L_E8FC78; case 0xE8FC7Au: goto L_E8FC7A; case 0xE8FC89u: goto L_E8FC89; case 0xE8FC91u: goto L_E8FC91; case 0xE8FC97u: goto L_E8FC97; case 0xE8FC9Au: goto L_E8FC9A; case 0xE8FCA1u: goto L_E8FCA1; case 0xE8FCABu: goto L_E8FCAB; case 0xE8FCADu: goto L_E8FCAD; case 0xE8FCB1u: goto L_E8FCB1; case 0xE8FCBAu: goto L_E8FCBA; case 0xE8FCBCu: goto L_E8FCBC; case 0xE8FCC3u: goto L_E8FCC3; case 0xE8FCC7u: goto L_E8FCC7; case 0xE8FCD9u: goto L_E8FCD9; case 0xE8FCDCu: goto L_E8FCDC; case 0xE8FCE0u: goto L_E8FCE0; case 0xE8FCE2u: goto L_E8FCE2; case 0xE8FCE7u: goto L_E8FCE7; case 0xE8FCECu: goto L_E8FCEC; case 0xE8FCF4u: goto L_E8FCF4; case 0xE8FCF7u: goto L_E8FCF7; case 0xE8FCFBu: goto L_E8FCFB; case 0xE8FD00u: goto L_E8FD00; case 0xE8FD06u: goto L_E8FD06; case 0xE8FD0Cu: goto L_E8FD0C; case 0xE8FD29u: goto L_E8FD29; case 0xE8FD2Bu: goto L_E8FD2B; case 0xE8FD33u: goto L_E8FD33; case 0xE8FD36u: goto L_E8FD36; case 0xE8FD3Bu: goto L_E8FD3B; case 0xE8FD3Eu: goto L_E8FD3E; case 0xE8FD49u: goto L_E8FD49; case 0xE8FD54u: goto L_E8FD54; case 0xE8FD67u: goto L_E8FD67; case 0xE8FD69u: goto L_E8FD69; case 0xE8FD76u: goto L_E8FD76; case 0xE8FD7Bu: goto L_E8FD7B; case 0xE8FD81u: goto L_E8FD81; case 0xE8FD8Au: goto L_E8FD8A; case 0xE8FD8Cu: goto L_E8FD8C; case 0xE8FD91u: goto L_E8FD91; case 0xE8FDA9u: goto L_E8FDA9; case 0xE8FDB9u: goto L_E8FDB9; case 0xE8FDC7u: goto L_E8FDC7; case 0xE8FE07u: goto L_E8FE07; case 0xE8FE10u: goto L_E8FE10; case 0xE8FE1Eu: goto L_E8FE1E; case 0xE8FE28u: goto L_E8FE28; case 0xE8FE35u: goto L_E8FE35; case 0xE8FE3Cu: goto L_E8FE3C; case 0xE8FE46u: goto L_E8FE46; case 0xE8FE4Bu: goto L_E8FE4B; case 0xE8FE50u: goto L_E8FE50; case 0xE8FE5Bu: goto L_E8FE5B; case 0xE8FE60u: goto L_E8FE60; case 0xE8FE6Au: goto L_E8FE6A; case 0xE8FE6Fu: goto L_E8FE6F; case 0xE8FE73u: goto L_E8FE73; case 0xE8FE81u: goto L_E8FE81; case 0xE8FE8Eu: goto L_E8FE8E; case 0xE8FE9Du: goto L_E8FE9D; case 0xE8FEAAu: goto L_E8FEAA; case 0xE8FEC7u: goto L_E8FEC7; case 0xE8FECBu: goto L_E8FECB; case 0xE8FED2u: goto L_E8FED2; case 0xE8FEDBu: goto L_E8FEDB; case 0xE8FEDEu: goto L_E8FEDE; case 0xE8FEEFu: goto L_E8FEEF; case 0xE8FEFEu: goto L_E8FEFE; case 0xE8FF09u: goto L_E8FF09; case 0xE8FF10u: goto L_E8FF10; case 0xE8FF3Bu: goto L_E8FF3B; case 0xE8FF40u: goto L_E8FF40; case 0xE8FF4Bu: goto L_E8FF4B; case 0xE8FF54u: goto L_E8FF54; case 0xE8FF5Au: goto L_E8FF5A; case 0xE8FF5Du: goto L_E8FF5D; case 0xE8FF83u: goto L_E8FF83; case 0xE8FF88u: goto L_E8FF88; case 0xE8FF8Du: goto L_E8FF8D; case 0xE8FF98u: goto L_E8FF98; case 0xE8FFA9u: goto L_E8FFA9; case 0xE8FFAFu: goto L_E8FFAF; case 0xE8FFB9u: goto L_E8FFB9; case 0xE8FFC8u: goto L_E8FFC8; case 0xE8FFCFu: goto L_E8FFCF; case 0xE8FFD5u: goto L_E8FFD5; case 0xE8FFDAu: goto L_E8FFDA; case 0xE8FFDDu: goto L_E8FFDD; case 0xE8FFE7u: goto L_E8FFE7; case 0xE9000Au: goto L_E9000A; case 0xE90027u: goto L_E90027; case 0xE90042u: goto L_E90042; case 0xE90045u: goto L_E90045; case 0xE9004Fu: goto L_E9004F; case 0xE90061u: goto L_E90061; case 0xE9006Au: goto L_E9006A; case 0xE90081u: goto L_E90081; case 0xE90088u: goto L_E90088; case 0xE90090u: goto L_E90090; case 0xE900A7u: goto L_E900A7; default: SPILL(); rt_call(c, jt_); return; }
}


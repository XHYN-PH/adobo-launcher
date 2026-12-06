#include "funcs_vgui2.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2803BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2803BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2803BEC;
    goto L_2803BDE;
L_2803BDE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax + 0x9B9u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2803BEC:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx + 0x809u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2803C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2803C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2803C26;
    goto L_2803C1E;
L_2803C1E:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_2803C32;
L_2803C26:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
L_2803C32:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0xAC8u)), edx, &f);
    if (!f.zf) goto L_2803C49;
    goto L_2803C41;
L_2803C41:
    (void)sub32(TL32((uint32_t)(eax + 0xACCu)), esi, &f);
    if (f.zf) goto L_2803C61;
    goto L_2803C49;
L_2803C49:
    TS32((uint32_t)(eax + 0xAC8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xACCu), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2803C61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2803C61:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2803C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2803C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2803C7Bu; SPILL(); f_281A740(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2803CBC;
    goto L_2803C7F;
L_2803C7F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2803C92;
    goto L_2803C8A;
L_2803C8A:
    eax = (uint32_t)((uint32_t)(esi + 0x1B0u));
    goto L_2803C9E;
L_2803C92:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
L_2803C9E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xAD8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xADCu), (uint32_t)(edx));
    TS8((uint32_t)(eax + 0xAE0u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2803CBC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2803CCBu; SPILL(); f_28023C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2803CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2803CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2803CE6;
    goto L_2803CDE;
L_2803CDE:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_2803CF2;
L_2803CE6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
L_2803CF2:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xAC8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xACCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2803D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2803D10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCE8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2803D27;
    goto L_2803D1F;
L_2803D1F:
    esi = (uint32_t)((uint32_t)(edi + 0x1B0u));
    goto L_2803D33;
L_2803D27:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xB40u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0xCECu)), &f));
L_2803D33:
    (void)sub8(TL8((uint32_t)(esi + 0xAE0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2803D8F;
    goto L_2803D3C;
L_2803D3C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xADCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAD8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0xFFFFD8F1u);
    TS32((uint32_t)(esi + 0xACCu), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0xAC8u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0xAE0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0xAD4u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xAD0u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x2803D75u; SPILL(); f_28023C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xACCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xAC8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2803D8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2803D8F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2803DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2803DA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2803DB4;
    goto L_2803DAC;
L_2803DAC:
    esi = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_2803DC0;
L_2803DB4:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xB40u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx + 0xCECu)), &f));
L_2803DC0:
    (void)sub8(TL8((uint32_t)(esi + 0xAE0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2803DE1;
    goto L_2803DC9;
L_2803DC9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAD8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xADCu)));
    TS32((uint32_t)(esi + 0xAC8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xACCu), (uint32_t)(edx));
L_2803DE1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAC8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xAD0u)), eax, &f);
    if (!f.zf) goto L_2803E01;
    goto L_2803DEF;
L_2803DEF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xAD4u)));
    (void)sub32(edx, TL32((uint32_t)(esi + 0xACCu)), &f);
    if (f.zf) goto L_2803EE3;
    goto L_2803E01;
L_2803E01:
    TS32((uint32_t)(esi + 0xAD0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xACCu)));
    TS32((uint32_t)(esi + 0xAD4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xABCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2803E87;
    goto L_2803E1D;
L_2803E1D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2803E2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2803EE3;
    goto L_2803E32;
L_2803E32:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2803E39u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2803E66;
    goto L_2803E40;
L_2803E40:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xACCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xAC8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2844E64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2844E5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28450D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2803E64u; SPILL(); f_28210A0(c); RELOAD();
    goto L_2803E68;
L_2803E66:
    eax = (uint32_t)(logic32(0, &f));
L_2803E68:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xABCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2803E85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2803E87:
    (void)sub32(TL32((uint32_t)(esi + 0xAB4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2803EE3;
    goto L_2803E90;
L_2803E90:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2803E97u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2803EC4;
    goto L_2803E9E;
L_2803E9E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xACCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xAC8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2844E64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2844E5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28450D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2803EC2u; SPILL(); f_28210A0(c); RELOAD();
    goto L_2803EC6;
L_2803EC4:
    eax = (uint32_t)(logic32(0, &f));
L_2803EC6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAB4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2803EE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2803EE3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2803EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2803EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCE8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2803F10;
    goto L_2803F08;
L_2803F08:
    esi = (uint32_t)((uint32_t)(ebx + 0x1B0u));
    goto L_2803F1C;
L_2803F10:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xB40u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx + 0xCECu)), &f));
L_2803F1C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xABCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xAB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2803FDD;
    goto L_2803F30;
L_2803F30:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2803F3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2803FDD;
    goto L_2803F45;
L_2803F45:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, (uint32_t)0x71u, &f);
    if (f.zf) goto L_2803FD2;
    goto L_2803F51;
L_2803F51:
    (void)sub32(edi, (uint32_t)0x70u, &f);
    if (f.zf) goto L_2803FD2;
    goto L_2803F56;
L_2803F56:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAC0u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2803F6D;
    goto L_2803F64;
L_2803F64:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2803F71;
    goto L_2803F6D;
L_2803F6D:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
L_2803F71:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2803F78u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2803F93;
    goto L_2803F7F;
L_2803F7F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28450F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2803F91u; SPILL(); f_2820FC0(c); RELOAD();
    goto L_2803F95;
L_2803F93:
    eax = (uint32_t)(logic32(0, &f));
L_2803F95:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xABCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2803FB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xABCu)));
    if (f.zf) goto L_28040F2;
    goto L_2803FC2;
L_2803FC2:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2803FCDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_28040F2;
L_2803FD2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2803FDD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804057;
    goto L_2803FE7;
L_2803FE7:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2803FF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804057;
    goto L_2803FFA;
L_2803FFA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, (uint32_t)0x71u, &f);
    if (f.zf) goto L_2803FD2;
    goto L_2804002;
L_2804002:
    (void)sub32(edi, (uint32_t)0x70u, &f);
    if (f.zf) goto L_2803FD2;
    goto L_2804007;
L_2804007:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x2804012u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280402D;
    goto L_2804019;
L_2804019:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28450F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x280402Bu; SPILL(); f_2820FC0(c); RELOAD();
    goto L_280402F;
L_280402D:
    eax = (uint32_t)(logic32(0, &f));
L_280402F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAB4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280404Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xAB4u)));
    goto L_28040F2;
L_2804057:
    (void)sub32(TL32((uint32_t)(esi + 0xAF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_28040F2;
    goto L_2804064;
L_2804064:
    (void)sub32(TL32((uint32_t)(esi + 0xAFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_28040F2;
    goto L_2804071;
L_2804071:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2804078u; SPILL(); f_2803580(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28040F2;
    goto L_280407C;
L_280407C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2804084u; SPILL(); f_2803890(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0xB00u)), (uint8_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub8(((uint8_t)ecx), ((uint8_t)eax), &f);
    if (f.zf) goto L_28040F2;
    goto L_2804092;
L_2804092:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, (uint32_t)0x71u, &f);
    if (f.zf) goto L_2803FD2;
    goto L_280409E;
L_280409E:
    (void)sub32(edi, (uint32_t)0x70u, &f);
    if (f.zf) goto L_2803FD2;
    goto L_28040A7;
L_28040A7:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28040AEu; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28040C9;
    goto L_28040B5;
L_28040B5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28450E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x28040C7u; SPILL(); f_2820FC0(c); RELOAD();
    goto L_28040CB;
L_28040C9:
    eax = (uint32_t)(logic32(0, &f));
L_28040CB:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28040E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xAFCu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_28040F2:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804101u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804116;
    goto L_2804105;
L_2804105:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804116u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2804116:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2804130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCE8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804150;
    goto L_2804148;
L_2804148:
    esi = (uint32_t)((uint32_t)(ebx + 0x1B0u));
    goto L_280415C;
L_2804150:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xB40u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx + 0xCECu)), &f));
L_280415C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xABCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xAB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28041DE;
    goto L_280416C;
L_280416C:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2804179u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28041DE;
    goto L_280417D;
L_280417D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, (uint32_t)0x71u, &f);
    if (f.zf) goto L_28041D3;
    goto L_2804185;
L_2804185:
    (void)sub32(edi, (uint32_t)0x70u, &f);
    if (f.zf) goto L_28041D3;
    goto L_280418A;
L_280418A:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804191u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28041AC;
    goto L_2804198;
L_2804198:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284510Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x28041AAu; SPILL(); f_2820FC0(c); RELOAD();
    goto L_28041AE;
L_28041AC:
    eax = (uint32_t)(logic32(0, &f));
L_28041AE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xABCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28041CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xABCu)));
    goto L_280424F;
L_28041D3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28041DE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804253;
    goto L_28041E8;
L_28041E8:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28041F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804253;
    goto L_28041FB;
L_28041FB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, (uint32_t)0x71u, &f);
    if (f.zf) goto L_28041D3;
    goto L_2804203;
L_2804203:
    (void)sub32(edi, (uint32_t)0x70u, &f);
    if (f.zf) goto L_28041D3;
    goto L_2804208;
L_2804208:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280420Fu; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280422A;
    goto L_2804216;
L_2804216:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284510Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2804228u; SPILL(); f_2820FC0(c); RELOAD();
    goto L_280422C;
L_280422A:
    eax = (uint32_t)(logic32(0, &f));
L_280422C:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAB4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804249u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xAB4u)));
L_280424F:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_2804253:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804262u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804277;
    goto L_2804266;
L_2804266:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804277u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2804277:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2804290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCE8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28042AD;
    goto L_28042A5;
L_28042A5:
    edi = (uint32_t)((uint32_t)(esi + 0x1B0u));
    goto L_28042BB;
L_28042AD:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
    edi = (uint32_t)(eax);
L_28042BB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xABCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804338;
    goto L_28042C5;
L_28042C5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28042D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804338;
    goto L_28042D6;
L_28042D6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0x71u, &f);
    if (f.zf) goto L_280432F;
    goto L_28042DE;
L_28042DE:
    (void)sub32(esi, (uint32_t)0x70u, &f);
    if (f.zf) goto L_280432F;
    goto L_28042E3;
L_28042E3:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28042EAu; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804305;
    goto L_28042F1;
L_28042F1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845120u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2804303u; SPILL(); f_2820FC0(c); RELOAD();
    goto L_2804307;
L_2804305:
    eax = (uint32_t)(logic32(0, &f));
L_2804307:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xABCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804324u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280432F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2804338:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xAB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28043A5;
    goto L_2804342;
L_2804342:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2804351u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28043A5;
    goto L_2804355;
L_2804355:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0x71u, &f);
    if (f.zf) goto L_280432F;
    goto L_280435D;
L_280435D:
    (void)sub32(esi, (uint32_t)0x70u, &f);
    if (f.zf) goto L_280432F;
    goto L_2804362;
L_2804362:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804369u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804384;
    goto L_2804370;
L_2804370:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845120u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2804382u; SPILL(); f_2820FC0(c); RELOAD();
    goto L_2804386;
L_2804384:
    eax = (uint32_t)(logic32(0, &f));
L_2804386:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xAB4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28043A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_28043A5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28043B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28043B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28043CA;
    goto L_28043C2;
L_28043C2:
    esi = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_28043D8;
L_28043CA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
    esi = (uint32_t)(eax);
L_28043D8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280443F;
    goto L_28043E2;
L_28043E2:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28043EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280443F;
    goto L_28043F3;
L_28043F3:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28043FAu; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804418;
    goto L_2804401;
L_2804401:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845140u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845130u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2804416u; SPILL(); f_2820FC0(c); RELOAD();
    goto L_280441A;
L_2804418:
    eax = (uint32_t)(logic32(0, &f));
L_280441A:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAB4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804437u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280443F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2804450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFF95u));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_28044C3;
    goto L_280445E;
L_280445E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804471;
    goto L_2804469;
L_2804469:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_280447D;
L_2804471:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
L_280447D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x0u, &f));
    if (f.zf) goto L_28044B4;
    goto L_2804488;
L_2804488:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_28044A1;
    goto L_280448B;
L_280448B:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_28044B9;
    goto L_280448E;
L_280448E:
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(eax + edx + 0xFFFFFFA0u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(eax + edx + 0xFFFFFFA7u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_28044A1:
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(eax + edx + 0xFFFFFF99u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(eax + edx + 0xFFFFFFA7u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_28044B4:
    TS8((uint32_t)(eax + edx + 0xFFFFFFAEu), (uint8_t)((uint8_t)0x1u));
L_28044B9:
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(eax + edx + 0xFFFFFFA7u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_28044C3:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_28044D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28044D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, (uint32_t)0x6Au, &f);
    if ((!f.cf && !f.zf)) goto L_2804520;
    goto L_28044DB;
L_28044DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28044EE;
    goto L_28044E6;
L_28044E6:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_28044FA;
L_28044EE:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
L_28044FA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2804511;
    goto L_2804501;
L_2804501:
    TS8((uint32_t)(eax + edx + 0x20u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(eax + edx + 0x566u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2804511:
    TS8((uint32_t)(eax + edx + 0x809u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(eax + edx + 0x566u), (uint8_t)(((uint8_t)ecx)));
L_2804520:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2804530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804547;
    goto L_280453F;
L_280453F:
    esi = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_2804555;
L_2804547:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
    esi = (uint32_t)(eax);
L_2804555:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804597;
    goto L_280455F;
L_280455F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280456Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804597;
    goto L_2804570;
L_2804570:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAACu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804590u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2804597:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x280459Fu; SPILL(); f_2820C10(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28045B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28045B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28045C2;
    goto L_28045BB;
L_28045BB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC74u)));
    esp += 4; SPILL(); return;
L_28045C2:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xAC4u)));
    esp += 4; SPILL(); return;
}

void f_28045E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28045E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28045FB;
    goto L_28045EE;
L_28045EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xC74u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28045FB:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xAC4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2804620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804620:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804636;
    goto L_280462B;
L_280462B:
    TS32((uint32_t)(ecx + 0xC74u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
L_2804636:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
    TS32((uint32_t)(eax + 0xAC4u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_2804650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804650:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804666;
    goto L_280465E;
L_280465E:
    eax = (uint32_t)((uint32_t)(esi + 0x1B0u));
    goto L_2804672;
L_2804666:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
L_2804672:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28046AE;
    goto L_2804676;
L_2804676:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280467Du; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28046A4;
    goto L_2804684;
L_2804684:
    { uint32_t v_ = 0x2844E38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284515Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845148u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x280469Au; SPILL(); f_2820F60(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28046A2u; SPILL(); f_2804530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28046A4:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28046AEu; SPILL(); f_2804530(c); RELOAD();
L_28046AE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28046B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28046B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28046C9;
    goto L_28046C1;
L_28046C1:
    eax = (uint32_t)((uint32_t)(esi + 0x1B0u));
    goto L_28046D5;
L_28046C9:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
L_28046D5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804713;
    goto L_28046D9;
L_28046D9:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28046E0u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804709;
    goto L_28046E7;
L_28046E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284515Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845148u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x28046FCu; SPILL(); f_2820F60(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2804704u; SPILL(); f_2804530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2804709:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2804713u; SPILL(); f_2804530(c); RELOAD();
L_2804713:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2804780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804780:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804796;
    goto L_280478E;
L_280478E:
    eax = (uint32_t)((uint32_t)(esi + 0x1B0u));
    goto L_28047A2;
L_2804796:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
L_28047A2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28047D8;
    goto L_28047A6;
L_28047A6:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28047ADu; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28047CE;
    goto L_28047B4;
L_28047B4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845178u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x28047C4u; SPILL(); f_281FD60(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28047CCu; SPILL(); f_2804530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28047CE:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28047D8u; SPILL(); f_2804530(c); RELOAD();
L_28047D8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2804840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_280485A;
    goto L_280484F;
L_280484F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1B0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    goto L_280486B;
L_280485A:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(eax);
L_280486B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_28048D2;
    goto L_280486F;
L_280486F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xAF0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_28048D0;
    goto L_280487D;
L_280487D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2804883;
L_2804880:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2804883:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xAE4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804893u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28048B1;
    goto L_280489A;
L_280489A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28451A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x28048AFu; SPILL(); f_2820FC0(c); RELOAD();
    goto L_28048B3;
L_28048B1:
    eax = (uint32_t)(logic32(0, &f));
L_28048B3:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28048CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_2804880;
    goto L_28048CF;
L_28048CF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_28048D0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_28048D2:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28048E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28048E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28048F7;
    goto L_28048EF;
L_28048EF:
    esi = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_2804905;
L_28048F7:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
    esi = (uint32_t)(eax);
L_2804905:
    (void)sub32(TL32((uint32_t)(esi + 0xAF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2804957;
    goto L_280490E;
L_280490E:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804915u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804938;
    goto L_280491C;
L_280491C:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28451C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28451B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2804936u; SPILL(); f_2820FC0(c); RELOAD();
    goto L_280493A;
L_2804938:
    eax = (uint32_t)(logic32(0, &f));
L_280493A:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804957u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2804957:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2804960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCE8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_280497A;
    goto L_2804972;
L_2804972:
    esi = (uint32_t)((uint32_t)(ebx + 0x1B0u));
    goto L_2804988;
L_280497A:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0xCECu)), &f));
    esi = (uint32_t)(eax);
L_2804988:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_28049CF;
    goto L_280498C;
L_280498C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAF8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28049A8;
    goto L_280499A;
L_280499A:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_28049A8;
    goto L_280499E;
L_280499E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28049A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_28049A8:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_28049CE;
    goto L_28049AC;
L_28049AC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xB00u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0xAF8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xAFCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x28049CEu; SPILL(); f_28048E0(c); RELOAD();
L_28049CE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_28049CF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_28049E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28049E0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28049F4;
    goto L_28049EC;
L_28049EC:
    esi = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_2804A02;
L_28049F4:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
    esi = (uint32_t)(eax);
L_2804A02:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2804A33;
    goto L_2804A06;
L_2804A06:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804A18;
    goto L_2804A10;
L_2804A10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804A18u; SPILL(); f_28048E0(c); RELOAD();
L_2804A18:
    TS32((uint32_t)(esi + 0xAF8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xAFCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0xB00u), (uint8_t)((uint8_t)0x0u));
L_2804A33:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2804A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804A40:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804A53;
    goto L_2804A4B;
L_2804A4B:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_2804A5F;
L_2804A53:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
L_2804A5F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2804A64;
    goto L_2804A63;
L_2804A63:
    esp += 4; SPILL(); return;
L_2804A64:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xAF8u)));
    esp += 4; SPILL(); return;
}

void f_2804A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804A86;
    goto L_2804A7E;
L_2804A7E:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_2804A92;
L_2804A86:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
L_2804A92:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804AA8;
    goto L_2804A96;
L_2804A96:
    (void)sub32(TL32((uint32_t)(eax + 0xAF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2804AA8;
    goto L_2804A9F;
L_2804A9F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax + 0xB00u), (uint8_t)(((uint8_t)ecx)));
L_2804AA8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2804AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804AB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804AC3;
    goto L_2804ABB;
L_2804ABB:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_2804ACF;
L_2804AC3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
L_2804ACF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2804AD6;
    goto L_2804AD3;
L_2804AD3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_2804AD6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xB00u)));
    esp += 4; SPILL(); return;
}

void f_2804AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804BC6;
    goto L_2804AF3;
L_2804AF3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2804B0D;
    goto L_2804AFA;
L_2804AFA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2804B0D;
    goto L_2804B01;
L_2804B01:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2804B08;
    goto L_2804B04;
L_2804B04:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2804B18;
    goto L_2804B08;
L_2804B08:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2804B18;
L_2804B0D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2804B18:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2804B28;
    goto L_2804B24;
L_2804B24:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2804B92;
    goto L_2804B28;
L_2804B28:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2804B31u; SPILL(); f_28031F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2804B50;
    goto L_2804B3D;
L_2804B3D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2804B50;
    goto L_2804B44;
L_2804B44:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2804B4B;
    goto L_2804B47;
L_2804B47:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2804B5B;
    goto L_2804B4B;
L_2804B4B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2804B5B;
L_2804B50:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2804B5B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2804B6B;
    goto L_2804B67;
L_2804B67:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2804B92;
    goto L_2804B6B;
L_2804B6B:
    (void)sub32(TL32((uint32_t)(0x28575F4u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2804B88;
    goto L_2804B74;
L_2804B74:
    TS32((uint32_t)(0x28575F4u), (uint32_t)(inc32(TL32((uint32_t)(0x28575F4u)), &f)));
    { uint32_t v_ = 0x2845204u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843384u)); esp -= 4; M32(esp) = 0x2804B85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2804B88:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2804B92:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804BBE;
    goto L_2804B97;
L_2804B97:
    (void)sub32(TL32((uint32_t)(0x28575F0u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2804B88;
    goto L_2804BA0;
L_2804BA0:
    TS32((uint32_t)(0x28575F0u), (uint32_t)(inc32(TL32((uint32_t)(0x28575F0u)), &f)));
    { uint32_t v_ = 0x28451D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843384u)); esp -= 4; M32(esp) = 0x2804BB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2804BBE:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1Cu)), &f)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    goto L_2804BDA;
L_2804BC6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xB40u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0xB3Cu)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
L_2804BDA:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xB40u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2804C01;
    goto L_2804BEA;
L_2804BEA:
    TS32((uint32_t)(ecx + edx + 0xB3Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + edx + 0xB38u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2804C01:
    TS32((uint32_t)(ecx + edx + 0xB3Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + edx + 0xB38u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2804C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xAACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xAB0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xAB4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xAB8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xABCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xAC4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xACCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xAC8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xADCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xAD8u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0xAE0u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)((uint32_t)0xFFFFD8F1u);
    TS32((uint32_t)(esi + 0xAD4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xAD0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0xAu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0xBu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x11u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x12u), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x18u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x19u), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0x1Du), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = 0x2A3u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x1Fu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804CB8u; SPILL(); f_282AC30(c); RELOAD();
    { uint32_t v_ = 0x2A3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x2C3u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804CCAu; SPILL(); f_282AC30(c); RELOAD();
    { uint32_t v_ = 0x2A3u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x566u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804CDCu; SPILL(); f_282AC30(c); RELOAD();
    { uint32_t v_ = 0x2A3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x809u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804CEEu; SPILL(); f_282AC30(c); RELOAD();
    TS32((uint32_t)(esi + 0xAC0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xAF0u), (uint32_t)(ebx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    TS32((uint32_t)(esi + 0xAF8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xAFCu), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0xB00u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2804D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804D3B;
    goto L_2804D2B;
L_2804D2B:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804D37u; SPILL(); f_2804C20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2804D3B:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804D4Du; SPILL(); f_2804C20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2804D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804D81;
    goto L_2804D79;
L_2804D79:
    eax = (uint32_t)((uint32_t)(edi + 0x1B0u));
    goto L_2804D8D;
L_2804D81:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0xCECu)), &f));
L_2804D8D:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    esi = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804DABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2804EBC;
    goto L_2804DB3;
L_2804DB3:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804DC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2804EB9;
    goto L_2804DCD;
L_2804DCD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2804DD0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x134u)));
    edi = (uint32_t)(dec32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804DE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2804EAF;
    goto L_2804DEF;
L_2804DEF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804DF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804EAF;
    goto L_2804E00;
L_2804E00:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804E0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804EAF;
    goto L_2804E14;
L_2804E14:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804E25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2804EAF;
    goto L_2804E2D;
L_2804E2D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2804E36u; SPILL(); f_2803890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804EAF;
    goto L_2804E3A;
L_2804E3A:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2804E4F;
    goto L_2804E3E;
L_2804E3E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804E4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804EAF;
    goto L_2804E4F;
L_2804E4F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804E58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804E63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2804E90;
    goto L_2804E69;
L_2804E69:
    esp = (uint32_t)((uint32_t)(esp));
L_2804E70:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2804EA9;
    goto L_2804E74;
L_2804E74:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804E7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804EA9;
    goto L_2804E81;
L_2804E81:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804E8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2804E70;
    goto L_2804E90;
L_2804E90:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2804EA9;
    goto L_2804E94;
L_2804E94:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804EA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2804EB9;
    goto L_2804EA9;
L_2804EA9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2804EAF:
    esi = (uint32_t)(ebx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2804DD0;
    goto L_2804EB9;
L_2804EB9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2804EBC:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2804EDF;
    goto L_2804EC0;
L_2804EC0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804ECCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2804ED5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2804EDF;
    goto L_2804EDC;
L_2804EDC:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_2804EDF:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2804EEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2804EFA;
    goto L_2804EF3;
L_2804EF3:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_2804EFA:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2804F0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2804F19;
    goto L_2804F10;
L_2804F10:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2804F19:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2804F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2804F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804F56;
    goto L_2804F4E;
L_2804F4E:
    eax = (uint32_t)((uint32_t)(ebx + 0x1B0u));
    goto L_2804F62;
L_2804F56:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0xCECu)), &f));
L_2804F62:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2804F75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28050CF;
    goto L_2804F7D;
L_2804F7D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804F95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28050CF;
    goto L_2804F9D;
L_2804F9D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2804FAFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (f.sf) goto L_2805099;
    goto L_2804FB9;
L_2804FB9:
    goto L_2804FC3;
L_2804FC0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2804FC3:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x134u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2804FD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804FF6;
    goto L_2804FE1;
L_2804FE1:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2804FEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280508A;
    goto L_2804FF6;
L_2804FF6:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xACu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805002u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280508A;
    goto L_280500A;
L_280500A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2805012u; SPILL(); f_2803890(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280508A;
    goto L_2805016;
L_2805016:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805027u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2805087;
    goto L_2805030;
L_2805030:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_280505D;
    goto L_2805034;
L_2805034:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280503Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280505D;
    goto L_2805041;
L_2805041:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280504Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805055u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2805030;
    goto L_280505B;
L_280505B:
    goto L_2805087;
L_280505D:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2805087;
    goto L_2805061;
L_2805061:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280506Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2805080u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28050CA;
    goto L_2805087;
L_2805087:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_280508A:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.sf) goto L_2804FC0;
    goto L_2805093;
L_2805093:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28050CD;
    goto L_2805099;
L_2805099:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28050A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28050B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28050C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_28050CD;
L_28050CA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_28050CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_28050CF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28050E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_28050EC;
    goto L_28050E5;
L_28050E5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_28050EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28050F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2805100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805100:
    { SPILL(); f_2804D60(c); return; }
}

void f_2805110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCE8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_280512B;
    goto L_2805123;
L_2805123:
    eax = (uint32_t)((uint32_t)(esi + 0x1B0u));
    goto L_2805137;
L_280512B:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
L_2805137:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x6Au, &f);
    if ((f.cf || f.zf)) goto L_2805167;
    goto L_2805142;
L_2805142:
    (void)sub32(edi, (uint32_t)0x72u, &f);
    if ((f.sf != f.of)) goto L_280514F;
    goto L_2805147;
L_2805147:
    (void)sub32(edi, (uint32_t)0x131u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2805167;
    goto L_280514F;
L_280514F:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFECEu));
    (void)sub32(ecx, (uint32_t)0x16Fu, &f);
    if ((f.cf || f.zf)) goto L_2805167;
    goto L_280515D;
L_280515D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2805167:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280516Eu; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2805189;
    goto L_2805175;
L_2805175:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284523Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2805187u; SPILL(); f_2820FC0(c); RELOAD();
    goto L_280518B;
L_2805189:
    eax = (uint32_t)(logic32(0, &f));
L_280518B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2805194u; SPILL(); f_2804530(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_28051A9;
    goto L_280519A;
L_280519A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xB04u, &f));
    esp -= 4; M32(esp) = 0x28051A9u; SPILL(); f_28069E0(c); RELOAD();
L_28051A9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28051C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28051C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28051DA;
    goto L_28051D2;
L_28051D2:
    eax = (uint32_t)((uint32_t)(edi + 0x1B0u));
    goto L_28051E6;
L_28051DA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0xCECu)), &f));
L_28051E6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0x6Au, &f);
    if ((f.cf || f.zf)) goto L_2805209;
    goto L_28051EE;
L_28051EE:
    (void)sub32(esi, (uint32_t)0x72u, &f);
    if ((f.sf != f.of)) goto L_28051FB;
    goto L_28051F3;
L_28051F3:
    (void)sub32(esi, (uint32_t)0x131u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2805209;
    goto L_28051FB;
L_28051FB:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFECEu));
    (void)sub32(ecx, (uint32_t)0x16Fu, &f);
    if ((!f.cf && !f.zf)) goto L_2805249;
    goto L_2805209;
L_2805209:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + esi + 0x2C3u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2805218u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280523F;
    goto L_280521F;
L_280521F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284524Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2805231u; SPILL(); f_2820FC0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2805239u; SPILL(); f_2804530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280523F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2805249u; SPILL(); f_2804530(c); RELOAD();
L_2805249:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2805250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCE8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_280526A;
    goto L_2805262;
L_2805262:
    eax = (uint32_t)((uint32_t)(esi + 0x1B0u));
    goto L_2805276;
L_280526A:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
L_2805276:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edi), (uint16_t)0x6Au, &f);
    if ((!f.cf && !f.zf)) goto L_280528B;
    goto L_2805280;
L_2805280:
    ecx = (uint32_t)(((uint16_t)edi));
    TS8((uint32_t)(ecx + eax + 0x2C3u), (uint8_t)((uint8_t)0x1u));
L_280528B:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805292u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28052BC;
    goto L_2805299;
L_2805299:
    edx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845268u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284525Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x28052AEu; SPILL(); f_2820FC0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28052B6u; SPILL(); f_2804530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28052BC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28052C6u; SPILL(); f_2804530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28052D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28052D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28052EA;
    goto L_28052E2;
L_28052E2:
    eax = (uint32_t)((uint32_t)(edi + 0x1B0u));
    goto L_28052F6;
L_28052EA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0xCECu)), &f));
L_28052F6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0x6Au, &f);
    if ((f.cf || f.zf)) goto L_2805321;
    goto L_28052FE;
L_28052FE:
    (void)sub32(esi, (uint32_t)0x72u, &f);
    if ((f.sf != f.of)) goto L_280530B;
    goto L_2805303;
L_2805303:
    (void)sub32(esi, (uint32_t)0x131u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2805321;
    goto L_280530B;
L_280530B:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFECEu));
    (void)sub32(ecx, (uint32_t)0x16Fu, &f);
    if ((f.cf || f.zf)) goto L_2805321;
    goto L_2805319;
L_2805319:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2805321:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0xB04u));
    esp -= 4; M32(esp) = 0x280532Du; SPILL(); f_2806AA0(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805334u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280535B;
    goto L_280533B;
L_280533B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845270u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x280534Du; SPILL(); f_2820FC0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2805355u; SPILL(); f_2804530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_280535B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2805365u; SPILL(); f_2804530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2805370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x248u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280538Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805394u; SPILL(); f_281EFC4(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2805458;
    goto L_28053A4;
L_28053A4:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0x800u), &f);
    if (f.zf) goto L_28053FE;
    goto L_28053AD;
L_28053AD:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28053BEu; SPILL(); f_281EFE8(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_28053FE;
    goto L_28053C2;
L_28053C2:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000001u), &f));
    if (!f.sf) goto L_28053D1;
    goto L_28053CC;
L_28053CC:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFEu), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_28053D1:
    if (f.zf) goto L_28053D4;
    goto L_28053D3;
L_28053D3:
    eax = (uint32_t)(inc32(eax, &f));
L_28053D4:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_28053F7;
    goto L_28053DF;
L_28053DF:
L_28053E0:
    eax = (uint32_t)(M16((uint32_t)(ebp + esi*2 + 0xFFFFFFBCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28053F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_28053E0;
    goto L_28053F7;
L_28053F7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_28053FE:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2805448;
    goto L_2805404;
L_2805404:
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805418u; SPILL(); f_281EFE8(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2805448;
    goto L_280541C;
L_280541C:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000001u), &f));
    if (!f.sf) goto L_280542B;
    goto L_2805426;
L_2805426:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFEu), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_280542B:
    if (f.zf) goto L_280542E;
    goto L_280542D;
L_280542D:
    eax = (uint32_t)(inc32(eax, &f));
L_280542E:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFDBCu)) = (uint16_t)(((uint16_t)edx));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2805448u; SPILL(); f_28046B0(c); RELOAD();
L_2805448:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805452u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805458u; SPILL(); f_281EFB2(c); RELOAD();
L_2805458:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2805464u; SPILL(); f_2829FB5(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2805470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2805470;
L_2804720:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2804736;
    goto L_280472E;
L_280472E:
    eax = (uint32_t)((uint32_t)(esi + 0x1B0u));
    goto L_2804742;
L_2804736:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
L_2804742:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804778;
    goto L_2804746;
L_2804746:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280474Du; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280476E;
    goto L_2804754;
L_2804754:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2845164u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2804764u; SPILL(); f_281FD60(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280476Cu; SPILL(); f_2804530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_280476E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2804778u; SPILL(); f_2804530(c); RELOAD();
L_2804778:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2805470:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2805490;
    goto L_280547D;
L_280547D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805483u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xD18u), (uint32_t)((uint32_t)0x0u));
L_2805490:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2805497u; SPILL(); f_2802EF0(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2804720;
}

void f_28054A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28054A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x28054A8u; SPILL(); f_2804780(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28054C5;
    goto L_28054B2;
L_28054B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28054B8u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xD18u), (uint32_t)((uint32_t)0x0u));
L_28054C5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28054D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_28054D0;
L_28047E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28047F6;
    goto L_28047EE;
L_28047EE:
    eax = (uint32_t)((uint32_t)(esi + 0x1B0u));
    goto L_2804802;
L_28047F6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
L_2804802:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2804838;
    goto L_2804806;
L_2804806:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280480Du; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280482E;
    goto L_2804814;
L_2804814:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284518Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2804824u; SPILL(); f_281FD60(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280482Cu; SPILL(); f_2804530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_280482E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2804838u; SPILL(); f_2804530(c); RELOAD();
L_2804838:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28054D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28054F0;
    goto L_28054DD;
L_28054DD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28054E3u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xD18u), (uint32_t)((uint32_t)0x0u));
L_28054F0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28054F7u; SPILL(); f_2802EF0(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_28047E0;
}

void f_2805500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805500:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2805533;
    goto L_2805510;
L_2805510:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280552C;
    goto L_2805516;
L_2805516:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805526u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_280552C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2805533:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_280555F;
    goto L_280553E;
L_280553E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2805558;
    goto L_2805542;
L_2805542:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805552u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2805558:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_280555F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2805570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_280559C;
    goto L_2805581;
L_2805581:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_2805590:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_28055A5;
    goto L_2805594;
L_2805594:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2805590;
    goto L_280559C;
L_280559C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28055A5:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280559C;
    goto L_28055AA;
L_28055AA:
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_28055C6;
    goto L_28055B1;
L_28055B1:
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28055C3u; SPILL(); f_281F020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_28055C6:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0xCu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28055E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28055E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2805669;
    goto L_28055EB;
L_28055EB:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2805669;
    goto L_28055F0;
L_28055F0:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x20u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2805669;
    goto L_28055F5;
L_28055F5:
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + 0xB38u)), esi, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2805668;
    goto L_280560F;
L_280560F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB3Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xB38u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2805630;
    goto L_2805621;
L_2805621:
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0xB40u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebx + edi + 0xB3Cu), (uint32_t)(edx));
    goto L_2805633;
L_2805630:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
L_2805633:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_280564F;
    goto L_2805638;
L_2805638:
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xB40u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xB38u)));
    TS32((uint32_t)(edx + ebx + 0xB38u), (uint32_t)(edi));
    goto L_2805658;
L_280564F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB38u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
L_2805658:
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x18u)), &f)));
    TS32((uint32_t)(eax + 0xB3Cu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0xB38u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2805668:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2805669:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2805670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0xD1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_28056A3;
    goto L_2805683;
L_2805683:
    { uint32_t t_ = TL32((uint32_t)(0x284337Cu)); esp -= 4; M32(esp) = 0x2805689u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x28452ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805697u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    TS32((uint32_t)(esi + 0xD1Cu), (uint32_t)(eax));
L_28056A3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCE8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28056B8;
    goto L_28056B0;
L_28056B0:
    ebx = (uint32_t)((uint32_t)(esi + 0x1B0u));
    goto L_28056C6;
L_28056B8:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
    ebx = (uint32_t)(eax);
L_28056C6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xAACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2805722;
    goto L_28056D0;
L_28056D0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28056DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2805722;
    goto L_28056E3;
L_28056E3:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28056EAu; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2805703;
    goto L_28056F1;
L_28056F1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28452DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2805701u; SPILL(); f_281FD60(c); RELOAD();
    goto L_2805705;
L_2805703:
    eax = (uint32_t)(logic32(0, &f));
L_2805705:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xAACu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2805722u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2805722:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xAB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2805780;
    goto L_280572C;
L_280572C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280573Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_280579B;
    goto L_280573F;
L_280573F:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805746u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280575F;
    goto L_280574D;
L_280574D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28452C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x280575Du; SPILL(); f_281FD60(c); RELOAD();
    goto L_2805761;
L_280575F:
    eax = (uint32_t)(logic32(0, &f));
L_2805761:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xAB4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280577Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_280579B;
L_2805780:
    (void)sub32(TL32((uint32_t)(ebx + 0xAC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_280579B;
    goto L_2805789;
L_2805789:
    ecx = (uint32_t)(TL32((uint32_t)(0x2858CCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x280579Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_280579B:
    eax = (uint32_t)((uint32_t)(ebx + 0xBu));
    ecx = (uint32_t)((uint32_t)0x7u);
L_28057A3:
    TS8((uint32_t)(eax + 0xFFFFFFF9u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(eax + 0xEu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_28057A3;
    goto L_28057B2;
L_28057B2:
    eax = (uint32_t)((uint32_t)(ebx + 0x2C3u));
    ecx = (uint32_t)((uint32_t)0x2A3u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_28057C0:
    TS8((uint32_t)(eax + 0xFFFFFD5Du), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(eax + 0x546u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_28057C0;
    goto L_28057D5;
L_28057D5:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28057DCu; SPILL(); f_2804D60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xAACu)));
    edi = (uint32_t)(eax);
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_28059C6;
    goto L_28057EC;
L_28057EC:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_28058B2;
    goto L_28057F4;
L_28057F4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28057FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805809u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805810u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280582B;
    goto L_2805817;
L_2805817:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28452BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2805827u; SPILL(); f_281FD60(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_280582D;
L_280582B:
    esi = (uint32_t)(logic32(0, &f));
L_280582D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28452B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280583Au; SPILL(); f_2820A10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xAACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280584Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2805858;
    goto L_2805851;
L_2805851:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2805858u; SPILL(); f_2820C10(c); RELOAD();
L_2805858:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xAACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2805875;
    goto L_2805862;
L_2805862:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280586Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805875u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2805875:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xAACu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_28058AF;
    goto L_280587F;
L_280587F:
L_2805880:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805889u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_280589E;
    goto L_2805891;
L_2805891:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805896u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2805880;
    goto L_280589C;
L_280589C:
    goto L_28058AF;
L_280589E:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28058A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28058AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_28058AF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_28058B2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2805958;
    goto L_28058BA;
L_28058BA:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28058C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28058D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28058D8u; SPILL(); f_281FD40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28058F3;
    goto L_28058DF;
L_28058DF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28452A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x28058EFu; SPILL(); f_281FD60(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_28058F5;
L_28058F3:
    esi = (uint32_t)(logic32(0, &f));
L_28058F5:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805904u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_280590F;
    goto L_2805908;
L_2805908:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280590Fu; SPILL(); f_2820C10(c); RELOAD();
L_280590F:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280591Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805924u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(edi);
L_2805926:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280592Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2805944;
    goto L_2805937;
L_2805937:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280593Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2805926;
    goto L_2805942;
L_2805942:
    goto L_2805955;
L_2805944:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280594Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805955u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2805955:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2805958:
    (void)sub32(TL32((uint32_t)(esi + 0xD1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_28059B0;
    goto L_2805961;
L_2805961:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2805975;
    goto L_2805965;
L_2805965:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805971u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    goto L_280597A;
L_2805975:
    esi = (uint32_t)((uint32_t)0x2845094u);
L_280597A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xAACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2805990;
    goto L_2805984;
L_2805984:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280598Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2805995;
L_2805990:
    eax = (uint32_t)((uint32_t)0x2845094u);
L_2805995:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x2845280u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28059AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_28059B0:
    TS32((uint32_t)(ebx + 0xAACu), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_28059C6;
    goto L_28059BA;
L_28059BA:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28059C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_28059C6:
    ecx = (uint32_t)((uint32_t)(ebx + 0xB04u));
    esp -= 4; M32(esp) = 0x28059D1u; SPILL(); f_2806B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28059E4;
    goto L_28059D7;
L_28059D7:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28059E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_28059E4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28059F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28059F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xAACu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_2805A49;
    goto L_2805A0D;
L_2805A0D:
    (void)sub32(TL32((uint32_t)(ebx + 0xD1Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2805A43;
    goto L_2805A15;
L_2805A15:
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_2805A25;
    goto L_2805A19;
L_2805A19:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2805A23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2805A2A;
L_2805A25:
    eax = (uint32_t)((uint32_t)0x2845094u);
L_2805A2A:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x28452F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805A3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2805A43:
    TS32((uint32_t)(esi + 0xAACu), (uint32_t)(eax));
L_2805A49:
    (void)sub32(TL32((uint32_t)(esi + 0xAB8u)), edi, &f);
    if (!f.zf) goto L_2805A57;
    goto L_2805A51;
L_2805A51:
    TS32((uint32_t)(esi + 0xAB8u), (uint32_t)(eax));
L_2805A57:
    (void)sub32(TL32((uint32_t)(esi + 0xAB0u)), edi, &f);
    if (!f.zf) goto L_2805A65;
    goto L_2805A5F;
L_2805A5F:
    TS32((uint32_t)(esi + 0xAB0u), (uint32_t)(eax));
L_2805A65:
    (void)sub32(TL32((uint32_t)(esi + 0xAB4u)), edi, &f);
    if (!f.zf) goto L_2805A73;
    goto L_2805A6D;
L_2805A6D:
    TS32((uint32_t)(esi + 0xAB4u), (uint32_t)(eax));
L_2805A73:
    (void)sub32(TL32((uint32_t)(esi + 0xABCu)), edi, &f);
    if (!f.zf) goto L_2805A91;
    goto L_2805A7B;
L_2805A7B:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805A85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xABCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
L_2805A91:
    (void)sub32(TL32((uint32_t)(esi + 0xAC4u)), edi, &f);
    if (!f.zf) goto L_2805AA4;
    goto L_2805A99;
L_2805A99:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805AA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_2805AA4:
    (void)sub32(TL32((uint32_t)(esi + 0xAFCu)), edi, &f);
    if (!f.zf) goto L_2805AB2;
    goto L_2805AAC;
L_2805AAC:
    TS32((uint32_t)(esi + 0xAFCu), (uint32_t)(eax));
L_2805AB2:
    (void)sub32(TL32((uint32_t)(esi + 0xAF8u)), edi, &f);
    if (!f.zf) goto L_2805AC7;
    goto L_2805ABA;
L_2805ABA:
    TS32((uint32_t)(esi + 0xAF8u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0xB00u), (uint8_t)((uint8_t)0x0u));
L_2805AC7:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xAE4u));
    esp -= 4; M32(esp) = 0x2805AD6u; SPILL(); f_2805570(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2805AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2805C53;
    goto L_2805AFB;
L_2805AFB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx));
L_2805B00:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0xB40u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx + 0xAACu)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2805B62;
    goto L_2805B23;
L_2805B23:
    (void)sub32(TL32((uint32_t)(edi + 0xD1Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2805B5C;
    goto L_2805B2B;
L_2805B2B:
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_2805B3B;
    goto L_2805B2F;
L_2805B2F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2805B39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2805B40;
L_2805B3B:
    eax = (uint32_t)((uint32_t)0x2845094u);
L_2805B40:
    ecx = (uint32_t)(TL32((uint32_t)(0x2853E34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x28452F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805B54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2805B5C:
    TS32((uint32_t)(esi + 0xAACu), (uint32_t)(eax));
L_2805B62:
    (void)sub32(TL32((uint32_t)(esi + 0xAB8u)), edx, &f);
    if (!f.zf) goto L_2805B70;
    goto L_2805B6A;
L_2805B6A:
    TS32((uint32_t)(esi + 0xAB8u), (uint32_t)(eax));
L_2805B70:
    (void)sub32(TL32((uint32_t)(esi + 0xAB0u)), edx, &f);
    if (!f.zf) goto L_2805B7E;
    goto L_2805B78;
L_2805B78:
    TS32((uint32_t)(esi + 0xAB0u), (uint32_t)(eax));
L_2805B7E:
    (void)sub32(TL32((uint32_t)(esi + 0xAB4u)), edx, &f);
    if (!f.zf) goto L_2805B8C;
    goto L_2805B86;
L_2805B86:
    TS32((uint32_t)(esi + 0xAB4u), (uint32_t)(eax));
L_2805B8C:
    (void)sub32(TL32((uint32_t)(esi + 0xABCu)), edx, &f);
    if (!f.zf) goto L_2805BAD;
    goto L_2805B94;
L_2805B94:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805B9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0xABCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
L_2805BAD:
    (void)sub32(TL32((uint32_t)(esi + 0xAC4u)), edx, &f);
    if (!f.zf) goto L_2805BC3;
    goto L_2805BB5;
L_2805BB5:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2805BBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
L_2805BC3:
    (void)sub32(TL32((uint32_t)(esi + 0xAFCu)), edx, &f);
    if (!f.zf) goto L_2805BD1;
    goto L_2805BCB;
L_2805BCB:
    TS32((uint32_t)(esi + 0xAFCu), (uint32_t)(eax));
L_2805BD1:
    (void)sub32(TL32((uint32_t)(esi + 0xAF8u)), edx, &f);
    if (!f.zf) goto L_2805BE6;
    goto L_2805BD9;
L_2805BD9:
    TS32((uint32_t)(esi + 0xAF8u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0xB00u), (uint8_t)((uint8_t)0x0u));
L_2805BE6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xAF0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2805C39;
    goto L_2805BF0;
L_2805BF0:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xAE4u)));
    edx = (uint32_t)(edi);
L_2805BF8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edx)), ebx, &f);
    if (f.zf) goto L_2805C09;
    goto L_2805BFF;
L_2805BFF:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2805BF8;
    goto L_2805C07;
L_2805C07:
    goto L_2805C30;
L_2805C09:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2805C30;
    goto L_2805C0E;
L_2805C0E:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2805C2A;
    goto L_2805C15;
L_2805C15:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805C27u; SPILL(); f_281F020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2805C2A:
    TS32((uint32_t)(esi + 0xAF0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0xAF0u)), &f)));
L_2805C30:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2805C39:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCECu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax + 0xB3Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2805B00;
    goto L_2805C4F;
L_2805C4F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2805C56;
L_2805C53:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2805C56:
    ecx = (uint32_t)((uint32_t)(edi + 0x1B0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2805C65u; SPILL(); f_28059F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2805C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2805CAF;
    goto L_2805C7A;
L_2805C7A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2805C8D;
    goto L_2805C85;
L_2805C85:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_2805C99;
L_2805C8D:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
L_2805C99:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2805CAF;
    goto L_2805C9D;
L_2805C9D:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0xAE4u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2805CAFu; SPILL(); f_2805570(c); RELOAD();
L_2805CAF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2805CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2805CD1u; SPILL(); f_28055E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + ebx + 0xB3Cu), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2805CF2;
    goto L_2805CEA;
L_2805CEA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    goto L_2805D06;
L_2805CF2:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xB40u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx + 0xB38u)));
    TS32((uint32_t)(ecx + ebx + 0xB38u), (uint32_t)(edi));
L_2805D06:
    TS32((uint32_t)(eax + ebx + 0xB38u), (uint32_t)(edx));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2805D1F;
    goto L_2805D12;
L_2805D12:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x18u)), &f)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2805D1F:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xB40u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + ebx + 0xB3Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2805D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843274u)); esp -= 4; M32(esp) = 0x2805D50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(0x284325Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2805D5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2805EAD;
    goto L_2805D6C;
L_2805D6C:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805D83u; SPILL(); f_280AA10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2805D8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edx, &f);
    if ((f.cf || f.zf)) goto L_2805E3D;
    goto L_2805DB0;
L_2805DB0:
    goto L_2805DB5;
L_2805DB2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_2805DB5:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2805DCB;
    goto L_2805DBB;
L_2805DBB:
    ecx = (uint32_t)(TL16((uint32_t)(esi + edi*4)));
L_2805DC0:
    (void)sub16(TL16((uint32_t)(esi + eax*4)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2805E33;
    goto L_2805DC6;
L_2805DC6:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_2805DC0;
    goto L_2805DCB;
L_2805DCB:
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    esi = (uint32_t)(ebx);
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2805DE3;
    goto L_2805DD4;
L_2805DD4:
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x2805DE0u; SPILL(); f_2803290(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_2805DE3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2805E11;
    goto L_2805DF6;
L_2805DF6:
    edx = (uint32_t)((uint32_t)(eax*4));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805E0Bu; SPILL(); f_281F020(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2805E11:
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2805E20;
    goto L_2805E18;
L_2805E18:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
L_2805E20:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax + edi*4)), edx, &f);
    if (!f.zf) goto L_2805E33;
    goto L_2805E2D;
L_2805E2D:
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_2805E33:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.cf) goto L_2805DB2;
    goto L_2805E3D;
L_2805E3D:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edx, &f));
    if (!f.sf) goto L_2805E5C;
    goto L_2805E4E;
L_2805E4E:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2805E68;
L_2805E5C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2805E68;
    goto L_2805E61;
L_2805E61:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_2805E68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843258u)); esp -= 4; M32(esp) = 0x2805E7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL16((uint32_t)(edi + ecx*4)));
    esp -= 4; M32(esp) = 0x2805E89u; SPILL(); f_28025E0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805E8Fu; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_2805EAD;
    goto L_2805E99;
L_2805E99:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2805EAD;
    goto L_2805E9D;
L_2805E9D:
    edx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2805EADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2805EAD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2805EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2805EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x284325Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2805ED5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2806092;
    goto L_2805EE2;
L_2805EE2:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805EF8u; SPILL(); f_280AA10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2805F04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2805F9D;
    goto L_2805F22;
L_2805F22:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2805F3B;
    goto L_2805F28;
L_2805F28:
    edx = (uint32_t)(TL16((uint32_t)(esi + edi*4)));
    esp = (uint32_t)((uint32_t)(esp));
L_2805F30:
    (void)sub16(TL16((uint32_t)(esi + eax*4)), ((uint16_t)edx), &f);
    if (f.zf) goto L_2805F97;
    goto L_2805F36;
L_2805F36:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_2805F30;
    goto L_2805F3B;
L_2805F3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    esi = (uint32_t)(ebx);
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2805F59;
    goto L_2805F47;
L_2805F47:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x2805F53u; SPILL(); f_2803290(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2805F59:
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2805F81;
    goto L_2805F69;
L_2805F69:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805F7Bu; SPILL(); f_281F020(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2805F81:
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2805F94;
    goto L_2805F88;
L_2805F88:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(edx);
    goto L_2805F97;
L_2805F94:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2805F97:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.cf) goto L_2805F22;
    goto L_2805F9D;
L_2805F9D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2806061;
    goto L_2805FA8;
L_2805FA8:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
L_2805FB0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ebx, edx, &f);
    if ((f.sf == f.of)) goto L_2805FB9;
    goto L_2805FB7;
L_2805FB7:
    edx = (uint32_t)(ebx);
L_2805FB9:
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_280605E;
    goto L_2805FC1;
L_2805FC1:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2805FD0;
L_2805FD0:
    (void)sub16(TL16((uint32_t)(eax + 0x28520E8u)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2806052;
    goto L_2805FD9;
L_2805FD9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, (uint32_t)0xD20u, &f);
    if (f.cf) goto L_2805FD0;
    goto L_2805FE4;
L_2805FE4:
    edi = (uint32_t)(logic32(0, &f));
L_2805FE6:
    { uint32_t v_ = 0x110u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805FF3u; SPILL(); f_282AC30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2805FFFu; SPILL(); f_282ABE2(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806017u; SPILL(); f_282ABE2(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x106u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(ebx));
    { uint32_t t_ = TL32((uint32_t)(0x2843274u)); esp -= 4; M32(esp) = 0x2806030u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(ebx, eax, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    TS8((uint32_t)(esi + 0x10Cu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x110u, &f));
    goto L_2805FB0;
L_2806052:
    edi = (uint32_t)((uint32_t)(ecx + ecx*4));
    edi = (uint32_t)((uint32_t)(edi*4 + 0x28520E8u));
    goto L_2805FE6;
L_280605E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2806061:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806067u; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2806087;
    goto L_2806070;
L_2806070:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2806087;
    goto L_2806077;
L_2806077:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2806087u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2806087:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2806092:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_28060A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28060A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2806148;
    goto L_28060AF;
L_28060AF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCE8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28060C2;
    goto L_28060BA;
L_28060BA:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    goto L_28060CE;
L_28060C2:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0xCECu)), &f));
L_28060CE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2806148;
    goto L_28060D2;
L_28060D2:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xAF0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xAE4u));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_28060FA;
    goto L_28060E5;
L_28060E5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
L_28060E7:
    (void)sub32(TL32((uint32_t)(edx)), ebx, &f);
    if (f.zf) goto L_28060F5;
    goto L_28060EB;
L_28060EB:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_28060E7;
    goto L_28060F3;
L_28060F3:
    goto L_28060FA;
L_28060F5:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2806147;
    goto L_28060FA;
L_28060FA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2806114;
    goto L_2806107;
L_2806107:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2806114u; SPILL(); f_2803160(c); RELOAD();
L_2806114:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_280613B;
    goto L_2806126;
L_2806126:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2806138u; SPILL(); f_281F020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_280613B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2806147;
    goto L_2806145;
L_2806145:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2806147:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2806148:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2806150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2806160u; SPILL(); f_2804AE0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2806170;
    goto L_2806167;
L_2806167:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2806170:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x280617Cu; SPILL(); f_2805CC0(c); RELOAD();
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    if (f.zf) goto L_28061B1;
    goto L_2806188;
L_2806188:
    ecx = (uint32_t)((uint32_t)(eax + 0xB04u));
    TS32((uint32_t)(eax + 0xAE4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xAE8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xAECu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xAF0u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xAF4u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x28061B1u; SPILL(); f_2806B60(c); RELOAD();
L_28061B1:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28061C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28061C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), (uint32_t)0xFFFFFFFFu, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_28062BA;
    goto L_28061D1;
L_28061D1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2806299;
    goto L_28061DE;
L_28061DE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_28061E0:
    esi = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xB40u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx)), &f));
    (void)sub32(TL32((uint32_t)(esi + 0xAECu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xB3Cu)));
    TS32((uint32_t)(esi + 0xAF0u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2806234;
    goto L_2806203;
L_2806203:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280622A;
    goto L_280620D;
L_280620D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280621Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0xAE4u), (uint32_t)((uint32_t)0x0u));
L_280622A:
    TS32((uint32_t)(esi + 0xAE8u), (uint32_t)((uint32_t)0x0u));
L_2806234:
    (void)sub32(TL32((uint32_t)(esi + 0xAECu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xAE4u)));
    TS32((uint32_t)(esi + 0xAF4u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2806274;
    goto L_2806249;
L_2806249:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_280626A;
    goto L_280624D;
L_280624D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x280625Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0xAE4u), (uint32_t)((uint32_t)0x0u));
L_280626A:
    TS32((uint32_t)(esi + 0xAE8u), (uint32_t)((uint32_t)0x0u));
L_2806274:
    TS32((uint32_t)(esi + 0xB38u), (uint32_t)(ebx));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2806284;
    goto L_280627F;
L_280627F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    goto L_2806286;
L_2806284:
    eax = (uint32_t)(edi);
L_2806286:
    TS32((uint32_t)(esi + 0xB3Cu), (uint32_t)(eax));
    ebx = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28061E0;
    goto L_2806297;
L_2806297:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2806299:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_28062A5;
    goto L_28062A2;
L_28062A2:
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
L_28062A5:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
L_28062BA:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28062C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28062C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCECu));
    esp -= 4; M32(esp) = 0x28062D2u; SPILL(); f_2806150(c); RELOAD();
    ebx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xB40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCECu)), &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28062E8u; SPILL(); f_2804C20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28062F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28062F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x28457ECu));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1B0u));
    ecx = (uint32_t)((uint32_t)(edi + 0xB04u));
    TS32((uint32_t)(edi + 0xAE4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xAE8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xAECu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xAF0u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xAF4u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x280632Cu; SPILL(); f_2806B60(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0xCECu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCF0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCF4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD0Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCECu)));
    TS32((uint32_t)(esi + 0xD10u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCF8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCFCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xD00u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xD04u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD08u), (uint32_t)(ebx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0xD1Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xD14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD18u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x280638Bu; SPILL(); f_2804C20(c); RELOAD();
    TS32((uint32_t)(esi + 0xCE8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x28457DCu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x28457D4u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x28457CCu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x28457C4u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x28457BCu));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x28457B4u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x28457ACu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x28457A4u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x284579Cu));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x2845794u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x284578Cu));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x2845784u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x284577Cu));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x2845774u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x284576Cu));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2845764u));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)((uint32_t)0x284575Cu));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x2845754u));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x284574Cu));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x2845744u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x284573Cu));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x2845730u));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x2845728u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x2845720u));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)((uint32_t)0x2845718u));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)((uint32_t)0x2845710u));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)((uint32_t)0x2845708u));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x2845700u));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)((uint32_t)0x28456F8u));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)((uint32_t)0x28456F0u));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)((uint32_t)0x28456E8u));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)((uint32_t)0x28456E0u));
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)((uint32_t)0x28456D8u));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)((uint32_t)0x28456D0u));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x28456C8u));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)((uint32_t)0x28456C0u));
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)((uint32_t)0x28456B4u));
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)((uint32_t)0x28456A8u));
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)((uint32_t)0x284569Cu));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)((uint32_t)0x2845690u));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)((uint32_t)0x2845684u));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)((uint32_t)0x2845678u));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)((uint32_t)0x284566Cu));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)((uint32_t)0x2845660u));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)((uint32_t)0x2845654u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)((uint32_t)0x2845648u));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)((uint32_t)0x2845634u));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)((uint32_t)0x2845620u));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)((uint32_t)0x2845610u));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)((uint32_t)0x2845600u));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)((uint32_t)0x28455F0u));
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)((uint32_t)0x28455D8u));
    TS32((uint32_t)(esi + 0xDCu), (uint32_t)((uint32_t)0x28455C8u));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)((uint32_t)0x28455B8u));
    TS32((uint32_t)(esi + 0xE4u), (uint32_t)((uint32_t)0x28455A8u));
    TS32((uint32_t)(esi + 0xE8u), (uint32_t)((uint32_t)0x2845594u));
    TS32((uint32_t)(esi + 0xECu), (uint32_t)((uint32_t)0x2845584u));
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)((uint32_t)0x2845578u));
    TS32((uint32_t)(esi + 0xF4u), (uint32_t)((uint32_t)0x2845568u));
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)((uint32_t)0x284555Cu));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)((uint32_t)0x284554Cu));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)((uint32_t)0x2845540u));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)((uint32_t)0x2845530u));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)((uint32_t)0x2845524u));
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)((uint32_t)0x2845518u));
    TS32((uint32_t)(esi + 0x110u), (uint32_t)((uint32_t)0x2845508u));
    TS32((uint32_t)(esi + 0x114u), (uint32_t)((uint32_t)0x28454FCu));
    TS32((uint32_t)(esi + 0x118u), (uint32_t)((uint32_t)0x28454ECu));
    TS32((uint32_t)(esi + 0x11Cu), (uint32_t)((uint32_t)0x28454DCu));
    TS32((uint32_t)(esi + 0x120u), (uint32_t)((uint32_t)0x28454CCu));
    TS32((uint32_t)(esi + 0x124u), (uint32_t)((uint32_t)0x28454B8u));
    TS32((uint32_t)(esi + 0x128u), (uint32_t)((uint32_t)0x28454A8u));
    TS32((uint32_t)(esi + 0x12Cu), (uint32_t)((uint32_t)0x2845498u));
    TS32((uint32_t)(esi + 0x130u), (uint32_t)((uint32_t)0x284548Cu));
    TS32((uint32_t)(esi + 0x134u), (uint32_t)((uint32_t)0x2845480u));
    TS32((uint32_t)(esi + 0x138u), (uint32_t)((uint32_t)0x2845470u));
    TS32((uint32_t)(esi + 0x13Cu), (uint32_t)((uint32_t)0x2845460u));
    TS32((uint32_t)(esi + 0x140u), (uint32_t)((uint32_t)0x2845454u));
    TS32((uint32_t)(esi + 0x144u), (uint32_t)((uint32_t)0x2845444u));
    TS32((uint32_t)(esi + 0x148u), (uint32_t)((uint32_t)0x2845434u));
    TS32((uint32_t)(esi + 0x14Cu), (uint32_t)((uint32_t)0x2845428u));
    TS32((uint32_t)(esi + 0x150u), (uint32_t)((uint32_t)0x284541Cu));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)((uint32_t)0x2845408u));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)((uint32_t)0x28453F4u));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)((uint32_t)0x28453E8u));
    TS32((uint32_t)(esi + 0x160u), (uint32_t)((uint32_t)0x28453DCu));
    TS32((uint32_t)(esi + 0x164u), (uint32_t)((uint32_t)0x28453D0u));
    TS32((uint32_t)(esi + 0x168u), (uint32_t)((uint32_t)0x28453C4u));
    TS32((uint32_t)(esi + 0x16Cu), (uint32_t)((uint32_t)0x28453B8u));
    TS32((uint32_t)(esi + 0x170u), (uint32_t)((uint32_t)0x28453ACu));
    TS32((uint32_t)(esi + 0x174u), (uint32_t)((uint32_t)0x28453A0u));
    TS32((uint32_t)(esi + 0x178u), (uint32_t)((uint32_t)0x2845394u));
    TS32((uint32_t)(esi + 0x17Cu), (uint32_t)((uint32_t)0x2845388u));
    TS32((uint32_t)(esi + 0x180u), (uint32_t)((uint32_t)0x284537Cu));
    TS32((uint32_t)(esi + 0x184u), (uint32_t)((uint32_t)0x2845370u));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)((uint32_t)0x2845364u));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)((uint32_t)0x2845358u));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)((uint32_t)0x284534Cu));
    TS32((uint32_t)(esi + 0x194u), (uint32_t)((uint32_t)0x2845340u));
    TS32((uint32_t)(esi + 0x198u), (uint32_t)((uint32_t)0x2845334u));
    TS32((uint32_t)(esi + 0x19Cu), (uint32_t)((uint32_t)0x2845328u));
    TS32((uint32_t)(esi + 0x1A0u), (uint32_t)((uint32_t)0x284531Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)((uint32_t)0x2845310u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2806750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2806750:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD18u)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x28457ECu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2806777;
    goto L_2806764;
L_2806764:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x280676Au; SPILL(); f_280AA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0xD18u), (uint32_t)((uint32_t)0x0u));
L_2806777:
    ecx = (uint32_t)((uint32_t)(edi + 0xCECu));
    esp -= 4; M32(esp) = 0x2806782u; SPILL(); f_28061C0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0xCF4u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_28067B9;
    goto L_280678B;
L_280678B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28067AF;
    goto L_2806795;
L_2806795:
    ecx = (uint32_t)(TL32((uint32_t)(0x2843378u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x28067A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0xCECu), (uint32_t)((uint32_t)0x0u));
L_28067AF:
    TS32((uint32_t)(edi + 0xCF0u), (uint32_t)((uint32_t)0x0u));
L_28067B9:
    ecx = (uint32_t)((uint32_t)(edi + 0xC94u));
    esp -= 4; M32(esp) = 0x28067C4u; SPILL(); f_2805500(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2844E40u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


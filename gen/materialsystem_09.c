#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B39EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B39EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B39F2C;
    goto L_1B39EAE;
L_1B39EAE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B39EC6;
    goto L_1B39EBA;
L_1B39EBA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B39ED9;
L_1B39EC6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B39ECF;
    goto L_1B39ECA;
L_1B39ECA:
    eax = (uint32_t)((uint32_t)0x4u);
L_1B39ECF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B39EFB;
    goto L_1B39ED3;
L_1B39ED3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B39ED3;
    goto L_1B39ED9;
L_1B39ED9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B39EFB;
    goto L_1B39EDD;
L_1B39EDD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B39EF0;
    goto L_1B39EE1;
L_1B39EE1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B39EF0;
    goto L_1B39EE6;
L_1B39EE6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B39EFB;
L_1B39EF0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B39EF0;
    goto L_1B39EFB;
L_1B39EFB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B39F23;
    goto L_1B39F13;
L_1B39F13:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B39F1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B39F23:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B39F2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B39F2C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B39F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B39F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B39FB7;
    goto L_1B39F55;
L_1B39F55:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B39F60:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1B39F97;
    goto L_1B39F6E;
L_1B39F6E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFEu, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xEu, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(edx + edx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B39F80:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xFFFFFFF8u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B39F80;
    goto L_1B39F91;
L_1B39F91:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B39F97:
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_1B39FA5;
    goto L_1B39F9C;
L_1B39F9C:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + ecx*8 + 0x6u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_1B39FA5:
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B39F60;
    goto L_1B39FB4;
L_1B39FB4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B39FB7:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B39FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B39FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B39FD1u; SPILL(); f_1B39F40(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = sqrt(ST(0));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B39FE6u; SPILL(); f_1B83F50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x1B39FEEu; SPILL(); f_1B831E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(eax + 0x3u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(ecx));
    if (f.zf) goto L_1B3A002;
    goto L_1B39FF9;
L_1B39FF9:
    eax = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    goto L_1B3A004;
L_1B3A002:
    eax = (uint32_t)(logic32(0, &f));
L_1B3A004:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x5u), &f);
    if (f.zf) goto L_1B3A01B;
    goto L_1B3A016;
L_1B3A016:
    edi = (uint32_t)((uint32_t)0x1u);
L_1B3A01B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B3A020;
    goto L_1B3A01F;
L_1B3A01F:
    edi = (uint32_t)(inc32(edi, &f));
L_1B3A020:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3A02Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3A03Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(ecx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3A080;
    goto L_1B3A049;
L_1B3A049:
    esp = (uint32_t)((uint32_t)(esp));
L_1B3A050:
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(sar32(TL32((uint32_t)(esi + 0x70u)), (uint8_t)0x1u, &f)));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(shl32(TL32((uint32_t)(esi + 0x74u)), (uint8_t)0x1u, &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x74u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B3A06C;
    goto L_1B3A05B;
L_1B3A05B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edx, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B3A050;
    goto L_1B3A065;
L_1B3A065:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3A06C:
    { uint32_t v_ = 0x1BA08A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B3A077u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
L_1B3A080:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3A090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3A090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1B3A0D7;
    goto L_1B3A0AC;
L_1B3A0AC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFEu, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)((uint32_t)(edx + edx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    edi = (uint32_t)(edi);
L_1B3A0C0:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFECu)));
    esi = (uint32_t)((uint32_t)(esi + ebx*4));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    edi = (uint32_t)((uint32_t)(edi + ebx*4));
    if (!f.zf) goto L_1B3A0C0;
    goto L_1B3A0D1;
L_1B3A0D1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B3A0D7:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x44u)), &f);
    if ((f.sf == f.of)) goto L_1B3A0EA;
    goto L_1B3A0DC;
L_1B3A0DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xCu)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
L_1B3A0EA:
    eax = (uint32_t)((uint32_t)(edi + esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3A100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3A100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x248u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C050u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3A12Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B3A142;
    goto L_1B3A139;
L_1B3A139:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3A142u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3A142:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3A150u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3A15Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0924u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFBFFu), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xE0u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3A178u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B3A182u; SPILL(); f_1B3A090(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if ((f.sf != f.of)) goto L_1B3A19A;
    goto L_1B3A18C;
L_1B3A18C:
    { uint32_t v_ = 0x1BA08FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B3A197u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B3A19A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x5u), &f);
    if (f.zf) goto L_1B3A1B5;
    goto L_1B3A1AB;
L_1B3A1AB:
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)((uint32_t)0x1u);
L_1B3A1B5:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B3A1BF;
    goto L_1B3A1B9;
L_1B3A1B9:
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE10u)), &f));
L_1B3A1BF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFE10u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(0x1BF81B0u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(edi + 0x74u));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(0x1BF81ACu));
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B3A241u; SPILL(); f_1B2A220(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x1B3A255u; SPILL(); f_1B39170(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edx);
    (void)sub32(esi, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3A568;
    goto L_1B3A26E;
L_1B3A26E:
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B3A280:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFE00u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3A552;
    goto L_1B3A29A;
L_1B3A29A:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ecx);
    goto L_1B3A2C6;
L_1B3A2C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
L_1B3A2C6:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFE04u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(ebp + 0xFFFFFDF0u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFDF0u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    edi = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDDCu));
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = c->xmm[0].u[0];
    ebx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFDF8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE08u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ebx;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDE8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDFCu));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE0Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B3A3ACu; SPILL(); f_1B2B520(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edx = (uint32_t)((uint32_t)(eax + ecx));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x1B9A9FCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDFCu));
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE08u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE0Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B3A425u; SPILL(); f_1B2B520(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE08u));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x1B9A9FCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDFCu));
    edx = (uint32_t)((uint32_t)(ecx + edi));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)edx;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDDCu));
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(0x1B9A9FCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDE8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE0Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B3A4CFu; SPILL(); f_1B2B520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE0Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    esp -= 4; M32(esp) = 0x1B3A51Fu; SPILL(); f_1B2B520(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFE04u)), (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDF4u)), &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    if (!f.zf) goto L_1B3A2C0;
    goto L_1B3A540;
L_1B3A540:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1B3A552:
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x14u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edx);
    (void)sub32(edx, esi, &f);
    if ((f.sf != f.of)) goto L_1B3A280;
    goto L_1B3A568;
L_1B3A568:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFED0u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1B3A5C7;
    goto L_1B3A572;
L_1B3A572:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1B3A5B7;
    goto L_1B3A580;
L_1B3A580:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B3A62Cu)); goto L_dispatch; }
L_1B3A587:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_1B3A5BA;
L_1B3A59A:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B3A5BA;
L_1B3A59E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_1B3A5BA;
L_1B3A5A7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_1B3A5BA;
L_1B3A5B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_1B3A5BA;
L_1B3A5B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_1B3A5BA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x1B3A5C7u; SPILL(); f_1B2A100(c); RELOAD();
L_1B3A5C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3A5E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3A613u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3A61Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B3A628u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B3A100u: goto L_1B3A100; case 0x1B3A139u: goto L_1B3A139; case 0x1B3A142u: goto L_1B3A142; case 0x1B3A18Cu: goto L_1B3A18C; case 0x1B3A19Au: goto L_1B3A19A; case 0x1B3A1ABu: goto L_1B3A1AB; case 0x1B3A1B5u: goto L_1B3A1B5; case 0x1B3A1B9u: goto L_1B3A1B9; case 0x1B3A1BFu: goto L_1B3A1BF; case 0x1B3A26Eu: goto L_1B3A26E; case 0x1B3A280u: goto L_1B3A280; case 0x1B3A29Au: goto L_1B3A29A; case 0x1B3A2C0u: goto L_1B3A2C0; case 0x1B3A2C6u: goto L_1B3A2C6; case 0x1B3A540u: goto L_1B3A540; case 0x1B3A552u: goto L_1B3A552; case 0x1B3A568u: goto L_1B3A568; case 0x1B3A572u: goto L_1B3A572; case 0x1B3A580u: goto L_1B3A580; case 0x1B3A587u: goto L_1B3A587; case 0x1B3A59Au: goto L_1B3A59A; case 0x1B3A59Eu: goto L_1B3A59E; case 0x1B3A5A7u: goto L_1B3A5A7; case 0x1B3A5B0u: goto L_1B3A5B0; case 0x1B3A5B7u: goto L_1B3A5B7; case 0x1B3A5BAu: goto L_1B3A5BA; case 0x1B3A5C7u: goto L_1B3A5C7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B3A650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3A650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x90u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x28u, &f));
L_1B3A664:
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (f.zf) goto L_1B3A671;
    goto L_1B3A668;
L_1B3A668:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1B3A664;
    goto L_1B3A671;
L_1B3A671:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1B394D0u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x1B39970u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*8 + 0xFFFFFF9Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + eax*8 + 0xFFFFFFA0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3A6A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3A6B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3A6C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M16((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint16_t)(((uint16_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(edi, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_1B3A8D9;
    goto L_1B3A6DF;
L_1B3A6DF:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x1B3AAFCu)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B3AAC4u)); goto L_dispatch; }
L_1B3A6ED:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint16_t)((uint16_t)0x104u);
    goto L_1B3A8FC;
L_1B3A714:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x200000u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x600040u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint16_t)((uint16_t)0x110u);
    goto L_1B3A8FC;
L_1B3A73C:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x100000u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x300020u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint16_t)((uint16_t)0x308u);
    goto L_1B3A8FC;
L_1B3A766:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80000u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x180010u);
L_1B3A774:
    eax = (uint32_t)((uint32_t)0xFFu);
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1B3A8FC;
L_1B3A78E:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x180000u);
    goto L_1B3A774;
L_1B3A79E:
    eax = (uint32_t)((uint32_t)0xFFu);
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x180000u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1B3A8FC;
L_1B3A7CA:
    eax = (uint32_t)((uint32_t)0xF0u);
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x8FFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1B3A8FC;
L_1B3A7F2:
    eax = (uint32_t)((uint32_t)0xFFu);
    edx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    goto L_1B3A8FC;
L_1B3A818:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x30008u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFCu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1B3A8FC;
L_1B3A848:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x20007u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x8FFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x80u);
    goto L_1B3A8FC;
L_1B3A874:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFu);
    goto L_1B3A8FC;
L_1B3A894:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x100000u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x300020u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1B3A8FC;
L_1B3A8B9:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1B3A8FC;
L_1B3A8D9:
    (void)sub8(TL8((uint32_t)(edi + 0x1BFBC00u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B3A8F8;
    goto L_1B3A8E2;
L_1B3A8E2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99468u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B3A8EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edi + 0x1BFBC00u), (uint8_t)((uint8_t)0x1u));
L_1B3A8F8:
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x0u);
L_1B3A8FC:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x5u), &f);
    if (f.zf) goto L_1B3A953;
    goto L_1B3A94E;
L_1B3A94E:
    ebx = (uint32_t)((uint32_t)0x1u);
L_1B3A953:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B3A958;
    goto L_1B3A957;
L_1B3A957:
    ebx = (uint32_t)(inc32(ebx, &f));
L_1B3A958:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3A961u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3A970u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3A9B5;
    goto L_1B3A97B;
L_1B3A97B:
    goto L_1B3A980;
L_1B3A980:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3A9B0;
    goto L_1B3A985;
L_1B3A985:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFCu));
    esp = (uint32_t)((uint32_t)(esp));
L_1B3A990:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = 0x1B3A9A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1B3A990;
    goto L_1B3A9A8;
L_1B3A9A8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
L_1B3A9B0:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_1B3A980;
    goto L_1B3A9B5;
L_1B3A9B5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3AABA;
    goto L_1B3A9C0;
L_1B3A9C0:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1B3A9D0:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ebx);
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3AAA9;
    goto L_1B3A9E7;
L_1B3A9E7:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B3A9F0:
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x6u)), &f);
    if (!f.cf) goto L_1B3AA97;
    goto L_1B3AA23;
L_1B3AA23:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFFCu));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x2Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    goto L_1B3AA43;
L_1B3AA40:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_1B3AA43:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3AA6E;
    goto L_1B3AA59;
L_1B3AA59:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = 0x1B3AA6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3AA81;
L_1B3AA6E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = 0x1B3AA7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2Cu, &f));
L_1B3AA81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x6u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B3AA40;
    goto L_1B3AA94;
L_1B3AA94:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
L_1B3AA97:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    if (!f.zf) goto L_1B3A9F0;
    goto L_1B3AAA4;
L_1B3AAA4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(logic32(0, &f));
L_1B3AAA9:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    if (!f.zf) goto L_1B3A9D0;
    goto L_1B3AABA;
L_1B3AABA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B3A650u: goto L_1B3A650; case 0x1B3A664u: goto L_1B3A664; case 0x1B3A668u: goto L_1B3A668; case 0x1B3A671u: goto L_1B3A671; case 0x1B3A6DFu: goto L_1B3A6DF; case 0x1B3A6EDu: goto L_1B3A6ED; case 0x1B3A714u: goto L_1B3A714; case 0x1B3A73Cu: goto L_1B3A73C; case 0x1B3A766u: goto L_1B3A766; case 0x1B3A774u: goto L_1B3A774; case 0x1B3A78Eu: goto L_1B3A78E; case 0x1B3A79Eu: goto L_1B3A79E; case 0x1B3A7CAu: goto L_1B3A7CA; case 0x1B3A7F2u: goto L_1B3A7F2; case 0x1B3A818u: goto L_1B3A818; case 0x1B3A848u: goto L_1B3A848; case 0x1B3A874u: goto L_1B3A874; case 0x1B3A894u: goto L_1B3A894; case 0x1B3A8B9u: goto L_1B3A8B9; case 0x1B3A8D9u: goto L_1B3A8D9; case 0x1B3A8E2u: goto L_1B3A8E2; case 0x1B3A8F8u: goto L_1B3A8F8; case 0x1B3A8FCu: goto L_1B3A8FC; case 0x1B3A94Eu: goto L_1B3A94E; case 0x1B3A953u: goto L_1B3A953; case 0x1B3A957u: goto L_1B3A957; case 0x1B3A958u: goto L_1B3A958; case 0x1B3A97Bu: goto L_1B3A97B; case 0x1B3A980u: goto L_1B3A980; case 0x1B3A985u: goto L_1B3A985; case 0x1B3A990u: goto L_1B3A990; case 0x1B3A9A8u: goto L_1B3A9A8; case 0x1B3A9B0u: goto L_1B3A9B0; case 0x1B3A9B5u: goto L_1B3A9B5; case 0x1B3A9C0u: goto L_1B3A9C0; case 0x1B3A9D0u: goto L_1B3A9D0; case 0x1B3A9E7u: goto L_1B3A9E7; case 0x1B3A9F0u: goto L_1B3A9F0; case 0x1B3AA23u: goto L_1B3AA23; case 0x1B3AA40u: goto L_1B3AA40; case 0x1B3AA43u: goto L_1B3AA43; case 0x1B3AA59u: goto L_1B3AA59; case 0x1B3AA6Eu: goto L_1B3AA6E; case 0x1B3AA81u: goto L_1B3AA81; case 0x1B3AA94u: goto L_1B3AA94; case 0x1B3AA97u: goto L_1B3AA97; case 0x1B3AAA4u: goto L_1B3AAA4; case 0x1B3AAA9u: goto L_1B3AAA9; case 0x1B3AABAu: goto L_1B3AABA; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B3AAFC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3AAFC:
    TS8((uint32_t)(0x20D010Du), (uint8_t)(add8(TL8((uint32_t)(0x20D010Du)), ((uint8_t)ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D030Du), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0D0D04u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xD080706u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xD0A0900u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(0xCCCCCC0Cu))), &f));
    SPILL(); rt_int3(c, 0x1B3AB1Du);
    { SPILL(); rt_call(c, 0x1B3AB1Eu); return; }
}

void f_1B3AB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3AB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1FCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(0x1BF81D9u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(ebx);
    if (f.zf) goto L_1B3AB65;
    goto L_1B3AB4D;
L_1B3AB4D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3AB63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3AB6B;
L_1B3AB65:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3AB6Bu; SPILL(); f_1B392F0(c); RELOAD();
L_1B3AB6B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF81B4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(TL32((uint32_t)(0x1BF81ACu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF81B0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFE10u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3ABA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x1B3ABB2u; SPILL(); f_1B2A220(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3ABC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3ABEAu; SPILL(); f_1B39170(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(edx);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3AD55;
    goto L_1B3ABFB;
L_1B3ABFB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
L_1B3AC01:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B3AD43;
    goto L_1B3AC15;
L_1B3AC15:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)((uint32_t)(esi + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3AD43;
    goto L_1B3AC29;
L_1B3AC29:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(eax);
L_1B3AC31:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL16((uint32_t)(eax + edx + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    TS16((uint32_t)(ebx + ecx*2), (uint16_t)(((uint16_t)edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFEE0u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(edi + eax + 0x1u));
    TS16((uint32_t)(ebx + ecx*2), (uint16_t)(((uint16_t)edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFEE0u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(edi + eax + 0x2u));
    TS16((uint32_t)(ebx + ecx*2), (uint16_t)(((uint16_t)edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFEE0u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    edi = (uint32_t)(add32(edi, eax, &f));
    TS16((uint32_t)(ebx + ecx*2), (uint16_t)(((uint16_t)edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFEE0u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(edi + eax + 0x2u));
    TS16((uint32_t)(ebx + ecx*2), (uint16_t)(((uint16_t)edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFEE0u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + eax + 0x3u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    TS16((uint32_t)(edi + ecx*2), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFEE0u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE0Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B3AC31;
    goto L_1B3AD31;
L_1B3AD31:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
L_1B3AD43:
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(edx);
    (void)sub32(edx, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B3AC01;
    goto L_1B3AD53;
L_1B3AD53:
    esi = (uint32_t)(logic32(0, &f));
L_1B3AD55:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFED0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3ADB3;
    goto L_1B3AD5E;
L_1B3AD5E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1B3ADA3;
    goto L_1B3AD6C;
L_1B3AD6C:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B3AE54u)); goto L_dispatch; }
L_1B3AD73:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_1B3ADA6;
L_1B3AD86:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B3ADA6;
L_1B3AD8A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_1B3ADA6;
L_1B3AD93:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_1B3ADA6;
L_1B3AD9C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_1B3ADA6;
L_1B3ADA3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_1B3ADA6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x1B3ADB3u; SPILL(); f_1B2A100(c); RELOAD();
L_1B3ADB3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3ADD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3AE00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_1B3AE1C;
    goto L_1B3AE07;
L_1B3AE07:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3AE0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3AE1C;
    goto L_1B3AE12;
L_1B3AE12:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3AE1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3AE1C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(ecx, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1B3AE41;
    goto L_1B3AE29;
L_1B3AE29:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3AE30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3AE41;
    goto L_1B3AE34;
L_1B3AE34:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3AE41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3AE41:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B3AE4Bu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B3AB20u: goto L_1B3AB20; case 0x1B3AB4Du: goto L_1B3AB4D; case 0x1B3AB65u: goto L_1B3AB65; case 0x1B3AB6Bu: goto L_1B3AB6B; case 0x1B3ABFBu: goto L_1B3ABFB; case 0x1B3AC01u: goto L_1B3AC01; case 0x1B3AC15u: goto L_1B3AC15; case 0x1B3AC29u: goto L_1B3AC29; case 0x1B3AC31u: goto L_1B3AC31; case 0x1B3AD31u: goto L_1B3AD31; case 0x1B3AD43u: goto L_1B3AD43; case 0x1B3AD53u: goto L_1B3AD53; case 0x1B3AD55u: goto L_1B3AD55; case 0x1B3AD5Eu: goto L_1B3AD5E; case 0x1B3AD6Cu: goto L_1B3AD6C; case 0x1B3AD73u: goto L_1B3AD73; case 0x1B3AD86u: goto L_1B3AD86; case 0x1B3AD8Au: goto L_1B3AD8A; case 0x1B3AD93u: goto L_1B3AD93; case 0x1B3AD9Cu: goto L_1B3AD9C; case 0x1B3ADA3u: goto L_1B3ADA3; case 0x1B3ADA6u: goto L_1B3ADA6; case 0x1B3ADB3u: goto L_1B3ADB3; case 0x1B3AE07u: goto L_1B3AE07; case 0x1B3AE12u: goto L_1B3AE12; case 0x1B3AE1Cu: goto L_1B3AE1C; case 0x1B3AE29u: goto L_1B3AE29; case 0x1B3AE34u: goto L_1B3AE34; case 0x1B3AE41u: goto L_1B3AE41; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B3AE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3AE70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x60u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3AEDB;
    goto L_1B3AE7D;
L_1B3AE7D:
    fpush(c, MF64((uint32_t)(0x1BA0690u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
L_1B3AE8E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B3AECE;
    goto L_1B3AE97;
L_1B3AE97:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFF8u)));
    ST(0) = fabs(ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B3AECA;
    goto L_1B3AEA4;
L_1B3AEA4:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFFCu)));
    ST(0) = fabs(ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B3AECA;
    goto L_1B3AEB1;
L_1B3AEB1:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = fabs(ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B3AECA;
    goto L_1B3AEBD;
L_1B3AEBD:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ST(0) = fabs(ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1B3AECE;
    goto L_1B3AECA;
L_1B3AECA:
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(edx));
    edi = (uint32_t)(inc32(edi, &f));
L_1B3AECE:
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x60u)), &f);
    if ((f.sf != f.of)) goto L_1B3AE8E;
    goto L_1B3AED7;
L_1B3AED7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3AEDB:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3AEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3AEF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x224u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_1B3AF6C;
    goto L_1B3AF32;
L_1B3AF32:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1BA094Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0940u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C111B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x608u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0934u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3AF64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1B3AF6C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0940u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t v_ = 0x1BA094Cu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x1B991DCu)); esp -= 4; M32(esp) = 0x1B3AFA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3AFDB;
    goto L_1B3AFB0;
L_1B3AFB0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B3AFBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3AFD4;
    goto L_1B3AFC0;
L_1B3AFC0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3AFD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3AFD4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B3B3AC;
L_1B3AFDB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_1B3AFE4;
    goto L_1B3AFE2;
L_1B3AFE2:
    esi = (uint32_t)(eax);
L_1B3AFE4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3AFFAu; SPILL(); f_1B83450(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3B01B;
    goto L_1B3B007;
L_1B3B007:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3B018u; SPILL(); f_1B833D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B3B01B:
    eax = (uint32_t)((uint32_t)(esi*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1B3B02Au; SPILL(); f_1B83B30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    eax = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B3B042u; SPILL(); f_1B3AE70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3B083;
    goto L_1B3B04C;
L_1B3B04C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B3B058u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3B07C;
    goto L_1B3B062;
L_1B3B062:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B07Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B07C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B3B3AC;
L_1B3B083:
    (void)sub8(TL8((uint32_t)(0x1BF81D9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3B0B1;
    goto L_1B3B08C;
L_1B3B08C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B3B098u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3B3AA;
    goto L_1B3B0A6;
L_1B3B0A6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_1B3B396;
L_1B3B0B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(0x1BF81B4u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(TL32((uint32_t)(0x1BF81B8u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edi = (uint32_t)(TL32((uint32_t)(0x1BF81BCu)));
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF81E0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(ecx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B0F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B104u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3B12E;
    goto L_1B3B116;
L_1B3B116:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = c->xmm[1].u[0];
    goto L_1B3B136;
L_1B3B12E:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = c->xmm[0].u[0];
L_1B3B136:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3B145;
    goto L_1B3B13A;
L_1B3B13A:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
L_1B3B145:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B3B158u; SPILL(); f_1B2A220(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B170u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFED0u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(eax);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B198u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B1AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFF04u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1B3B20Fu; SPILL(); f_1B2A010(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3B222u; SPILL(); f_1B2A080(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDECu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3B2C1;
    goto L_1B3B22E;
L_1B3B22E:
    edi = (uint32_t)(edi);
L_1B3B230:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(edx);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)(eax + ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDF0u));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFE04u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE10u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B3B2B4u; SPILL(); f_1B2B520(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFDECu)), &f);
    if ((f.sf != f.of)) goto L_1B3B230;
    goto L_1B3B2C1;
L_1B3B2C1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFED0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3B31F;
    goto L_1B3B2CA;
L_1B3B2CA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1B3B30F;
    goto L_1B3B2D8;
L_1B3B2D8:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B3B3C8u)); goto L_dispatch; }
L_1B3B2DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_1B3B312;
L_1B3B2F2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B3B312;
L_1B3B2F6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_1B3B312;
L_1B3B2FF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_1B3B312;
L_1B3B308:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_1B3B312;
L_1B3B30F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_1B3B312:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x1B3B31Fu; SPILL(); f_1B2A100(c); RELOAD();
L_1B3B31F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B33Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B372u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x1B3B37Du; SPILL(); f_1B2A1C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B3B389u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1B3B3AA;
    goto L_1B3B393;
L_1B3B393:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B3B396:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B3AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B3AA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1B3B3AC:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B3B3BFu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B3AEF0u: goto L_1B3AEF0; case 0x1B3AF32u: goto L_1B3AF32; case 0x1B3AF6Cu: goto L_1B3AF6C; case 0x1B3AFB0u: goto L_1B3AFB0; case 0x1B3AFC0u: goto L_1B3AFC0; case 0x1B3AFD4u: goto L_1B3AFD4; case 0x1B3AFDBu: goto L_1B3AFDB; case 0x1B3AFE2u: goto L_1B3AFE2; case 0x1B3AFE4u: goto L_1B3AFE4; case 0x1B3B007u: goto L_1B3B007; case 0x1B3B01Bu: goto L_1B3B01B; case 0x1B3B04Cu: goto L_1B3B04C; case 0x1B3B062u: goto L_1B3B062; case 0x1B3B07Cu: goto L_1B3B07C; case 0x1B3B083u: goto L_1B3B083; case 0x1B3B08Cu: goto L_1B3B08C; case 0x1B3B0A6u: goto L_1B3B0A6; case 0x1B3B0B1u: goto L_1B3B0B1; case 0x1B3B116u: goto L_1B3B116; case 0x1B3B12Eu: goto L_1B3B12E; case 0x1B3B136u: goto L_1B3B136; case 0x1B3B13Au: goto L_1B3B13A; case 0x1B3B145u: goto L_1B3B145; case 0x1B3B22Eu: goto L_1B3B22E; case 0x1B3B230u: goto L_1B3B230; case 0x1B3B2C1u: goto L_1B3B2C1; case 0x1B3B2CAu: goto L_1B3B2CA; case 0x1B3B2D8u: goto L_1B3B2D8; case 0x1B3B2DFu: goto L_1B3B2DF; case 0x1B3B2F2u: goto L_1B3B2F2; case 0x1B3B2F6u: goto L_1B3B2F6; case 0x1B3B2FFu: goto L_1B3B2FF; case 0x1B3B308u: goto L_1B3B308; case 0x1B3B30Fu: goto L_1B3B30F; case 0x1B3B312u: goto L_1B3B312; case 0x1B3B31Fu: goto L_1B3B31F; case 0x1B3B393u: goto L_1B3B393; case 0x1B3B396u: goto L_1B3B396; case 0x1B3B3AAu: goto L_1B3B3AA; case 0x1B3B3ACu: goto L_1B3B3AC; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B3B3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3B3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), edi, &f);
    if (f.zf) goto L_1B3B43E;
    goto L_1B3B407;
L_1B3B407:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1BA0968u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1BA0940u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C111BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x643u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0934u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B436u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1B3B43E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0940u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t v_ = 0x1BA0968u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x1B991DCu)); esp -= 4; M32(esp) = 0x1B3B46Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)((uint32_t)(edi*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1B3B47Cu; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ebx = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3B48Bu; SPILL(); f_1B3AE70(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3B52D;
    goto L_1B3B49F;
L_1B3B49F:
L_1B3B4A0:
    edi = (uint32_t)(TL32((uint32_t)(ebx + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B3B4BD;
    goto L_1B3B4AD;
L_1B3B4AD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), edx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B3B4BD:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B3B4A0;
    goto L_1B3B4C2;
L_1B3B4C2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B3B52D;
    goto L_1B3B4C8;
L_1B3B4C8:
    (void)sub32(TL32((uint32_t)(esi + 0x70u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B3B52D;
    goto L_1B3B4CE;
L_1B3B4CE:
    (void)sub32(TL32((uint32_t)(esi + 0x74u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B3B52D;
    goto L_1B3B4D4;
L_1B3B4D4:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C050u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B4E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B3B4F3;
    goto L_1B3B4EA;
L_1B3B4EA:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B4F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B4F3:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3B51Bu; SPILL(); f_1B3AB20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B524u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B52Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B52D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B3B539u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3B554;
    goto L_1B3B540;
L_1B3B540:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B554u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B554:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B3B564u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3B570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3B570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), esi, &f);
    if (f.zf) goto L_1B3B5C4;
    goto L_1B3B58D;
L_1B3B58D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1BA0980u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1BA0940u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C111C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x85Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0934u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B5BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1B3B5C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0940u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t v_ = 0x1BA0980u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1B991DCu)); esp -= 4; M32(esp) = 0x1B3B5EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C050u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B602u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3B611;
    goto L_1B3B608;
L_1B3B608:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B611u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B611:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x280u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B61Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x288u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B62Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x284u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B63Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B64Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x210u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B65Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x16Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B66Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(edi + 0x32u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B67Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B689u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x154u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B697u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(edi + 0x31u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B3B6AD;
    goto L_1B3B69D;
L_1B3B69D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B6ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B6AD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B6B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B6BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B3B6CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B3B6E3;
    goto L_1B3B6CF;
L_1B3B6CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B6E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B6E3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3B6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3B6F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), edi, &f);
    if (f.zf) goto L_1B3B744;
    goto L_1B3B70D;
L_1B3B70D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1BA09B0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1BA0940u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AEC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C111CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x88Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0934u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B73Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1B991E0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1B3B744:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0940u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t v_ = 0x1BA09B0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x1B991DCu)); esp -= 4; M32(esp) = 0x1B3B770u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C111C8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3B7A4;
    goto L_1B3B779;
L_1B3B779:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    TS32((uint32_t)(0x1C111C8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C111C8u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA09A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99174u)); esp -= 4; M32(esp) = 0x1B3B792u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1B98A00u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C111C4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B3B7A1u; SPILL(); f_1B833AE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B3B7A4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x1C111C4u)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C050u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B7C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1B3B7CF;
    goto L_1B3B7C6;
L_1B3B7C6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B7CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B7CF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B7D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B7E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(ebx + 0x31u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B3B817;
    goto L_1B3B7EE;
L_1B3B7EE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1E0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B800u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B815u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3B827;
L_1B3B817:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B827u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B827:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B83Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B84Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3B877;
    goto L_1B3B853;
L_1B3B853:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1B3B860:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3B86Bu; SPILL(); f_1B3B3E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ecx)), &f);
    if ((f.sf != f.of)) goto L_1B3B860;
    goto L_1B3B877;
L_1B3B877:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1B8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B883u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B894u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B8A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B8B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x210u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B8C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x32u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x154u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B8D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B8DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B8E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    { uint32_t t_ = TL32((uint32_t)(0x1B991D4u)); esp -= 4; M32(esp) = 0x1B3B8F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3B912;
    goto L_1B3B8FE;
L_1B3B8FE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B912u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B912:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3B920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3B920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x4u, &f);
    ebx = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_1B3B943;
    goto L_1B3B92F;
L_1B3B92F:
    { uint32_t v_ = 0x1BA09D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B3B93Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1B3B943:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C050u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B954u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3B963;
    goto L_1B3B95A;
L_1B3B95A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B963u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B963:
    (void)sub8(TL8((uint32_t)(ebx + 0x31u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B3B978;
    goto L_1B3B969;
L_1B3B969:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3B978u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B978:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B3B98Eu; SPILL(); f_1B3AEF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3B99A;
    goto L_1B3B992;
L_1B3B992:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + eax*4 + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_1B3B99A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3B9B0;
    goto L_1B3B99E;
L_1B3B99E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B9A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3B9B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3B9B0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B3B9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3B9C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3BA2A;
    goto L_1B3B9CE;
L_1B3B9CE:
    { uint32_t v_ = 0x1BA0880u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0838u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0824u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99158u)); esp -= 4; M32(esp) = 0x1B3B9E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B3BA2A;
    goto L_1B3B9F0;
L_1B3B9F0:
    { uint32_t t_ = TL32((uint32_t)(0x1B9915Cu)); esp -= 4; M32(esp) = 0x1B3B9F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3BA16;
    goto L_1B3B9FA;
L_1B3B9FA:
    { uint32_t v_ = 0x1BA0880u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0838u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99160u)); esp -= 4; M32(esp) = 0x1B3BA0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3BA17;
    goto L_1B3BA16;
L_1B3BA16:
    SPILL(); rt_int3(c, 0x1B3BA16u);
L_1B3BA17:
    { uint32_t v_ = 0xD5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0838u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99164u)); esp -= 4; M32(esp) = 0x1B3BA27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B3BA2A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.sf) goto L_1B3BA5F;
    goto L_1B3BA32;
L_1B3BA32:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)((uint32_t)(esp));
L_1B3BA40:
    eax = (uint32_t)((uint32_t)(ecx + esi));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + ebx)));
    (void)sub32(edi, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BA56;
    goto L_1B3BA51;
L_1B3BA51:
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    goto L_1B3BA5B;
L_1B3BA56:
    if ((f.sf == f.of)) goto L_1B3BA62;
    goto L_1B3BA58;
L_1B3BA58:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
L_1B3BA5B:
    (void)sub32(esi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BA40;
    goto L_1B3BA5F;
L_1B3BA5F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1B3BA62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3BA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3BA70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x2Cu)), esi, &f);
    if (f.zf) goto L_1B3BAA8;
    goto L_1B3BA7B;
L_1B3BA7B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x5u), &f);
    if (f.zf) goto L_1B3BA88;
    goto L_1B3BA85;
L_1B3BA85:
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
L_1B3BA88:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B3BA8D;
    goto L_1B3BA8C;
L_1B3BA8C:
    ebx = (uint32_t)(inc32(ebx, &f));
L_1B3BA8D:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BA94u; SPILL(); f_1B50040(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(edi + 0x70u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ebx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3BAA8:
    (void)sub32(TL32((uint32_t)(edi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B3BAC7;
    goto L_1B3BAAE;
L_1B3BAAE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BAB5u; SPILL(); f_1B50040(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(edi + 0x70u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
L_1B3BAC7:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3BACEu; SPILL(); f_1B3A090(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + edx*4));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3BAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3BAE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C050u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3BAF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B3BB07;
    goto L_1B3BAFE;
L_1B3BAFE:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3BB07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3BB07:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3BB0Fu; SPILL(); f_1B3BA70(c); RELOAD();
    TS32((uint32_t)(0x1BF81C4u), (uint32_t)(sub32(TL32((uint32_t)(0x1BF81C4u)), eax, &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x68u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BB22u; SPILL(); f_1B7C240(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3BB32;
    goto L_1B3BB26;
L_1B3BB26:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3BB32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3BB32:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3BB4D;
    goto L_1B3BB39;
L_1B3BB39:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE4u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3BB46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x0u));
L_1B3BB4D:
    esi = (uint32_t)((uint32_t)(edi + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
L_1B3BB57:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3BB7E;
    goto L_1B3BB5D;
L_1B3BB5D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3BB66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3BB6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3BB78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3BB7E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_1B3BB57;
    goto L_1B3BB86;
L_1B3BB86:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3BB9E;
    goto L_1B3BB8E;
L_1B3BB8E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BB94u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x0u));
L_1B3BB9E:
    TS32((uint32_t)(edi + 0x60u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B3BBBB;
    goto L_1B3BBA9;
L_1B3BBA9:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3BBB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3BBBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3BBBB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3BBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3BBD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B3BC03;
    goto L_1B3BBE0;
L_1B3BBE0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3BBFC;
    goto L_1B3BBE6;
L_1B3BBE6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3BBF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3BBFC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B3BC03:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B3BC2F;
    goto L_1B3BC0E;
L_1B3BC0E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3BC28;
    goto L_1B3BC12;
L_1B3BC12:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3BC22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3BC28:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B3BC2F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3BC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3BC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BC66;
    goto L_1B3BC59;
L_1B3BC59:
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3BC66u; SPILL(); f_1B39C40(c); RELOAD();
L_1B3BC66:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BC90;
    goto L_1B3BC78;
L_1B3BC78:
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BC8Du; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B3BC90:
    edi = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x2Cu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(ebx);
    if (f.zf) goto L_1B3BCA5;
    goto L_1B3BC9B;
L_1B3BC9B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xBu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_1B3BCA5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3BCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3BCB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BD14;
    goto L_1B3BCC0;
L_1B3BCC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(eax);
    goto L_1B3BCD0;
L_1B3BCD0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub8(TL8((uint32_t)(esi + eax + 0x1Cu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    if (f.zf) goto L_1B3BD0C;
    goto L_1B3BCDD;
L_1B3BCDD:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS8((uint32_t)(eax + 0x18u), (uint8_t)((uint8_t)0x0u));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BD0C;
    goto L_1B3BCE9;
L_1B3BCE9:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B390A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BD09u; SPILL(); f_1B84E70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1B3BD0C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B3BCD0;
    goto L_1B3BD12;
L_1B3BD12:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B3BD14:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3BD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3BD20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BF81B0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BD84;
    goto L_1B3BD47;
L_1B3BD47:
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B3BD50:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1B3BD5C;
    goto L_1B3BD57;
L_1B3BD57:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B3BD62;
L_1B3BD5C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx)));
L_1B3BD62:
    (void)sub32(ebx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B3BD7B;
    goto L_1B3BD66;
L_1B3BD66:
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1B3BD6F;
    goto L_1B3BD6A;
L_1B3BD6A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B3BD75;
L_1B3BD6F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx)));
L_1B3BD75:
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(ebx));
L_1B3BD7B:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf != f.of)) goto L_1B3BD50;
    goto L_1B3BD84;
L_1B3BD84:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BD9Du; SPILL(); f_1B38A30(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x58u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B3BDF0;
    goto L_1B3BDB1;
L_1B3BDB1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BDC5;
    goto L_1B3BDB8;
L_1B3BDB8:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4Cu));
    esp -= 4; M32(esp) = 0x1B3BDC5u; SPILL(); f_1B1CA90(c); RELOAD();
L_1B3BDC5:
    TS32((uint32_t)(edi + 0x58u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x58u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BDF0;
    goto L_1B3BDD7;
L_1B3BDD7:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BDF0;
    goto L_1B3BDDB;
L_1B3BDDB:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BDEDu; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B3BDF0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BE06u; SPILL(); f_1B833D0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3C00E;
    goto L_1B3BE1C;
L_1B3BE1C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    goto L_1B3BE26;
L_1B3BE21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(logic32(0, &f));
L_1B3BE26:
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B3BE30;
    goto L_1B3BE2B;
L_1B3BE2B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B3BE39;
L_1B3BE30:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax)));
L_1B3BE39:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    TS32((uint32_t)(esi + eax*4), (uint32_t)(ecx));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BE5E;
    goto L_1B3BE4F;
L_1B3BE4F:
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3BE5Cu; SPILL(); f_1B39E00(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
L_1B3BE5E:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BE8D;
    goto L_1B3BE70;
L_1B3BE70:
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BE88u; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(logic32(0, &f));
L_1B3BE8D:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    if (f.zf) goto L_1B3BEA8;
    goto L_1B3BE9A;
L_1B3BE9A:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
L_1B3BEA8:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BFFA;
    goto L_1B3BEC7;
L_1B3BEC7:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B3BED0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x4u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_1B3BF7C;
    goto L_1B3BEE6;
L_1B3BEE6:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B3BF03;
    goto L_1B3BEEA;
L_1B3BEEA:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)((uint32_t)(ecx + 0xCu));
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B3BF03;
    goto L_1B3BEF3;
L_1B3BEF3:
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE4u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE4u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1B3BF75;
    goto L_1B3BF03;
L_1B3BF03:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BF1D;
    goto L_1B3BF10;
L_1B3BF10:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3BF1Du; SPILL(); f_1B39EA0(c); RELOAD();
L_1B3BF1D:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BF46;
    goto L_1B3BF2F;
L_1B3BF2F:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BF43u; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B3BF46:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(ecx + edi*8));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B3BF5A;
    goto L_1B3BF4F;
L_1B3BF4F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
L_1B3BF5A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B3BF5D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    M16((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint16_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_1B3BF8A;
L_1B3BF75:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFDEu)));
L_1B3BF7C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B3BF5D;
    goto L_1B3BF80;
L_1B3BF80:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f));
L_1B3BF8A:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x2Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)edx));
    if (!f.zf) goto L_1B3BED0;
    goto L_1B3BF9D;
L_1B3BF9D:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_1B3BFFA;
    goto L_1B3BFA2;
L_1B3BFA2:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BFBC;
    goto L_1B3BFAF;
L_1B3BFAF:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3BFBCu; SPILL(); f_1B39EA0(c); RELOAD();
L_1B3BFBC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3BFE6;
    goto L_1B3BFCE;
L_1B3BFCE:
    edx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3BFE3u; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B3BFE6:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + ebx*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3BFFA;
    goto L_1B3BFEF;
L_1B3BFEF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_1B3BFFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x20u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf != f.of)) goto L_1B3BE21;
    goto L_1B3C00E;
L_1B3C00E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3C020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B3C08A;
    goto L_1B3C02E;
L_1B3C02E:
    { uint32_t v_ = 0x1BA0880u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0838u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0824u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99158u)); esp -= 4; M32(esp) = 0x1B3C048u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B3C08A;
    goto L_1B3C050;
L_1B3C050:
    { uint32_t t_ = TL32((uint32_t)(0x1B9915Cu)); esp -= 4; M32(esp) = 0x1B3C056u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3C076;
    goto L_1B3C05A;
L_1B3C05A:
    { uint32_t v_ = 0x1BA0880u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0838u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99160u)); esp -= 4; M32(esp) = 0x1B3C06Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3C077;
    goto L_1B3C076;
L_1B3C076:
    SPILL(); rt_int3(c, 0x1B3C076u);
L_1B3C077:
    { uint32_t v_ = 0x94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0838u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99164u)); esp -= 4; M32(esp) = 0x1B3C087u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B3C08A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C095u; SPILL(); f_1B39B90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3C0B0;
    goto L_1B3C0A5;
L_1B3C0A5:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C0B0u; SPILL(); f_1B39CD0(c); RELOAD();
L_1B3C0B0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3C0DE;
    goto L_1B3C0C4;
L_1B3C0C4:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3C0D9u; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(logic32(0, &f));
L_1B3C0DE:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    if (f.zf) goto L_1B3C101;
    goto L_1B3C0E7;
L_1B3C0E7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    TS8((uint32_t)(eax + 0x1Cu), (uint8_t)((uint8_t)0x0u));
L_1B3C101:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3C110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.sf) goto L_1B3C198;
    goto L_1B3C120;
L_1B3C120:
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1B3C130:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1B3C15A;
    goto L_1B3C13C;
L_1B3C13C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B3C157;
    goto L_1B3C142;
L_1B3C142:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C152u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_1B3C157:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B3C15A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1B3C180;
    goto L_1B3C164;
L_1B3C164:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B3C17D;
    goto L_1B3C168;
L_1B3C168:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C178u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_1B3C17D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B3C180:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, edi, &f);
    if ((f.sf == f.of)) goto L_1B3C130;
    goto L_1B3C18E;
L_1B3C18E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B3C198:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3C1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.sf) goto L_1B3C23C;
    goto L_1B3C1C0;
L_1B3C1C0:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B3C1D0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1B3C1FC;
    goto L_1B3C1DC;
L_1B3C1DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B3C1F9;
    goto L_1B3C1E3;
L_1B3C1E3:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C1F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B3C1F9:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1B3C1FC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1B3C224;
    goto L_1B3C207;
L_1B3C207:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B3C221;
    goto L_1B3C20B;
L_1B3C20B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C21Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B3C221:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1B3C224:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, edi, &f);
    if ((f.sf == f.of)) goto L_1B3C1D0;
    goto L_1B3C232;
L_1B3C232:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B3C23C:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3C250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.sf) goto L_1B3C2D8;
    goto L_1B3C260;
L_1B3C260:
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1B3C270:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1B3C29A;
    goto L_1B3C27C;
L_1B3C27C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B3C297;
    goto L_1B3C282;
L_1B3C282:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C292u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_1B3C297:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B3C29A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1B3C2C0;
    goto L_1B3C2A4;
L_1B3C2A4:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B3C2BD;
    goto L_1B3C2A8;
L_1B3C2A8:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C2B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_1B3C2BD:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B3C2C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, edi, &f);
    if ((f.sf == f.of)) goto L_1B3C270;
    goto L_1B3C2CE;
L_1B3C2CE:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B3C2D8:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3C360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B3C360;
L_1B3C2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B3C325u; SPILL(); f_1B3B9C0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B3C340;
    goto L_1B3C32A;
L_1B3C32A:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C335u; SPILL(); f_1B3C020(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C340u; SPILL(); f_1B3B9C0(c); RELOAD();
L_1B3C340:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx + 0x4u));
    esp -= 4; M32(esp) = 0x1B3C34Fu; SPILL(); f_1B3BC40(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x1B3C357u; SPILL(); f_1B3BBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3C360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_1B3C2F0;
}

void f_1B3C370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C385u; SPILL(); f_1B3C110(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3C512;
    goto L_1B3C398;
L_1B3C398:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_1B3C3A4;
L_1B3C3A1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1B3C3A4:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3C3BF;
    goto L_1B3C3B1;
L_1B3C3B1:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x1B3C3BFu; SPILL(); f_1B390D0(c); RELOAD();
L_1B3C3BF:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x44u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3C3ED;
    goto L_1B3C3D2;
L_1B3C3D2:
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3C3EAu; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B3C3ED:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    if (f.zf) goto L_1B3C409;
    goto L_1B3C3FB;
L_1B3C3FB:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(ebx));
L_1B3C409:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3C504;
    goto L_1B3C42A;
L_1B3C42A:
    goto L_1B3C433;
L_1B3C430:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_1B3C433:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    edi = (uint32_t)(TL16((uint32_t)(edx + eax*8 + 0x6u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    goto L_1B3C453;
L_1B3C450:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B3C453:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ebx = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1B3C46C;
    goto L_1B3C46A;
L_1B3C46A:
    ebx = (uint32_t)(edi);
L_1B3C46C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3C48E;
    goto L_1B3C47E;
L_1B3C47E:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C48Bu; SPILL(); f_1B39D60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B3C48E:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3C4BE;
    goto L_1B3C4A0;
L_1B3C4A0:
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3C4B8u; SPILL(); f_1B72E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B3C4BE:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    if ((!f.zf && f.sf == f.of)) goto L_1B3C450;
    goto L_1B3C4F2;
L_1B3C4F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if ((f.sf != f.of)) goto L_1B3C430;
    goto L_1B3C502;
L_1B3C502:
    ebx = (uint32_t)(logic32(0, &f));
L_1B3C504:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    if (!f.zf) goto L_1B3C3A1;
    goto L_1B3C511;
L_1B3C511:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B3C512:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3C520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C520:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B3C528u; SPILL(); f_1B3C110(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B3C551;
    goto L_1B3C52E;
L_1B3C52E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3C54A;
    goto L_1B3C534;
L_1B3C534:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C544u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3C54A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B3C551:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B3C57D;
    goto L_1B3C55C;
L_1B3C55C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3C576;
    goto L_1B3C560;
L_1B3C560:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C570u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3C576:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B3C57D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3C580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    TS8((uint32_t)(edi + 0x24u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B3C590u; SPILL(); f_1B3BAE0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    M32((uint32_t)(edi + 0x6Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B3C5A2u; SPILL(); f_1B3C110(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x40u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B3C5CD;
    goto L_1B3C5A8;
L_1B3C5A8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3C5C6;
    goto L_1B3C5AF;
L_1B3C5AF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C5BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x0u));
L_1B3C5C6:
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_1B3C5CD:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(edi + 0x58u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1B3C5E2u; SPILL(); f_1B3C1B0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B3C619;
    goto L_1B3C5E8;
L_1B3C5E8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3C606;
    goto L_1B3C5EF;
L_1B3C5EF:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C5FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_1B3C606:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3C619:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3C630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C630:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B3C638u; SPILL(); f_1B3C1B0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B3C661;
    goto L_1B3C63E;
L_1B3C63E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3C65A;
    goto L_1B3C644;
L_1B3C644:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C654u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3C65A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B3C661:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B3C68D;
    goto L_1B3C66C;
L_1B3C66C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3C686;
    goto L_1B3C670;
L_1B3C670:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C680u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3C686:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B3C68D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3C690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C690:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B3C698u; SPILL(); f_1B3C250(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B3C6C1;
    goto L_1B3C69E;
L_1B3C69E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3C6BA;
    goto L_1B3C6A4;
L_1B3C6A4:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C6B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3C6BA:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B3C6C1:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B3C6ED;
    goto L_1B3C6CC;
L_1B3C6CC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3C6E6;
    goto L_1B3C6D0;
L_1B3C6D0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C6E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3C6E6:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B3C6ED:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3C6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C6F0:
    esp += 4; SPILL(); return;
}

void f_1B3C700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x218u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3C743u; SPILL(); f_1B3BD20(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C751u; SPILL(); f_1B39FC0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C75Fu; SPILL(); f_1B3C370(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x70u)), edi, &f);
    if (f.zf) goto L_1B3C8B4;
    goto L_1B3C768;
L_1B3C768:
    (void)sub32(TL32((uint32_t)(esi + 0x74u)), edi, &f);
    if (f.zf) goto L_1B3C8B4;
    goto L_1B3C771;
L_1B3C771:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x28u)) & (uint8_t)0x7u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B3C7DB;
    goto L_1B3C778;
L_1B3C778:
    eax = (uint32_t)(TL32((uint32_t)(0x1C110D8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0A50u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3C794u; SPILL(); f_1B732D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x5u), &f);
    if (f.zf) goto L_1B3C7A4;
    goto L_1B3C7A1;
L_1B3C7A1:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
L_1B3C7A4:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B3C7AA;
    goto L_1B3C7A9;
L_1B3C7A9:
    eax = (uint32_t)(inc32(eax, &f));
L_1B3C7AA:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C050u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x13Cu)));
    { uint32_t v_ = 0x6030Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0924u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3C7D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
L_1B3C7DB:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x28u)) & (uint8_t)0x18u), &f);
    if (f.zf) goto L_1B3C82D;
    goto L_1B3C7E1;
L_1B3C7E1:
    eax = (uint32_t)(TL32((uint32_t)(0x1C110D8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0A30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3C7FDu; SPILL(); f_1B732D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C050u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x13Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0x6030Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0924u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3C82Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
L_1B3C82D:
    edi = (uint32_t)((uint32_t)(esi + 0x2Cu));
    ebx = (uint32_t)((uint32_t)0x2u);
L_1B3C835:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B3C854;
    goto L_1B3C83A;
L_1B3C83A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C847u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C854u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3C854:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1B3C835;
    goto L_1B3C85A;
L_1B3C85A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C110D8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C868u; SPILL(); f_1B39370(c); RELOAD();
    TS32((uint32_t)(0x1C110D8u), (uint32_t)(inc32(TL32((uint32_t)(0x1C110D8u)), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C875u; SPILL(); f_1B3A100(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1B3C880u; SPILL(); f_1B3C250(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF0u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_1B3C8BF;
    goto L_1B3C88A;
L_1B3C88A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3C8BF;
    goto L_1B3C894;
L_1B3C894:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3C8A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B3C8B0u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B3C8B4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1B3C8BFu; SPILL(); f_1B3C690(c); RELOAD();
L_1B3C8BF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B3C8CBu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3C960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C960:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x1B3C96Bu; SPILL(); f_1B3BCB0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3C972u; SPILL(); f_1B3C700(c); RELOAD();
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x24u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1B3C97Du; SPILL(); f_1B3BA70(c); RELOAD();
    TS32((uint32_t)(0x1BF81C4u), (uint32_t)(add32(TL32((uint32_t)(0x1BF81C4u)), eax, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3C990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1B3C990;
L_1B3C8D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1B99454u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA0A18u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1BA0A0Cu));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1B3C929u; SPILL(); f_1B7C3F0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x24u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    M32((uint32_t)(esi + 0x6Cu)) = c->xmm[0].u[0];
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B3C990:
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3C997u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3C9A5;
    goto L_1B3C99E;
L_1B3C99E:
    ecx = (uint32_t)(eax);
    goto L_1B3C8D0;
L_1B3C9A5:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1B3C9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3C9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3C9F8;
    goto L_1B3C9BB;
L_1B3C9BB:
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA0A18u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1BA0A0Cu));
    esp -= 4; M32(esp) = 0x1B3C9CFu; SPILL(); f_1B3BAE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x1B3C9D7u; SPILL(); f_1B7C290(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x4Cu));
    esp -= 4; M32(esp) = 0x1B3C9DFu; SPILL(); f_1B11960(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x1B3C9E7u; SPILL(); f_1B3C520(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x1B3C9EFu; SPILL(); f_1B3C630(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3C9F5u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B3C9F8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3CA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CA00:
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x34u)), &f)));
    esp += 4; SPILL(); return;
}

void f_1B3CA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CA10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3CA9B;
    goto L_1B3CA1D;
L_1B3CA1D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B3CA32;
    goto L_1B3CA26;
L_1B3CA26:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B3CA32;
    goto L_1B3CA2D;
L_1B3CA2D:
    esi = (uint32_t)((uint32_t)0x1u);
L_1B3CA32:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_1B3CA40;
    goto L_1B3CA36;
L_1B3CA36:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_1B3CA40:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax*8 + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3CA5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B3CA70;
    goto L_1B3CA62;
L_1B3CA62:
    { uint32_t v_ = 0x1BA0AE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991ECu)); esp -= 4; M32(esp) = 0x1B3CA6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B3CA70:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3CA88;
    goto L_1B3CA7F;
L_1B3CA7F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3CA88:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B3CA97;
    goto L_1B3CA8D;
L_1B3CA8D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B3CA90:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B3CA90;
    goto L_1B3CA97;
L_1B3CA97:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3CA9B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3CAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CAA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3CABB;
    goto L_1B3CAAF;
L_1B3CAAF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B3CABB;
    goto L_1B3CAB6;
L_1B3CAB6:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B3CAD1;
    goto L_1B3CABB;
L_1B3CABB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B3CAD1:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1B3CAE7;
    goto L_1B3CAD9;
L_1B3CAD9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B3CAE7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3CAF9;
    goto L_1B3CAED;
L_1B3CAED:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1B3CB07;
L_1B3CAF9:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1B3CB07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B3CB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3CB38;
    goto L_1B3CB2C;
L_1B3CB2C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B3CB38;
    goto L_1B3CB33;
L_1B3CB33:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B3CB3E;
    goto L_1B3CB38;
L_1B3CB38:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B3CB3E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1B3CB6B;
    goto L_1B3CB4A;
L_1B3CB4A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)((uint32_t)(edi + esi*8));
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_1B3CB6B;
    goto L_1B3CB57;
L_1B3CB57:
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    eax = (uint32_t)((uint32_t)(eax + ecx*8 + 0x8u));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B3CB6B:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3CB8B;
    goto L_1B3CB71;
L_1B3CB71:
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1B3CB85;
    goto L_1B3CB78;
L_1B3CB78:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_1B3CB93;
    goto L_1B3CB85;
L_1B3CB85:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3CB71;
    goto L_1B3CB8B;
L_1B3CB8B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B3CB93:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B3CBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CBA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B3CBB0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x250u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3CBC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + esi*4), (uint32_t)(eax));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B3CBB0;
    goto L_1B3CBC9;
L_1B3CBC9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3CBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CBD0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1B3CC07;
    goto L_1B3CBDB;
L_1B3CBDB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1B3CBE0:
    esi = (uint32_t)(logic32(0, &f));
L_1B3CBE2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x250u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3CBF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + esi*4), (uint32_t)(eax));
    TS8((uint32_t)(edi + esi + 0x1Cu), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B3CBE2;
    goto L_1B3CBFF;
L_1B3CBFF:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1B3CBE0;
    goto L_1B3CC06;
L_1B3CC06:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B3CC07:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3CC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CC10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1B3CC4F;
    goto L_1B3CC1B;
L_1B3CC1B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1B3CC20:
    esi = (uint32_t)(logic32(0, &f));
L_1B3CC22:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B3CC41;
    goto L_1B3CC29;
L_1B3CC29:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x254u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3CC3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + esi*4), (uint32_t)(ebx));
    TS8((uint32_t)(esi + edi + 0x1Cu), (uint8_t)(((uint8_t)ebx)));
L_1B3CC41:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B3CC22;
    goto L_1B3CC47;
L_1B3CC47:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1B3CC20;
    goto L_1B3CC4E;
L_1B3CC4E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B3CC4F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3CDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CDB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B3CE1C;
    goto L_1B3CDBB;
L_1B3CDBB:
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), edi, &f);
    if (!f.zf) goto L_1B3CDC5;
    goto L_1B3CDC0;
L_1B3CDC0:
    (void)sub32(TL32((uint32_t)(edi + 0x24u)), edi, &f);
    if (!f.zf) goto L_1B3CE1C;
    goto L_1B3CDC5;
L_1B3CDC5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B3CDD0:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_1B3CDE2;
    goto L_1B3CDDD;
L_1B3CDDD:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFCu), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_1B3CDE2:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3CE14;
    goto L_1B3CDE9;
L_1B3CDE9:
    (void)sub8(TL8((uint32_t)(esi + edi + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3CE14;
    goto L_1B3CDF0;
L_1B3CDF0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x260u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3CE03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1B3CE0F;
    goto L_1B3CE08;
L_1B3CE08:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B3CE14;
    goto L_1B3CE0C;
L_1B3CE0C:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
L_1B3CE0F:
    TS8((uint32_t)(esi + edi + 0x1Cu), (uint8_t)((uint8_t)0x0u));
L_1B3CE14:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B3CDD0;
    goto L_1B3CE1A;
L_1B3CE1A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3CE1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3CE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CE30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3CE4B;
    goto L_1B3CE39;
L_1B3CE39:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3CE43u; SPILL(); f_1B3CDB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B3CE4B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B3CE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CE60:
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
    if (!f.zf) goto L_1B3CFC7;
    goto L_1B3CE78;
L_1B3CE78:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B3CE9C;
    goto L_1B3CE82;
L_1B3CE82:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1B3CE9C;
    goto L_1B3CE89;
L_1B3CE89:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1B3CE9C;
    goto L_1B3CE8E;
L_1B3CE8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3CE9Au; SPILL(); f_1B3CAA0(c); RELOAD();
    goto L_1B3CEC5;
L_1B3CE9C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B3CEAA;
    goto L_1B3CEA2;
L_1B3CEA2:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1B3CEB4;
L_1B3CEAA:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1B3CEB4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
L_1B3CEC5:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1B3CEDB;
    goto L_1B3CECE;
L_1B3CECE:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1B3CEDB;
    goto L_1B3CED2;
L_1B3CED2:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B3CF6A;
    goto L_1B3CEDB;
L_1B3CEDB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3CEE4u; SPILL(); f_1B3CA10(c); RELOAD();
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B3CF07;
    goto L_1B3CEED;
L_1B3CEED:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1B3CF07;
    goto L_1B3CEF4;
L_1B3CEF4:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1B3CF07;
    goto L_1B3CEF9;
L_1B3CEF9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3CF05u; SPILL(); f_1B3CAA0(c); RELOAD();
    goto L_1B3CF30;
L_1B3CF07:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B3CF15;
    goto L_1B3CF0D;
L_1B3CF0D:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_1B3CF1F;
L_1B3CF15:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1B3CF1F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_1B3CF30:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1B3CF42;
    goto L_1B3CF39;
L_1B3CF39:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1B3CF42;
    goto L_1B3CF3D;
L_1B3CF3D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B3CF6A;
    goto L_1B3CF42;
L_1B3CF42:
    (void)sub32(TL32((uint32_t)(0x1C111D8u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1B3CF5F;
    goto L_1B3CF4B;
L_1B3CF4B:
    TS32((uint32_t)(0x1C111D8u), (uint32_t)(inc32(TL32((uint32_t)(0x1C111D8u)), &f)));
    { uint32_t v_ = 0x1BA0B6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B3CF5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B3CF5F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3CF6A:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)((uint32_t)(ecx + edx*8 + 0x8u));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_1B3CF9D;
    goto L_1B3CF75;
L_1B3CF75:
    (void)sub32(TL32((uint32_t)(0x1C111D4u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1B3CF5F;
    goto L_1B3CF7E;
L_1B3CF7E:
    TS32((uint32_t)(0x1C111D4u), (uint32_t)(inc32(TL32((uint32_t)(0x1C111D4u)), &f)));
    { uint32_t v_ = 0x1BA0B38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B3CF8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3CF9D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B3CFB4;
    goto L_1B3CFA8;
L_1B3CFA8:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1B3CFB4;
    goto L_1B3CFAF;
L_1B3CFAF:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B3CFBB;
    goto L_1B3CFB4;
L_1B3CFB4:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    goto L_1B3CFCD;
L_1B3CFBB:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + ecx*8 + 0x8u));
    goto L_1B3CFCD;
L_1B3CFC7:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
L_1B3CFCD:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1B3CFE1;
    goto L_1B3CFD2;
L_1B3CFD2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3CFE1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3CFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3CFF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ecx, &f);
    if (!f.zf) goto L_1B3D009;
    goto L_1B3D003;
L_1B3D003:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B3D047;
    goto L_1B3D009;
L_1B3D009:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B3D017;
    goto L_1B3D00F;
L_1B3D00F:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    goto L_1B3D021;
L_1B3D017:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1B3D021:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B3D026:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B3D04C;
    goto L_1B3D035;
L_1B3D035:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B3D094;
    goto L_1B3D03A;
L_1B3D03A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3D047:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B3D04C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1B3D094;
    goto L_1B3D050;
L_1B3D050:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1B3D094;
    goto L_1B3D055;
L_1B3D055:
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    esi = (uint32_t)((uint32_t)(ebx + eax*8 + 0x8u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3D091;
    goto L_1B3D060;
L_1B3D060:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D070u; SPILL(); f_1B3CB20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B3D091;
    goto L_1B3D074;
L_1B3D074:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), esi, &f);
    if (!f.zf) goto L_1B3D07E;
    goto L_1B3D079;
L_1B3D079:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), esi, &f);
    if (!f.zf) goto L_1B3D091;
    goto L_1B3D07E;
L_1B3D07E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    esi = (uint32_t)(eax);
    goto L_1B3D094;
L_1B3D091:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B3D094:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x20u)), &f);
    if (!f.zf) goto L_1B3D0A0;
    goto L_1B3D09C;
L_1B3D09C:
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_1B3D03A;
    goto L_1B3D0A0;
L_1B3D0A0:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3D0AFu; SPILL(); f_1B3CAA0(c); RELOAD();
    goto L_1B3D026;
}

void f_1B3D0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3D118;
    goto L_1B3D0CE;
L_1B3D0CE:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D0D8u; SPILL(); f_1B3CB20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B3D118;
    goto L_1B3D0DC;
L_1B3D0DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B3D118;
    goto L_1B3D0E8;
L_1B3D0E8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3D0F4;
    goto L_1B3D0EC;
L_1B3D0EC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    goto L_1B3D0FA;
L_1B3D0F4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_1B3D0FA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3D109;
    goto L_1B3D101;
L_1B3D101:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    goto L_1B3D10F;
L_1B3D109:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_1B3D10F:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_1B3D118:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B3D12A;
    goto L_1B3D122;
L_1B3D122:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    goto L_1B3D130;
L_1B3D12A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(esi));
L_1B3D130:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3D143;
    goto L_1B3D137;
L_1B3D137:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B3D143:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B3D150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B3D15Eu; SPILL(); f_1B3CE60(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B3D16A;
    goto L_1B3D164;
L_1B3D164:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3D16A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3D176u; SPILL(); f_1B3D0C0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B3D180;
L_1B3D180:
    TS32((uint32_t)(esi + eax*4), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + eax + 0x1Cu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B3D180;
    goto L_1B3D192;
L_1B3D192:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3D2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D2A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0x2Cu));
    { uint32_t t_ = TL32((uint32_t)(0x1B990B0u)); esp -= 4; M32(esp) = 0x1B3D2B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1B3D2C9;
    goto L_1B3D2B9;
L_1B3D2B9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3D2CE;
    goto L_1B3D2C9;
L_1B3D2C9:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_1B3D2DB;
L_1B3D2CE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1B991E4u)); esp -= 4; M32(esp) = 0x1B3D2DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3D2DB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3D2E4u; SPILL(); f_1B3D150(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_1B3D2F0;
    goto L_1B3D2EC;
L_1B3D2EC:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_1B3D2F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3D300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B3D310;
    goto L_1B3D30C;
L_1B3D30C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B3D310:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3D31D;
    goto L_1B3D319;
L_1B3D319:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B3D31D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D324u; SPILL(); f_1B72EC0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3D330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D330:
    eax = (uint32_t)((uint32_t)0x1BF83BCu);
    esp += 4; SPILL(); return;
}

void f_1B3D340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x6u);
    esi = (uint32_t)(ecx);
    (void)sub32(ebx, edi, &f);
    if ((f.sf != f.of)) goto L_1B3D39F;
    goto L_1B3D364;
L_1B3D364:
    { uint32_t v_ = 0x1BA0DE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0DCCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D380u; SPILL(); f_1B732D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0DC4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D39Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3D364;
    goto L_1B3D39F;
L_1B3D39F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0DC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0DACu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D3C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3D412;
    goto L_1B3D3C4;
L_1B3D3C4:
    { uint32_t v_ = 0x1BA0DE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0DA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D3E0u; SPILL(); f_1B732D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0DC4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D3FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D40Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3D3C4;
    goto L_1B3D412;
L_1B3D412:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B3D41Fu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3D430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D442u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3D450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1005u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B3D473u; SPILL(); f_1B38A30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1BA0E04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B3D486u; SPILL(); f_1B96DD8(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(0x1B991ECu)));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B3D49C;
    goto L_1B3D492;
L_1B3D492:
    { uint32_t v_ = 0x1BA0DE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1B3D499u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B3D49C:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2Bu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B3D4A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D4AEu; SPILL(); f_1B7B0E0(c); RELOAD();
    { uint32_t v_ = 0x1005u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D4BDu; SPILL(); f_1B7B100(c); RELOAD();
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D4CCu; SPILL(); f_1B7B100(c); RELOAD();
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D4DBu; SPILL(); f_1B7B100(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D4E4u; SPILL(); f_1B7B0F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFD5u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D4F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF90u)), eax, &f);
    if (f.zf) goto L_1B3D503;
    goto L_1B3D4F9;
L_1B3D4F9:
    { uint32_t v_ = 0x1BA0DE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1B3D500u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B3D503:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D50Cu; SPILL(); f_1B7AF50(c); RELOAD();
    { uint32_t v_ = 0xFDAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x2Bu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D51Eu; SPILL(); f_1B7AF80(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D52Bu; SPILL(); f_1B7B040(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D53Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    ecx = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, esi, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B3D550:
    edi = (uint32_t)(TL32((uint32_t)(edx + eax)));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1B3D564;
    goto L_1B3D557;
L_1B3D557:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1B3D550;
    goto L_1B3D562;
L_1B3D562:
    goto L_1B3D56E;
L_1B3D564:
    { uint32_t v_ = 0x1BA0DE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1B3D56Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B3D56E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D578u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D57Eu; SPILL(); f_1B38A50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B3D58Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3D5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D5A0:
    eax = (uint32_t)((uint32_t)0x20u);
    esp += 4; SPILL(); return;
}

void f_1B3D5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1BF8318u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3D5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D5D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D5E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B3D5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx + 0x5Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x5Cu));
    if (!f.zf) goto L_1B3D6A5;
    goto L_1B3D60E;
L_1B3D60E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_1B3D611:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D618u; SPILL(); f_1B75F70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3D633;
    goto L_1B3D61F;
L_1B3D61F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1BF82FCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B3D631u; SPILL(); f_1B75F90(c); RELOAD();
    goto L_1B3D635;
L_1B3D633:
    eax = (uint32_t)(logic32(0, &f));
L_1B3D635:
    M32((uint32_t)(ebp + esi + 0xFFFFFFA4u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x18u, &f);
    if ((f.sf != f.of)) goto L_1B3D611;
    goto L_1B3D641;
L_1B3D641:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0CC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D650u; SPILL(); f_1B763E0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
L_1B3D652:
    edx = (uint32_t)(TL32((uint32_t)(esi*4 + 0x1BF82FCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0E0Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D66Bu; SPILL(); f_1B732D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + esi*4 + 0xFFFFFFA4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D687u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3D69B;
    goto L_1B3D68D;
L_1B3D68D:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x178u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D699u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B3D69B:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_1B3D652;
    goto L_1B3D6A4;
L_1B3D6A4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B3D6A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B3D6B0u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3D6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D6C0:
    (void)sub32(TL32((uint32_t)(ecx + 0x5Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x5Cu));
    if (f.zf) goto L_1B3D715;
    goto L_1B3D6CA;
L_1B3D6CA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x6u);
L_1B3D6D0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D6D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D6E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3D6FB;
    goto L_1B3D6EC;
L_1B3D6EC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x210u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D6F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3D708;
L_1B3D6FB:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D708u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3D708:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B3D6D0;
    goto L_1B3D714;
L_1B3D714:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B3D715:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3D720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1B9914Cu)); esp -= 4; M32(esp) = 0x1B3D74Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99150u)); esp -= 4; M32(esp) = 0x1B3D756u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(edi + 0x50u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99154u)); esp -= 4; M32(esp) = 0x1B3D760u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0x5Au), (uint16_t)((uint16_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D77Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99148u)); esp -= 4; M32(esp) = 0x1B3D787u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B3D791u; SPILL(); f_1B7B480(c); RELOAD();
    TS32((uint32_t)(edi + 0x54u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D7A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 1.0);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B3D7C2;
    goto L_1B3D7A8;
L_1B3D7A8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D7C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3D7C4;
L_1B3D7C2:
    ST(0) = ST(0); fpop(c);
L_1B3D7C4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D7CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B3D7E2;
    goto L_1B3D7D2;
L_1B3D7D2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    fpush(c, 1.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D7E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3D7E2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D7EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    edi = (uint32_t)(dec32(edi, &f));
    if (f.sf) goto L_1B3D8E4;
    goto L_1B3D7F7;
L_1B3D7F7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D801u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B3D8DD;
    goto L_1B3D809;
L_1B3D809:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D813u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((!f.cf && !f.zf)) goto L_1B3D8DD;
    goto L_1B3D820;
L_1B3D820:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B3D8F8u)); goto L_dispatch; }
L_1B3D827:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D833u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3D8DD;
L_1B3D838:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D844u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3D8DD;
L_1B3D849:
    fpush(c, 1.0);
L_1B3D84B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D863u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3D8DD;
L_1B3D865:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D87Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3D8DD;
L_1B3D87D:
    fpush(c, 0.0);
    goto L_1B3D84B;
L_1B3D881:
    fpush(c, 0.0);
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D89Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3D8DD;
L_1B3D8A1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D8B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3D8DD;
L_1B3D8B3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3D8C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B3D8DD;
L_1B3D8C3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3D8CCu; SPILL(); f_1B712A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D8DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3D8DD:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1B3D7F7;
    goto L_1B3D8E4;
L_1B3D8E4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B3D8F1u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B3D720u: goto L_1B3D720; case 0x1B3D7A8u: goto L_1B3D7A8; case 0x1B3D7C2u: goto L_1B3D7C2; case 0x1B3D7C4u: goto L_1B3D7C4; case 0x1B3D7D2u: goto L_1B3D7D2; case 0x1B3D7E2u: goto L_1B3D7E2; case 0x1B3D7F7u: goto L_1B3D7F7; case 0x1B3D809u: goto L_1B3D809; case 0x1B3D820u: goto L_1B3D820; case 0x1B3D827u: goto L_1B3D827; case 0x1B3D838u: goto L_1B3D838; case 0x1B3D849u: goto L_1B3D849; case 0x1B3D84Bu: goto L_1B3D84B; case 0x1B3D865u: goto L_1B3D865; case 0x1B3D87Du: goto L_1B3D87D; case 0x1B3D881u: goto L_1B3D881; case 0x1B3D8A1u: goto L_1B3D8A1; case 0x1B3D8B3u: goto L_1B3D8B3; case 0x1B3D8C3u: goto L_1B3D8C3; case 0x1B3D8DDu: goto L_1B3D8DD; case 0x1B3D8E4u: goto L_1B3D8E4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B3D930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1B9914Cu)); esp -= 4; M32(esp) = 0x1B3D940u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99150u)); esp -= 4; M32(esp) = 0x1B3D94Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99154u)); esp -= 4; M32(esp) = 0x1B3D954u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ebx));
    TS16((uint32_t)(esi + 0x5Au), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BF82F8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D97Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99148u)); esp -= 4; M32(esp) = 0x1B3D984u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3D98Eu; SPILL(); f_1B7B480(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B3D9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3D9A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xBu, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xAu, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xDu, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x15u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x14u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x21Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3D9F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B3DA04;
    goto L_1B3D9FB;
L_1B3D9FB:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x40u);
    goto L_1B3DA18;
L_1B3DA04:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    eax = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(eax*8 + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_1B3DA18:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x21Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DA28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_1B3DA45;
    goto L_1B3DA2C;
L_1B3DA2C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x9u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3DA45;
    goto L_1B3DA3A;
L_1B3DA3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_1B3DA45:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFC04Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x21Cu)));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(!f.zf);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DA62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3DC4E;
    goto L_1B3DA77;
L_1B3DA77:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B3DA80;
L_1B3DA80:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x2u), &f));
    if (f.zf) goto L_1B3DA8D;
    goto L_1B3DA87;
L_1B3DA87:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3DABB;
    goto L_1B3DA8D;
L_1B3DA8D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B3DA95;
    goto L_1B3DA91;
L_1B3DA91:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f);
    if (!f.zf) goto L_1B3DABB;
    goto L_1B3DA95;
L_1B3DA95:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B3DAB1;
    goto L_1B3DA9F;
L_1B3DA9F:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DAAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if (f.zf) goto L_1B3DABB;
    goto L_1B3DAB1;
L_1B3DAB1:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f);
    if (f.zf) goto L_1B3DAD0;
    goto L_1B3DAB5;
L_1B3DAB5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B3DAD0;
    goto L_1B3DABB;
L_1B3DABB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + edx), (uint32_t)((uint32_t)0x0u));
    goto L_1B3DC3C;
L_1B3DAD0:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x10u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B3DAF3;
    goto L_1B3DADA;
L_1B3DADA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B3DAF3;
    goto L_1B3DADE;
L_1B3DADE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(edx + ecx), (uint32_t)((uint32_t)0x0u));
    goto L_1B3DC3C;
L_1B3DAF3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B3DB08;
    goto L_1B3DAFA;
L_1B3DAFA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3DB01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
    goto L_1B3DB14;
L_1B3DB08:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DB0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFBFFu), &f));
L_1B3DB14:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DB1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DB29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1B3DB3B;
    goto L_1B3DB34;
L_1B3DB34:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
    goto L_1B3DB40;
L_1B3DB3B:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFDFFFu), &f));
L_1B3DB40:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DB46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DB50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint8_t)0x4u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1B3DB62;
    goto L_1B3DB5B;
L_1B3DB5B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
    goto L_1B3DB67;
L_1B3DB62:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF7FFu), &f));
L_1B3DB67:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DB6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DB77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1B3DB89;
    goto L_1B3DB82;
L_1B3DB82:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
    goto L_1B3DB8E;
L_1B3DB89:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFEFFFFFu), &f));
L_1B3DB8E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DB94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DB9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint8_t)0x20u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1B3DBB0;
    goto L_1B3DBA9;
L_1B3DBA9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x200000u), &f));
    goto L_1B3DBB5;
L_1B3DBB0:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFDFFFFFu), &f));
L_1B3DBB5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DBBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9914Cu)); esp -= 4; M32(esp) = 0x1B3DBC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99150u)); esp -= 4; M32(esp) = 0x1B3DBCDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebx + 0x50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99154u)); esp -= 4; M32(esp) = 0x1B3DBD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebx + 0x54u), (uint32_t)(eax));
    TS8((uint32_t)(ebx + 0x5Au), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ebx + 0x5Bu), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    TS32((uint32_t)(ecx + edx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1C110A0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3DC20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99148u)); esp -= 4; M32(esp) = 0x1B3DC28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3DC32u; SPILL(); f_1B7B480(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ebx + 0x54u), (uint32_t)((uint32_t)0x0u));
L_1B3DC3C:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x24u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if ((f.sf != f.of)) goto L_1B3DA80;
    goto L_1B3DC4D;
L_1B3DC4D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B3DC4E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    if (f.zf) goto L_1B3DC65;
    goto L_1B3DC57;
L_1B3DC57:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3DC5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
    goto L_1B3DC71;
L_1B3DC65:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DC6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF7FFu), &f));
L_1B3DC71:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DC7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DC86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFDu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1B3DC98;
    goto L_1B3DC91;
L_1B3DC91:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
    goto L_1B3DC9D;
L_1B3DC98:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFDFFFu), &f));
L_1B3DC9D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DCA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DCADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1B3DCBF;
    goto L_1B3DCB8;
L_1B3DCB8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
    goto L_1B3DCC4;
L_1B3DCBF:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFBFFu), &f));
L_1B3DCC4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DCCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DCD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFBu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1B3DCE6;
    goto L_1B3DCDF;
L_1B3DCDF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100000u), &f));
    goto L_1B3DCEB;
L_1B3DCE6:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFEFFFFFu), &f));
L_1B3DCEB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DCF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DCFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFAu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1B3DD19;
    goto L_1B3DD06;
L_1B3DD06:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x200000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DD11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B3DD19:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFDFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DD24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3DD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3DD30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x21Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3DD55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B3DD62;
    goto L_1B3DD59;
L_1B3DD59:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x40u);
    goto L_1B3DD76;
L_1B3DD62:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    eax = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(eax*8 + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B3DD76:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x21Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DD86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_1B3DDA5;
    goto L_1B3DD8A;
L_1B3DD8A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x9u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3DDA5;
    goto L_1B3DD9A;
L_1B3DD9A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B3DDA5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x2u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B3DDBC;
    goto L_1B3DDB6;
L_1B3DDB6:
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0x48u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
L_1B3DDBC:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DDCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3DDDA;
    goto L_1B3DDCE;
L_1B3DDCE:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx + 0x120u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
L_1B3DDDA:
    eax = (uint32_t)((uint32_t)(esi + esi + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1B3DDE6u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(esp);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3DE04;
    goto L_1B3DDF3;
L_1B3DDF3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
L_1B3DDF6:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(edi + esi*2), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1B3DDF6;
    goto L_1B3DE04;
L_1B3DE04:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1B3DE25;
    goto L_1B3DE0A;
L_1B3DE0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3DE25;
    goto L_1B3DE14;
L_1B3DE14:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4Cu, &f));
L_1B3DE17:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(edi + esi*2), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1B3DE17;
    goto L_1B3DE25;
L_1B3DE25:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3DE2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3DE5F;
    goto L_1B3DE33;
L_1B3DE33:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x120u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3DE5F;
    goto L_1B3DE40;
L_1B3DE40:
    eax = (uint32_t)((uint32_t)(edi + esi*2));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x124u, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B3DE50:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)esi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B3DE50;
    goto L_1B3DE5F;
L_1B3DE5F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3DE74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3DE8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B3DEA4u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B3DEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3DEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1B3DECFu; SPILL(); f_1B3D9A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B3DEFB;
    goto L_1B3DED7;
L_1B3DED7:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DEDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0E58u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B3DEEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B3DEFB:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x13Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DF13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3DF1C;
    goto L_1B3DF17;
L_1B3DF17:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0x40u), &f)));
    goto L_1B3DF3C;
L_1B3DF1C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x140u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3DF30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3DF39;
    goto L_1B3DF34;
L_1B3DF34:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0x10u), &f)));
    goto L_1B3DF3C;
L_1B3DF39:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0x20u), &f)));
L_1B3DF3C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3DF48u; SPILL(); f_1B3DD30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B3DF7A;
    goto L_1B3DF4C;
L_1B3DF4C:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DF54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0E1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B3DF64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3DF71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B3DF7A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1B3DF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3DF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3E040;
    goto L_1B3DFA2;
L_1B3DFA2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x21Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3DFB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B3DFBD;
    goto L_1B3DFB6;
L_1B3DFB6:
    eax = (uint32_t)((uint32_t)0x40u);
    goto L_1B3DFCE;
L_1B3DFBD:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    eax = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(eax*8 + 0x8u));
L_1B3DFCE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3E040;
    goto L_1B3DFD8;
L_1B3DFD8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1B3DFE0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + edx)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3E02C;
    goto L_1B3DFEA;
L_1B3DFEA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)((uint32_t)(eax + edi + 0x18u));
L_1B3DFF1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3E007;
    goto L_1B3DFF8;
L_1B3DFF8:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E000u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x0u));
L_1B3E007:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3E01B;
    goto L_1B3E00D;
L_1B3E00D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B3E01B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + edx)), &f);
    if ((f.sf != f.of)) goto L_1B3DFF1;
    goto L_1B3E02A;
L_1B3E02A:
    esi = (uint32_t)(ecx);
L_1B3E02C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + eax), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x24u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_1B3DFE0;
    goto L_1B3E03E;
L_1B3E03E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3E040:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3E050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E050:
    (void)sub8(TL8((uint32_t)(ecx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3E059;
    goto L_1B3E056;
L_1B3E056:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_1B3E059:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1109Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B3E050u: goto L_1B3E050; case 0x1B3E056u: goto L_1B3E056; case 0x1B3E059u: goto L_1B3E059; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B3E070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E070:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x21Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E080u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1B3E090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E090:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2A58Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E0A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1B3E0C7;
    goto L_1B3E0A5;
L_1B3E0A5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C110A0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E0B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C110A0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E0C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E0C7:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x56u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    esi = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E0E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS16((uint32_t)(esi + ecx*2 + 0x4u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3E100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x56u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    if (f.zf) goto L_1B3E137;
    goto L_1B3E11D;
L_1B3E11D:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x57u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E137u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E137:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x310u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E147u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x57u), (uint8_t)(inc8(TL8((uint32_t)(esi + 0x57u)), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x57u)));
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1B3E17C;
    goto L_1B3E152;
L_1B3E152:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x56u)));
    edi = (uint32_t)(TL8((uint32_t)(esi + 0x57u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x154u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)((uint32_t)(edi + eax*2));
    eax = (uint32_t)(TL16((uint32_t)(esi + eax*2 + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E17Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E17C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B3E190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x140u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E1AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E1BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x110u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E1C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E1E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E1EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E1FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9914Cu)); esp -= 4; M32(esp) = 0x1B3E202u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99150u)); esp -= 4; M32(esp) = 0x1B3E20Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99154u)); esp -= 4; M32(esp) = 0x1B3E216u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(edi + 0x5Au), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0x5Bu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x154u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E252u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x18u)), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E284u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E28Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99148u)); esp -= 4; M32(esp) = 0x1B3E297u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x1B3E2A2u; SPILL(); f_1B7B480(c); RELOAD();
    TS32((uint32_t)(edi + 0x54u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B3E2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E2C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3E2CD;
    goto L_1B3E2CA;
L_1B3E2CA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1B3E2CD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0x1Bu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E2E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E2EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1B3E313;
    goto L_1B3E2F2;
L_1B3E2F2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1B3E2F5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E303u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3E309u; SPILL(); f_1B72EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3E323;
    goto L_1B3E310;
L_1B3E310:
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1B3E2F5;
    goto L_1B3E313;
L_1B3E313:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E31Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B3E323:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E330u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1B3E340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    ebx = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0E8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E36Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E378u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3E384u; SPILL(); f_1B3E190(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3E390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(0x1BF380Au)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    if (!f.zf) goto L_1B3E3F4;
    goto L_1B3E3A3;
L_1B3E3A3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99A7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3E3B9u; SPILL(); f_1B3E2C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0EA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3E3CDu; SPILL(); f_1B3E2C0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0E98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3E3E1u; SPILL(); f_1B3E2C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3E3EEu; SPILL(); f_1B3E190(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B3E3F4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xBu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99A7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E408u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E411u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3E41Du; SPILL(); f_1B3E190(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3E430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3E450;
    goto L_1B3E43A;
L_1B3E43A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E44Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B3E450:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3E460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3E47E;
    goto L_1B3E46A;
L_1B3E46A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E47Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E47E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3E490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3E4CD;
    goto L_1B3E49A;
L_1B3E49A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1B3E4BA;
    goto L_1B3E4A2;
L_1B3E4A2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E4B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1B3E4BA:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E4CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E4CD:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B3E4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E4E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3E4FC;
    goto L_1B3E4EA;
L_1B3E4EA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E4FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E4FC:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3E500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    ebx = (uint32_t)(ecx);
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1B3E53A;
    goto L_1B3E514;
L_1B3E514:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_1B3E5F2;
    goto L_1B3E51C;
L_1B3E51C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E52Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E533u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B3E53A:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E543u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1B3E550;
    goto L_1B3E54A;
L_1B3E54A:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1B3E551;
    goto L_1B3E550;
L_1B3E550:
    esi = (uint32_t)(inc32(esi, &f));
L_1B3E551:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Fu, &f);
    if (f.zf) goto L_1B3E5DB;
    goto L_1B3E55A;
L_1B3E55A:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E565u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3E58F;
    goto L_1B3E569;
L_1B3E569:
    { uint32_t v_ = 0x1B9D364u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3E574u; SPILL(); f_1B72EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3E58F;
    goto L_1B3E57B;
L_1B3E57B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E588u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B3E58F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E5A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3E5E8;
    goto L_1B3E5A9;
L_1B3E5A9:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1109Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E5B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B3E5DB;
    goto L_1B3E5BA;
L_1B3E5BA:
    { uint32_t v_ = 0x1B9D364u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3E5C5u; SPILL(); f_1B72EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3E5DB;
    goto L_1B3E5CC;
L_1B3E5CC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0EB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B3E5D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1B3E5DB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E5E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E5E8:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E5F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E5F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3E600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1B3E632;
    goto L_1B3E611;
L_1B3E611:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_1B3E66E;
    goto L_1B3E615;
L_1B3E615:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E624u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E62Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B3E632:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E64Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E652u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3E664;
    goto L_1B3E657;
L_1B3E657:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E664u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E664:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E66Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E66E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B3E680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1B3E6C8;
    goto L_1B3E6A8;
L_1B3E6A8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_1B3E792;
    goto L_1B3E6B0;
L_1B3E6B0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E6BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    goto L_1B3E78E;
L_1B3E6C8:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = 0x1B9D364u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E6D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3E6DCu; SPILL(); f_1B72EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3E712;
    goto L_1B3E6E5;
L_1B3E6E5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E6EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E6FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B3E70Cu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B3E712:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E71Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3E72Bu; SPILL(); f_1B732A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E73Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3E75D;
    goto L_1B3E742;
L_1B3E742:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x1B9F044u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3E75Au; SPILL(); f_1B733A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B3E75D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AA54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E777u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3E788;
    goto L_1B3E77B;
L_1B3E77B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E788u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E788:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
L_1B3E78E:
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E792u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E792:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B3E79Fu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3E7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3BCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B3E7B0u: goto L_1B3E7B0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B3E7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E7D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B3E7F5;
    goto L_1B3E7DD;
L_1B3E7DD:
    { uint32_t t_ = TL32((uint32_t)(0x1B991F8u)); esp -= 4; M32(esp) = 0x1B3E7E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1BA0EF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E7F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3E7FB;
    goto L_1B3E7F5;
L_1B3E7F5:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B3E805;
    goto L_1B3E7FB;
L_1B3E7FB:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3E805:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3E810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E810:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E820u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3E83Bu; SPILL(); f_1B3D340(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3E840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3E840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x310u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E858u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E86Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | M32((uint32_t)(ebp + 0x1Cu))), &f));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*8));
    (void)sub32(TL32((uint32_t)(edx + ecx*4)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B3E907;
    goto L_1B3E885;
L_1B3E885:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E891u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x1BF3800u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B3E8A6;
    goto L_1B3E89D;
L_1B3E89D:
    (void)sub8(TL8((uint32_t)(0x1BF3801u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3E8B9;
    goto L_1B3E8A6;
L_1B3E8A6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1B3E8B9;
    goto L_1B3E8AA;
L_1B3E8AA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3E8B7u; SPILL(); f_1B3E340(c); RELOAD();
    goto L_1B3E8F5;
L_1B3E8B9:
    (void)sub8(TL8((uint32_t)(0x1BF3807u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B3E8CB;
    goto L_1B3E8C2;
L_1B3E8C2:
    (void)sub8(TL8((uint32_t)(0x1BF3805u)), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1B3E90E;
    goto L_1B3E8CB;
L_1B3E8CB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3E8E5;
    goto L_1B3E8DE;
L_1B3E8DE:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B3E911;
    goto L_1B3E8E5;
L_1B3E8E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3E8F5u; SPILL(); f_1B3E390(c); RELOAD();
L_1B3E8F5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x200u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E907u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E907:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_1B3E90E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B3E911:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3E946;
    goto L_1B3E917;
L_1B3E917:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x17u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3E946;
    goto L_1B3E925;
L_1B3E925:
    { uint32_t v_ = 0x1BA0F00u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B3E930u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFBEFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3E944u; SPILL(); f_1B3E190(c); RELOAD();
    goto L_1B3E8F5;
L_1B3E946:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E953u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x1Cu)) & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_1B3E96E;
    goto L_1B3E95C;
L_1B3E95C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x170u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3E96Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3E96E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B9914Cu)); esp -= 4; M32(esp) = 0x1B3E976u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99150u)); esp -= 4; M32(esp) = 0x1B3E980u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99154u)); esp -= 4; M32(esp) = 0x1B3E98Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0x5Au), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0x5Bu), (uint8_t)((uint8_t)0x0u));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x154u)));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(edi + eax*4 + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3E9B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x5Au)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + eax*4 + 0xCu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B3E9E0;
    goto L_1B3E9CF;
L_1B3E9CF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), edx, &f);
    if (f.zf) goto L_1B3E9E0;
    goto L_1B3E9D7;
L_1B3E9D7:
    TS8((uint32_t)(ecx + 0x8u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_1B3E9E0:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x5Au)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4 + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3EA12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99148u)); esp -= 4; M32(esp) = 0x1B3EA1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    esp -= 4; M32(esp) = 0x1B3EA25u; SPILL(); f_1B7B480(c); RELOAD();
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x0u));
    goto L_1B3E8F5;
}

void f_1B3EA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3EA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B3EACC;
    goto L_1B3EA4E;
L_1B3EA4E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3EA66;
    goto L_1B3EA5A;
L_1B3EA5A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B3EA79;
L_1B3EA66:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3EA6F;
    goto L_1B3EA6A;
L_1B3EA6A:
    eax = (uint32_t)((uint32_t)0x1u);
L_1B3EA6F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B3EA9B;
    goto L_1B3EA73;
L_1B3EA73:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B3EA73;
    goto L_1B3EA79;
L_1B3EA79:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B3EA9B;
    goto L_1B3EA7D;
L_1B3EA7D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3EA90;
    goto L_1B3EA81;
L_1B3EA81:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B3EA90;
    goto L_1B3EA86;
L_1B3EA86:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B3EA9B;
L_1B3EA90:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B3EA90;
    goto L_1B3EA9B;
L_1B3EA9B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B3EAC3;
    goto L_1B3EAB3;
L_1B3EAB3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3EABBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3EAC3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3EACAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B3EACC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3EAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3EAE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B3EB7C;
    goto L_1B3EAF2;
L_1B3EAF2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3EB0A;
    goto L_1B3EAFE;
L_1B3EAFE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B3EB1D;
L_1B3EB0A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B3EB13;
    goto L_1B3EB0E;
L_1B3EB0E:
    eax = (uint32_t)((uint32_t)0x2u);
L_1B3EB13:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B3EB1D;
    goto L_1B3EB17;
L_1B3EB17:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B3EB17;
    goto L_1B3EB1D;
L_1B3EB1D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1B3EB4E;
    goto L_1B3EB24;
L_1B3EB24:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1B3EB34;
    goto L_1B3EB29;
L_1B3EB29:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B3EB34;
    goto L_1B3EB31;
L_1B3EB31:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1B3EB4E;
L_1B3EB34:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1B3EB7C;
    goto L_1B3EB3B;
L_1B3EB3B:
    goto L_1B3EB40;
L_1B3EB40:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1B3EB40;
    goto L_1B3EB4E;
L_1B3EB4E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B3EB73;
    goto L_1B3EB63;
L_1B3EB63:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3EB6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3EB73:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3EB7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B3EB7C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3EB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3EB90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.sf) goto L_1B3EBC1;
    goto L_1B3EB9E;
L_1B3EB9E:
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
L_1B3EBA4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B3EBB4u; SPILL(); f_1B72EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3EBCB;
    goto L_1B3EBBB;
L_1B3EBBB:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x30u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1B3EBA4;
    goto L_1B3EBC1;
L_1B3EBC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3EBCB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3EBE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3EBE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B3EC33;
    goto L_1B3EBED;
L_1B3EBED:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, esi, &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B3EC05u; SPILL(); f_1B72D50(c); RELOAD();
    (void)sub32(edi, eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3EC18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3EC31;
    goto L_1B3EC23;
L_1B3EC23:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3EC31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B3EC31:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B3EC33:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3EC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3EC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1121Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B3EC73;
    goto L_1B3EC50;
L_1B3EC50:
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1121Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3EC73:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3EC92;
    goto L_1B3EC81;
L_1B3EC81:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3EC92:
    eax = (uint32_t)((uint32_t)0x1C11214u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3ECA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3ECA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1121Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B3ECD3;
    goto L_1B3ECB0;
L_1B3ECB0:
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1121Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3ECD3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3ECF1;
    goto L_1B3ECE1;
L_1B3ECE1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3ECF1:
    eax = (uint32_t)((uint32_t)0x1C11214u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3ED00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3ED00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1121Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B3ED33;
    goto L_1B3ED10;
L_1B3ED10:
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1121Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3ED33:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3ED52;
    goto L_1B3ED41;
L_1B3ED41:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3ED52:
    eax = (uint32_t)((uint32_t)0x1C11214u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3ED60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3ED60:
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
    if (f.zf) goto L_1B3EE42;
    goto L_1B3ED85;
L_1B3ED85:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B3ED86:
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
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B3EDA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3EDF2;
    goto L_1B3EDAC;
L_1B3EDAC:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1121Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3EDD3;
    goto L_1B3EDB8;
L_1B3EDB8:
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1121Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3EDD3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3EDE8;
    goto L_1B3EDDD;
L_1B3EDDD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B3EE33;
L_1B3EDE8:
    eax = (uint32_t)((uint32_t)0x1C11214u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B3EE33;
L_1B3EDF2:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1121Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3EE19;
    goto L_1B3EDFE;
L_1B3EDFE:
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1121Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3EE19:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3EE2A;
    goto L_1B3EE23;
L_1B3EE23:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B3EE2F;
L_1B3EE2A:
    eax = (uint32_t)((uint32_t)0x1C11214u);
L_1B3EE2F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1B3EE33:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B3ED86;
    goto L_1B3EE41;
L_1B3EE41:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B3EE42:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3EE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3EE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B3EF37;
    goto L_1B3EE69;
L_1B3EE69:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B3EE94;
    goto L_1B3EE71;
L_1B3EE71:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B3EE94;
    goto L_1B3EE78;
L_1B3EE78:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B3EE8D;
    goto L_1B3EE86;
L_1B3EE86:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1B3EE8D;
    goto L_1B3EE8A;
L_1B3EE8A:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1B3EEA5;
L_1B3EE8D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1B3EEA5;
L_1B3EE94:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1B3EEA5:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B3EEBB;
    goto L_1B3EEB7;
L_1B3EEB7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B3EF24;
    goto L_1B3EEBB;
L_1B3EEBB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1B3EEC5u; SPILL(); f_1B3EAE0(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B3EEF0;
    goto L_1B3EECD;
L_1B3EECD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B3EEF0;
    goto L_1B3EED4;
L_1B3EED4:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B3EEE9;
    goto L_1B3EEE2;
L_1B3EEE2:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1B3EEE9;
    goto L_1B3EEE6;
L_1B3EEE6:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1B3EF01;
L_1B3EEE9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1B3EF01;
L_1B3EEF0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1B3EF01:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B3EF16;
    goto L_1B3EF12;
L_1B3EF12:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B3EF24;
    goto L_1B3EF16;
L_1B3EF16:
    { uint32_t v_ = 0x1B9A2F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991ECu)); esp -= 4; M32(esp) = 0x1B3EF21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B3EF24:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B3EF37:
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

void f_1B3EF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3EF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B3EF61u; SPILL(); f_1B3ED00(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3EF6Cu; SPILL(); f_1B3ECA0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B3EF88u; SPILL(); f_1B3ECA0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3EFA7;
    goto L_1B3EF92;
L_1B3EF92:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3EF9Au; SPILL(); f_1B3ECA0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1B3EFA7:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3EFC8;
    goto L_1B3EFB1;
L_1B3EFB1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3EFB9u; SPILL(); f_1B3EC40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1B3EFC8:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B3F010;
    goto L_1B3EFCE;
L_1B3EFCE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3EFD6u; SPILL(); f_1B3EC40(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3EFE1u; SPILL(); f_1B3ECA0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1B3EFFC;
    goto L_1B3EFE9;
L_1B3EFE9:
    esp -= 4; M32(esp) = 0x1B3EFEEu; SPILL(); f_1B3EC40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_1B3F014;
L_1B3EFFC:
    esp -= 4; M32(esp) = 0x1B3F001u; SPILL(); f_1B3EC40(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1B3F014;
L_1B3F010:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1B3F014:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B3F034;
    goto L_1B3F029;
L_1B3F029:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B3F034:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3F040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3F040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B3F051u; SPILL(); f_1B3ECA0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3F05Cu; SPILL(); f_1B3ED00(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B3F077u; SPILL(); f_1B3ED00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F096;
    goto L_1B3F081;
L_1B3F081:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3F089u; SPILL(); f_1B3ED00(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1B3F096:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F0B7;
    goto L_1B3F0A0;
L_1B3F0A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3F0A8u; SPILL(); f_1B3EC40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1B3F0B7:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B3F0FF;
    goto L_1B3F0BD;
L_1B3F0BD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3F0C5u; SPILL(); f_1B3EC40(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3F0D0u; SPILL(); f_1B3ED00(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1B3F0EC;
    goto L_1B3F0D8;
L_1B3F0D8:
    esp -= 4; M32(esp) = 0x1B3F0DDu; SPILL(); f_1B3EC40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1B3F103;
L_1B3F0EC:
    esp -= 4; M32(esp) = 0x1B3F0F1u; SPILL(); f_1B3EC40(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_1B3F103;
L_1B3F0FF:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1B3F103:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B3F124;
    goto L_1B3F119;
L_1B3F119:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B3F124:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3F130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3F130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B3F21D;
    goto L_1B3F149;
L_1B3F149:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B3F150:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3F166u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3F1B0;
    goto L_1B3F16D;
L_1B3F16D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1121Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F191;
    goto L_1B3F176;
L_1B3F176:
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1121Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3F191:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3F1A6;
    goto L_1B3F19B;
L_1B3F19B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B3F205;
L_1B3F1A6:
    eax = (uint32_t)((uint32_t)0x1C11214u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B3F205;
L_1B3F1B0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3F1C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3F213;
    goto L_1B3F1C7;
L_1B3F1C7:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1121Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F1EB;
    goto L_1B3F1D0;
L_1B3F1D0:
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1121Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3F1EB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F1FC;
    goto L_1B3F1F5;
L_1B3F1F5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B3F201;
L_1B3F1FC:
    eax = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F201:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1B3F205:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B3F150;
    goto L_1B3F213;
L_1B3F213:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3F21D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3F230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3F230:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1C1121Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1B3F240:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F274;
    goto L_1B3F245;
L_1B3F245:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(ebx));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)edx)));
L_1B3F274:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3F289;
    goto L_1B3F27E;
L_1B3F27E:
    edx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_1B3F28E;
L_1B3F289:
    edx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F28E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1B3F2EE;
    goto L_1B3F298;
L_1B3F298:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F2C9;
    goto L_1B3F29D;
L_1B3F29D:
    edx = (uint32_t)(esi);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(ebx));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)edx)));
L_1B3F2C9:
    edx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3F2E1;
    goto L_1B3F2D0;
L_1B3F2D0:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B3F240;
L_1B3F2E1:
    eax = (uint32_t)((uint32_t)0x1C11214u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B3F240;
L_1B3F2EE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3F300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3F300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B3F310u; SPILL(); f_1B3ED00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_1B3F3E2;
    goto L_1B3F321;
L_1B3F321:
    esp -= 4; M32(esp) = 0x1B3F326u; SPILL(); f_1B3ED00(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1C1121Cu)));
    eax = (uint32_t)(((uint16_t)eax));
L_1B3F330:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F364;
    goto L_1B3F335;
L_1B3F335:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(edx));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)ecx)));
L_1B3F364:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F379;
    goto L_1B3F36E;
L_1B3F36E:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B3F37E;
L_1B3F379:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F37E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1B3F4E0;
    goto L_1B3F38C;
L_1B3F38C:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F3BD;
    goto L_1B3F391;
L_1B3F391:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(edx));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)ecx)));
L_1B3F3BD:
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F3D5;
    goto L_1B3F3C4;
L_1B3F3C4:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B3F330;
L_1B3F3D5:
    eax = (uint32_t)((uint32_t)0x1C11214u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B3F330;
L_1B3F3E2:
    esp -= 4; M32(esp) = 0x1B3F3E7u; SPILL(); f_1B3EC40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1C1121Cu)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B3F3F1:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F425;
    goto L_1B3F3F6;
L_1B3F3F6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(edx));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)ecx)));
L_1B3F425:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F43A;
    goto L_1B3F42F;
L_1B3F42F:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B3F43F;
L_1B3F43A:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F43F:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F477;
    goto L_1B3F448;
L_1B3F448:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(edx));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)ebx)));
L_1B3F477:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B3F489;
    goto L_1B3F481;
L_1B3F481:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B3F48E;
L_1B3F489:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F48E:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1B3F4DF;
    goto L_1B3F494;
L_1B3F494:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F4DF;
    goto L_1B3F49E;
L_1B3F49E:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F4CD;
    goto L_1B3F4A3;
L_1B3F4A3:
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(edx));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)ecx)));
L_1B3F4CD:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    goto L_1B3F3F1;
L_1B3F4DF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3F4E0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3F4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3F4F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B3FABE;
    goto L_1B3F503;
L_1B3F503:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B3F513;
L_1B3F510:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B3F513:
    eax = (uint32_t)(TL32((uint32_t)(0x1C1121Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F54A;
    goto L_1B3F51C;
L_1B3F51C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)ecx)));
L_1B3F54A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F55F;
    goto L_1B3F554;
L_1B3F554:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F564;
L_1B3F55F:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F564:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F59A;
    goto L_1B3F56C;
L_1B3F56C:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)edi)));
L_1B3F59A:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_1B3F5AC;
    goto L_1B3F5A4;
L_1B3F5A4:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F5B1;
L_1B3F5AC:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F5B1:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B3FABC;
    goto L_1B3F5BC;
L_1B3F5BC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F5EB;
    goto L_1B3F5C0;
L_1B3F5C0:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)ecx)));
L_1B3F5EB:
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F5FD;
    goto L_1B3F5F2;
L_1B3F5F2:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F602;
L_1B3F5FD:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F602:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F626;
    goto L_1B3F60A;
L_1B3F60A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3F626:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3F63A;
    goto L_1B3F630;
L_1B3F630:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F63F;
L_1B3F63A:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F63F:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F663;
    goto L_1B3F647;
L_1B3F647:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3F663:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F674;
    goto L_1B3F66A;
L_1B3F66A:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F679;
L_1B3F674:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F679:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F6AA;
    goto L_1B3F681;
L_1B3F681:
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)edx)));
L_1B3F6AA:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3F6BC;
    goto L_1B3F6B4;
L_1B3F6B4:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F6C1;
L_1B3F6BC:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F6C1:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_1B3F8A8;
    goto L_1B3F6CA;
L_1B3F6CA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F6EA;
    goto L_1B3F6CE;
L_1B3F6CE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3F6EA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F6FB;
    goto L_1B3F6F1;
L_1B3F6F1:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F700;
L_1B3F6FB:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F700:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F736;
    goto L_1B3F708;
L_1B3F708:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)ecx)));
L_1B3F736:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F74A;
    goto L_1B3F740;
L_1B3F740:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F74F;
L_1B3F74A:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F74F:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1B3F931;
    goto L_1B3F75A;
L_1B3F75A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F77A;
    goto L_1B3F75E;
L_1B3F75E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3F77A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F792;
    goto L_1B3F787;
L_1B3F787:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F797;
L_1B3F792:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F797:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F7C9;
    goto L_1B3F79F;
L_1B3F79F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)eax)));
L_1B3F7C9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B3F7DD;
    goto L_1B3F7D3;
L_1B3F7D3:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F7E2;
L_1B3F7DD:
    eax = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F7E2:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B3F87A;
    goto L_1B3F7EC;
L_1B3F7EC:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3F7F9u; SPILL(); f_1B3EF50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1121Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F821;
    goto L_1B3F804;
L_1B3F804:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3F821:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3F835;
    goto L_1B3F82B;
L_1B3F82B:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F83A;
L_1B3F835:
    eax = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F83A:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F860;
    goto L_1B3F843;
L_1B3F843:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3F860:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F871;
    goto L_1B3F867;
L_1B3F867:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F876;
L_1B3F871:
    eax = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F876:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_1B3F87A:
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
    esp -= 4; M32(esp) = 0x1B3F8A3u; SPILL(); f_1B3F040(c); RELOAD();
    goto L_1B3FAAE;
L_1B3F8A8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F8C8;
    goto L_1B3F8AC;
L_1B3F8AC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3F8C8:
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3F8D7;
    goto L_1B3F8CD;
L_1B3F8CD:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F8DC;
L_1B3F8D7:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F8DC:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F911;
    goto L_1B3F8E3;
L_1B3F8E3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)ecx)));
L_1B3F911:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F925;
    goto L_1B3F91B;
L_1B3F91B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F92A;
L_1B3F925:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F92A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B3F966;
    goto L_1B3F931;
L_1B3F931:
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
    goto L_1B3FAAE;
L_1B3F966:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F986;
    goto L_1B3F96A;
L_1B3F96A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3F986:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3F99E;
    goto L_1B3F993;
L_1B3F993:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F9A3;
L_1B3F99E:
    ecx = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F9A3:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3F9D5;
    goto L_1B3F9AB;
L_1B3F9AB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11214u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11216u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11218u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1C1121Au), (uint16_t)(((uint16_t)eax)));
L_1B3F9D5:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B3F9E9;
    goto L_1B3F9DF;
L_1B3F9DF:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3F9EE;
L_1B3F9E9:
    eax = (uint32_t)((uint32_t)0x1C11214u);
L_1B3F9EE:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B3FA85;
    goto L_1B3F9F7;
L_1B3F9F7:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3FA04u; SPILL(); f_1B3F040(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1121Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3FA2C;
    goto L_1B3FA0F;
L_1B3FA0F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3FA2C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3FA40;
    goto L_1B3FA36;
L_1B3FA36:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3FA45;
L_1B3FA40:
    eax = (uint32_t)((uint32_t)0x1C11214u);
L_1B3FA45:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B3FA6B;
    goto L_1B3FA4E;
L_1B3FA4E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1121Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11214u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11218u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B3FA6B:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3FA7C;
    goto L_1B3FA72;
L_1B3FA72:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B3FA81;
L_1B3FA7C:
    eax = (uint32_t)((uint32_t)0x1C11214u);
L_1B3FA81:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_1B3FA85:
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
    esp -= 4; M32(esp) = 0x1B3FAAEu; SPILL(); f_1B3EF50(c); RELOAD();
L_1B3FAAE:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1B3F510;
    goto L_1B3FABC;
L_1B3FABC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3FABE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3FAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3FAE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B3FB8A;
    goto L_1B3FAF9;
L_1B3FAF9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B3FB82;
    goto L_1B3FB10;
L_1B3FB10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B3FB11:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1B3FB52;
    goto L_1B3FB18;
L_1B3FB18:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1B3FB52;
    goto L_1B3FB1D;
L_1B3FB1D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_1B3FB52;
    goto L_1B3FB22;
L_1B3FB22:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3FB2Du; SPILL(); f_1B3ECA0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B3FB52;
    goto L_1B3FB37;
L_1B3FB37:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_1B3FB52:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3FB81;
    goto L_1B3FB5B;
L_1B3FB5B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B3FB6E;
    goto L_1B3FB66;
L_1B3FB66:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1B3FB73;
    goto L_1B3FB6E;
L_1B3FB6E:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_1B3FB73:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B3FB11;
    goto L_1B3FB81;
L_1B3FB81:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3FB82:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B3FB8A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3FB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3FB90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B3FB99u; SPILL(); f_1B3FAE0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1B3FBC6;
    goto L_1B3FBA9;
L_1B3FBA9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B3FBC3;
    goto L_1B3FBB0;
L_1B3FBB0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3FBC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B3FBC3:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1B3FBC6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1B3FBF1;
    goto L_1B3FBD4;
L_1B3FBD4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B3FBEE;
    goto L_1B3FBDB;
L_1B3FBDB:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3FBEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1B3FBEE:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1B3FBF1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B3FC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3FC00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B3FC09u; SPILL(); f_1B3F230(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B3FC52;
    goto L_1B3FC16;
L_1B3FC16:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1B3FC20;
L_1B3FC20:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3FC3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B3FC44u; SPILL(); f_1B3F300(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B3FC20;
    goto L_1B3FC51;
L_1B3FC51:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3FC52:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_1B3FAE0(c); return; }
}

void f_1B3FC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3FC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.sf) goto L_1B3FCA8;
    goto L_1B3FC72;
L_1B3FC72:
    ebx = (uint32_t)((uint32_t)(edi + edi*2));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
L_1B3FC78:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3FCA2;
    goto L_1B3FC82;
L_1B3FC82:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + ebx + 0x14u));
    esp -= 4; M32(esp) = 0x1B3FC92u; SPILL(); f_1B3F130(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1B3FCB3;
    goto L_1B3FC9F;
L_1B3FC9F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B3FCA2:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x30u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1B3FC78;
    goto L_1B3FCA8;
L_1B3FCA8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B3FCB3:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + ebx + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3FCD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3FCD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B3FCF0u; SPILL(); f_1B78D10(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    if (f.sf) goto L_1B3FDCB;
    goto L_1B3FD03;
L_1B3FD03:
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_1B3FD13;
L_1B3FD10:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B3FD13:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x14u));
    esp -= 4; M32(esp) = 0x1B3FD20u; SPILL(); f_1B3F230(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B3FDB9;
    goto L_1B3FD34;
L_1B3FD34:
    goto L_1B3FD39;
L_1B3FD36:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B3FD39:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    esi = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(add32(esi, esi, &f));
    edi = (uint32_t)(TL32((uint32_t)(edx + esi*8 + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x1B3FD52u; SPILL(); f_1B78AC0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1B3FD97;
    goto L_1B3FD5C;
L_1B3FD5C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x1B3FD69u; SPILL(); f_1B78D80(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3FD97;
    goto L_1B3FD75;
L_1B3FD75:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3FD8B;
    goto L_1B3FD7C;
L_1B3FD7C:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*8 + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(edx));
    goto L_1B3FD8E;
L_1B3FD8B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B3FD8E:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_1B3FDDF;
    goto L_1B3FD97;
L_1B3FD97:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x14u));
    esp -= 4; M32(esp) = 0x1B3FDA3u; SPILL(); f_1B3F300(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1B3FD36;
    goto L_1B3FDB3;
L_1B3FDB3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1B3FDB9:
    esi = (uint32_t)(dec32(esi, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_1B3FD10;
    goto L_1B3FDCB;
L_1B3FDCB:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x1B3FDD3u; SPILL(); f_1B78C90(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B3FDDF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    esp -= 4; M32(esp) = 0x1B3FDE7u; SPILL(); f_1B78C90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B3FE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3FE00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ecx + 0x8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3FE26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3FE5B;
    goto L_1B3FE2A;
L_1B3FE2A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B3FE30:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3FE3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3BCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3FE4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3FE57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_1B3FE30;
    goto L_1B3FE5B;
L_1B3FE5B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3FE65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3FFE8;
    goto L_1B3FE77;
L_1B3FE77:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edi + 0x14u));
    goto L_1B3FE83;
L_1B3FE80:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1B3FE83:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B3FE91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3FE9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(edi + 0x10u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_1B3FF05;
    goto L_1B3FEA4;
L_1B3FEA4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B3FF05;
    goto L_1B3FEB1;
L_1B3FEB1:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B3FEB4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B3FEF2;
    goto L_1B3FEC0;
L_1B3FEC0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3FEF2;
    goto L_1B3FEC4;
L_1B3FEC4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B3FED3u; SPILL(); f_1B3F130(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B3FEF2;
    goto L_1B3FEE0;
L_1B3FEE0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0F60u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991ECu)); esp -= 4; M32(esp) = 0x1B3FEEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B3FEF2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x30u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B3FEB4;
    goto L_1B3FF05;
L_1B3FF05:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B3FF40;
    goto L_1B3FF09;
L_1B3FF09:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(edi);
L_1B3FF10:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1B3FF10;
    goto L_1B3FF17;
L_1B3FF17:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B3FF2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3FF40;
    goto L_1B3FF2E;
L_1B3FF2E:
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(sub32(edi, esi, &f));
L_1B3FF34:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(edi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1B3FF34;
    goto L_1B3FF3E;
L_1B3FF3E:
    goto L_1B3FF42;
L_1B3FF40:
    eax = (uint32_t)(logic32(0, &f));
L_1B3FF42:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xBu));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B3FF5Eu; SPILL(); f_1B3ED60(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B3FF65u; SPILL(); f_1B3EE50(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B3FFB1;
    goto L_1B3FF96;
L_1B3FF96:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B3FFAA;
    goto L_1B3FFA4;
L_1B3FFA4:
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)ecx)));
    goto L_1B3FFB5;
L_1B3FFAA:
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    goto L_1B3FFB5;
L_1B3FFB1:
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)ecx)));
L_1B3FFB5:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B3FFBDu; SPILL(); f_1B3F4F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS16((uint32_t)(ebx + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(ebx + 0x12u)), &f)));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B3FFD7;
    goto L_1B3FFCC;
L_1B3FFCC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_1B3FFD7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if ((f.sf != f.of)) goto L_1B3FE80;
    goto L_1B3FFE7;
L_1B3FFE7:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B3FFE8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B3FFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B3FFF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B40010;
    goto L_1B40005;
L_1B40005:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B40010u; SPILL(); f_1B3EA40(c); RELOAD();
L_1B40010:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B40043;
    goto L_1B40027;
L_1B40027:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B40040u; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B40043:
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    if (f.zf) goto L_1B40079;
    goto L_1B4004D;
L_1B4004D:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)((uint32_t)0xFFFFu));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_1B40079;
    goto L_1B40072;
L_1B40072:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x1B3D300u));
L_1B40079:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B40090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B400AD;
    goto L_1B400A0;
L_1B400A0:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1B400AD;
    goto L_1B400A4;
L_1B400A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B400AD:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_1B400BB;
    goto L_1B400B7;
L_1B400B7:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
L_1B400BB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B400D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B40134;
    goto L_1B400DC;
L_1B400DC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B400E2u; SPILL(); f_1B75640(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B40126;
    goto L_1B400E9;
L_1B400E9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA0F98u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B400F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B40126;
    goto L_1B400FE;
L_1B400FE:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B4010C;
    goto L_1B40104;
L_1B40104:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B4010Cu; SPILL(); f_1B3D450(c); RELOAD();
L_1B4010C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B40118u; SPILL(); f_1B75660(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40122u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B4013F;
    goto L_1B40126;
L_1B40126:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40134u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B40134:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B4013F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B4014Au; SPILL(); f_1B3EB90(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B4015A;
    goto L_1B40150;
L_1B40150:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B40158u; SPILL(); f_1B3EBE0(c); RELOAD();
    goto L_1B4019C;
L_1B4015A:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x1B40166u; SPILL(); f_1B3FFF0(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B40171u; SPILL(); f_1B72E60(c); RELOAD();
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4017Au; SPILL(); f_1B38A30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(edx + ecx*8), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B40196u; SPILL(); f_1B732A0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1B4019C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx + eax*8 + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edx + eax*8 + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(edx + eax*8 + 0x10u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B401C4u; SPILL(); f_1B3FE00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B401D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B401D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    if (f.sf) goto L_1B40276;
    goto L_1B401E7;
L_1B401E7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx + ebx*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    edi = (uint32_t)(logic32(0, &f));
L_1B401F1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x1B401FDu; SPILL(); f_1B3FC00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x1B40205u; SPILL(); f_1B3FAE0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x28u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1B40230;
    goto L_1B40213;
L_1B40213:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B4022D;
    goto L_1B4021A;
L_1B4021A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4022Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_1B4022D:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_1B40230:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x2Au), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1B4025B;
    goto L_1B4023E;
L_1B4023E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B40258;
    goto L_1B40245;
L_1B40245:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40255u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_1B40258:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_1B4025B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1B401F1;
    goto L_1B4026C;
L_1B4026C:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B40276:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B40290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (f.sf) goto L_1B403C7;
    goto L_1B402A6;
L_1B402A6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + ecx*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
L_1B402B1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + edi + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B403B3;
    goto L_1B402BF;
L_1B402BF:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B402FD;
    goto L_1B402C3;
L_1B402C3:
    esi = (uint32_t)(TL32((uint32_t)(eax + edi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x1B402CEu; SPILL(); f_1B72D50(c); RELOAD();
    (void)sub32(esi, eax, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B402DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B402FA;
    goto L_1B402EC;
L_1B402EC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B402FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B402FA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B402FD:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B40309u; SPILL(); f_1B38A50(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x1B40319u; SPILL(); f_1B3FC00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x1B40321u; SPILL(); f_1B3FAE0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x28u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B40355;
    goto L_1B40330;
L_1B40330:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B4034E;
    goto L_1B40337;
L_1B40337:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40347u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_1B4034E:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_1B40355:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x2Au), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B40389;
    goto L_1B40364;
L_1B40364:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B40382;
    goto L_1B4036B;
L_1B4036B:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4037Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_1B40382:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_1B40389:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B403AD;
    goto L_1B40394;
L_1B40394:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B403AAu; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B403AD:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x14u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B403B3:
    ecx = (uint32_t)(dec32(ecx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1B402B1;
    goto L_1B403C5;
L_1B403C5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B403C7:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


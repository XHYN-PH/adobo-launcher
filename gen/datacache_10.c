#include "funcs_datacache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2711B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2711B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2711BFC;
    goto L_2711B7E;
L_2711B7E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2711B96;
    goto L_2711B8A;
L_2711B8A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2711BA9;
L_2711B96:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2711B9F;
    goto L_2711B9A;
L_2711B9A:
    eax = (uint32_t)((uint32_t)0x4u);
L_2711B9F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2711BCB;
    goto L_2711BA3;
L_2711BA3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2711BA3;
    goto L_2711BA9;
L_2711BA9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2711BCB;
    goto L_2711BAD;
L_2711BAD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2711BC0;
    goto L_2711BB1;
L_2711BB1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2711BC0;
    goto L_2711BB6;
L_2711BB6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2711BCB;
L_2711BC0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2711BC0;
    goto L_2711BCB;
L_2711BCB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2711BF3;
    goto L_2711BE3;
L_2711BE3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2711BEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2711BF3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2711BFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2711BFC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2711C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2711C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2711CBE;
    goto L_2711C22;
L_2711C22:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2711C3A;
    goto L_2711C2E;
L_2711C2E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2711C4D;
L_2711C3A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2711C43;
    goto L_2711C3E;
L_2711C3E:
    eax = (uint32_t)((uint32_t)0x1u);
L_2711C43:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2711C6B;
    goto L_2711C47;
L_2711C47:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2711C47;
    goto L_2711C4D;
L_2711C4D:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2711C6B;
    goto L_2711C51;
L_2711C51:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2711C60;
    goto L_2711C55;
L_2711C55:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2711C60;
    goto L_2711C5A;
L_2711C5A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2711C6B;
L_2711C60:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2711C60;
    goto L_2711C6B;
L_2711C6B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2711C9E;
    goto L_2711C74;
L_2711C74:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*8));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2711C95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2711C9E:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2711CBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2711CBE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2711CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2711CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2711D64;
    goto L_2711CE2;
L_2711CE2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2711CFA;
    goto L_2711CEE;
L_2711CEE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2711D0D;
L_2711CFA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2711D03;
    goto L_2711CFE;
L_2711CFE:
    eax = (uint32_t)((uint32_t)0x2u);
L_2711D03:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2711D0D;
    goto L_2711D07;
L_2711D07:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2711D07;
    goto L_2711D0D;
L_2711D0D:
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2711D36;
    goto L_2711D14;
L_2711D14:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2711D21;
    goto L_2711D19;
L_2711D19:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2711D21;
    goto L_2711D1E;
L_2711D1E:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2711D36;
L_2711D21:
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2711D64;
    goto L_2711D28;
L_2711D28:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2711D28;
    goto L_2711D36;
L_2711D36:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2711D5B;
    goto L_2711D4B;
L_2711D4B:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2711D53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2711D5B:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2711D62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2711D64:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2711D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2711D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E330u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2711DA9;
    goto L_2711D80;
L_2711D80:
    TS32((uint32_t)(0x273E330u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E330u)) | eax), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)eax)));
L_2711DA9:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2711DC2;
    goto L_2711DB3;
L_2711DB3:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2711DC2:
    eax = (uint32_t)((uint32_t)0x273E328u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2711DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2711DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E330u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2711E09;
    goto L_2711DE0;
L_2711DE0:
    TS32((uint32_t)(0x273E330u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E330u)) | eax), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)eax)));
L_2711E09:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2711E21;
    goto L_2711E13;
L_2711E13:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2711E21:
    eax = (uint32_t)((uint32_t)0x273E328u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2711E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2711E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E330u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2711E69;
    goto L_2711E40;
L_2711E40:
    TS32((uint32_t)(0x273E330u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E330u)) | eax), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)eax)));
L_2711E69:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2711E82;
    goto L_2711E73;
L_2711E73:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2711E82:
    eax = (uint32_t)((uint32_t)0x273E328u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2711E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2711E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2711F8D;
    goto L_2711EB3;
L_2711EB3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2711EB4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + ecx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2711ED0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2711F2F;
    goto L_2711ED7;
L_2711ED7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E330u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2711F14;
    goto L_2711EE6;
L_2711EE6:
    TS32((uint32_t)(0x273E330u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E330u)) | (uint32_t)0x1u), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)edx)));
L_2711F14:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2711F25;
    goto L_2711F1A;
L_2711F1A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2711F82;
L_2711F25:
    eax = (uint32_t)((uint32_t)0x273E328u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2711F82;
L_2711F2F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E330u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2711F6C;
    goto L_2711F3E;
L_2711F3E:
    TS32((uint32_t)(0x273E330u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E330u)) | (uint32_t)0x1u), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_2711F6C:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2711F79;
    goto L_2711F72;
L_2711F72:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2711F7E;
L_2711F79:
    eax = (uint32_t)((uint32_t)0x273E328u);
L_2711F7E:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2711F82:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_2711EB4;
    goto L_2711F8C;
L_2711F8C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2711F8D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2711FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2711FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_2712075;
    goto L_2711FB5;
L_2711FB5:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2711FDF;
    goto L_2711FBD;
L_2711FBD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2711FDF;
    goto L_2711FC4;
L_2711FC4:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2711FDA;
    goto L_2711FD2;
L_2711FD2:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2711FDA;
    goto L_2711FD6;
L_2711FD6:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2711FEA;
L_2711FDA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2711FEA;
L_2711FDF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2711FEA:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2712000;
    goto L_2711FFC;
L_2711FFC:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2712062;
    goto L_2712000;
L_2712000:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x271200Au; SPILL(); f_2711CD0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2712034;
    goto L_2712012;
L_2712012:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2712034;
    goto L_2712019;
L_2712019:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_271202F;
    goto L_2712027;
L_2712027:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_271202F;
    goto L_271202B;
L_271202B:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(inc32(eax, &f));
    goto L_271203F;
L_271202F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_271203F;
L_2712034:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_271203F:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2712054;
    goto L_2712050;
L_2712050:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2712062;
    goto L_2712054;
L_2712054:
    { uint32_t v_ = 0x272A570u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A134u)); esp -= 4; M32(esp) = 0x271205Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2712062:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2712075:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*8 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2712090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2712090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_27120A7;
    goto L_271209E;
L_271209E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_27120A7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + edi));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_27120C0;
    goto L_27120B4;
L_27120B4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27120C0u; SPILL(); f_2711AE0(c); RELOAD();
L_27120C0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27120F8;
    goto L_27120D7;
L_27120D7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_27120F8;
    goto L_27120DB;
L_27120DB:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebx + edi));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27120F5u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27120F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_271212E;
    goto L_27120FF;
L_27120FF:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_271212E;
    goto L_2712103;
L_2712103:
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
L_2712108:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    if (!f.zf) goto L_2712108;
    goto L_271212B;
L_271212B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_271212E:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2712140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2712140:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x273E330u)));
    goto L_2712150;
L_2712150:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712187;
    goto L_2712155;
L_2712155:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(ebx));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)edx)));
L_2712187:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712198;
    goto L_271218D;
L_271218D:
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_271219D;
L_2712198:
    edx = (uint32_t)((uint32_t)0x273E328u);
L_271219D:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27121FC;
    goto L_27121A3;
L_27121A3:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27121DA;
    goto L_27121A8;
L_27121A8:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(ebx));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)edx)));
L_27121DA:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27121EF;
    goto L_27121E0;
L_27121E0:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2712150;
L_27121EF:
    eax = (uint32_t)((uint32_t)0x273E328u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2712150;
L_27121FC:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2712200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2712200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2712210u; SPILL(); f_2711E30(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27122E0;
    goto L_271221D;
L_271221D:
    esp -= 4; M32(esp) = 0x2712222u; SPILL(); f_2711E30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x273E330u)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_2712230;
L_2712230:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712267;
    goto L_2712235;
L_2712235:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(edx));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_2712267:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712278;
    goto L_271226D;
L_271226D:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_271227D;
L_2712278:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_271227D:
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27123E5;
    goto L_2712287;
L_2712287:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27122BE;
    goto L_271228C;
L_271228C:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(edx));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_27122BE:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27122D3;
    goto L_27122C4;
L_27122C4:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2712230;
L_27122D3:
    eax = (uint32_t)((uint32_t)0x273E328u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2712230;
L_27122E0:
    esp -= 4; M32(esp) = 0x27122E5u; SPILL(); f_2711D70(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x273E330u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_27122F0:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712327;
    goto L_27122F5;
L_27122F5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(edx));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_2712327:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712338;
    goto L_271232D;
L_271232D:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_271233D;
L_2712338:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_271233D:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712378;
    goto L_2712346;
L_2712346:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(edx));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ebx)));
L_2712378:
    (void)sub16(((uint16_t)ecx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712389;
    goto L_271237E;
L_271237E:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_271238E;
L_2712389:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_271238E:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_27123E4;
    goto L_2712394;
L_2712394:
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27123E4;
    goto L_271239D;
L_271239D:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27123D4;
    goto L_27123A2;
L_27123A2:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(edx));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_27123D4:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    goto L_27122F0;
L_27123E4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_27123E5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27123F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27123F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2712401u; SPILL(); f_2711E30(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x271240Cu; SPILL(); f_2711DD0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2712428u; SPILL(); f_2711DD0(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712444;
    goto L_271242E;
L_271242E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712436u; SPILL(); f_2711DD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2712444:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712462;
    goto L_271244A;
L_271244A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712452u; SPILL(); f_2711D70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2712462:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_27124AE;
    goto L_2712468;
L_2712468:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712470u; SPILL(); f_2711D70(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x271247Bu; SPILL(); f_2711DD0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2712497;
    goto L_2712483;
L_2712483:
    esp -= 4; M32(esp) = 0x2712488u; SPILL(); f_2711D70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_27124B2;
L_2712497:
    esp -= 4; M32(esp) = 0x271249Cu; SPILL(); f_2711D70(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_27124B2;
L_27124AE:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_27124B2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27124CF;
    goto L_27124C4;
L_27124C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_27124CF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27124E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27124E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x27124F1u; SPILL(); f_2711DD0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27124FCu; SPILL(); f_2711E30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2712517u; SPILL(); f_2711E30(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712533;
    goto L_271251D;
L_271251D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712525u; SPILL(); f_2711E30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2712533:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712551;
    goto L_2712539;
L_2712539:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712541u; SPILL(); f_2711D70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2712551:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_271259D;
    goto L_2712557;
L_2712557:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x271255Fu; SPILL(); f_2711D70(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x271256Au; SPILL(); f_2711E30(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2712587;
    goto L_2712572;
L_2712572:
    esp -= 4; M32(esp) = 0x2712577u; SPILL(); f_2711D70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_27125A1;
L_2712587:
    esp -= 4; M32(esp) = 0x271258Cu; SPILL(); f_2711D70(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_27125A1;
L_271259D:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_27125A1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27125BF;
    goto L_27125B4;
L_27125B4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_27125BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27125D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27125D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27126CC;
    goto L_27125E5;
L_27125E5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_27125E6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27125FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2712654;
    goto L_2712603;
L_2712603:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E330u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712639;
    goto L_271260C;
L_271260C:
    TS32((uint32_t)(0x273E330u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E330u)) | (uint32_t)0x1u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)eax)));
L_2712639:
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_271264A;
    goto L_271263F;
L_271263F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_27126B8;
L_271264A:
    eax = (uint32_t)((uint32_t)0x273E328u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_27126B8;
L_2712654:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2712664u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_27126C2;
    goto L_271266B;
L_271266B:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E330u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27126A2;
    goto L_2712674;
L_2712674:
    TS32((uint32_t)(0x273E330u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E330u)) | (uint32_t)0x1u), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_27126A2:
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27126AF;
    goto L_27126A8;
L_27126A8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_27126B4;
L_27126AF:
    eax = (uint32_t)((uint32_t)0x273E328u);
L_27126B4:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_27126B8:
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_27125E6;
    goto L_27126C2;
L_27126C2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27126CC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27126E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27126E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2712D73;
    goto L_27126F3;
L_27126F3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2712703;
L_2712700:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2712703:
    eax = (uint32_t)(TL32((uint32_t)(0x273E330u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_271273D;
    goto L_271270C;
L_271270C:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_271273D:
    (void)sub16(((uint16_t)edx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_271274E;
    goto L_2712743;
L_2712743:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712753;
L_271274E:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_2712753:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_271278C;
    goto L_271275B;
L_271275B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)edi)));
L_271278C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_271279D;
    goto L_2712792;
L_2712792:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27127A2;
L_271279D:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_27127A2:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2712D71;
    goto L_27127AD;
L_27127AD:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27127E2;
    goto L_27127B1;
L_27127B1:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_27127E2:
    (void)sub16(((uint16_t)edx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27127F3;
    goto L_27127E8;
L_27127E8:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27127F8;
L_27127F3:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_27127F8:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712830;
    goto L_2712800;
L_2712800:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_2712830:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712841;
    goto L_2712836;
L_2712836:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712846;
L_2712841:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_2712846:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_271287E;
    goto L_271284E;
L_271284E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_271287E:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_271288F;
    goto L_2712884;
L_2712884:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712894;
L_271288F:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_2712894:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27128CD;
    goto L_271289C;
L_271289C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)edx)));
L_27128CD:
    (void)sub16(((uint16_t)ecx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27128DE;
    goto L_27128D3;
L_27128D3:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27128E3;
L_27128DE:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_27128E3:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2712B10;
    goto L_27128EC;
L_27128EC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712920;
    goto L_27128F0;
L_27128F0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)edx)));
L_2712920:
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712931;
    goto L_2712926;
L_2712926:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712936;
L_2712931:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_2712936:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_271296F;
    goto L_271293E;
L_271293E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_271296F:
    (void)sub16(((uint16_t)edx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712980;
    goto L_2712975;
L_2712975:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712985;
L_2712980:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_2712985:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2712BAF;
    goto L_2712990;
L_2712990:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27129C4;
    goto L_2712994;
L_2712994:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)edx)));
L_27129C4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27129D8;
    goto L_27129CD;
L_27129CD:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27129DD;
L_27129D8:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_27129DD:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712A12;
    goto L_27129E5;
L_27129E5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)eax)));
L_2712A12:
    (void)sub16(((uint16_t)ecx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712A23;
    goto L_2712A18;
L_2712A18:
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712A28;
L_2712A23:
    eax = (uint32_t)((uint32_t)0x273E328u);
L_2712A28:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2712AE2;
    goto L_2712A32;
L_2712A32:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712A3Fu; SPILL(); f_27123F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x273E330u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712A79;
    goto L_2712A4A;
L_2712A4A:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(ecx));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)eax)));
L_2712A79:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712A8A;
    goto L_2712A7F;
L_2712A7F:
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712A8F;
L_2712A8A:
    eax = (uint32_t)((uint32_t)0x273E328u);
L_2712A8F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712AC8;
    goto L_2712A98;
L_2712A98:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E330u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_2712AC8:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712AD9;
    goto L_2712ACE;
L_2712ACE:
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712ADE;
L_2712AD9:
    eax = (uint32_t)((uint32_t)0x273E328u);
L_2712ADE:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_2712AE2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712B0Bu; SPILL(); f_27124E0(c); RELOAD();
    goto L_2712D63;
L_2712B10:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712B44;
    goto L_2712B14;
L_2712B14:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_2712B44:
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712B55;
    goto L_2712B4A;
L_2712B4A:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712B5A;
L_2712B55:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_2712B5A:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712B92;
    goto L_2712B61;
L_2712B61:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_2712B92:
    (void)sub16(((uint16_t)edx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712BA3;
    goto L_2712B98;
L_2712B98:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712BA8;
L_2712BA3:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_2712BA8:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2712BE9;
    goto L_2712BAF;
L_2712BAF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_2712D63;
L_2712BE9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712C1D;
    goto L_2712BED;
L_2712BED:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)edx)));
L_2712C1D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712C31;
    goto L_2712C26;
L_2712C26:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712C36;
L_2712C31:
    ecx = (uint32_t)((uint32_t)0x273E328u);
L_2712C36:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712C6B;
    goto L_2712C3E;
L_2712C3E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E330u), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)eax)));
L_2712C6B:
    (void)sub16(((uint16_t)ecx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712C7C;
    goto L_2712C71;
L_2712C71:
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712C81;
L_2712C7C:
    eax = (uint32_t)((uint32_t)0x273E328u);
L_2712C81:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2712D3A;
    goto L_2712C8A;
L_2712C8A:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712C97u; SPILL(); f_27124E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x273E330u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712CD1;
    goto L_2712CA2;
L_2712CA2:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E330u), (uint32_t)(ecx));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)eax)));
L_2712CD1:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712CE2;
    goto L_2712CD7;
L_2712CD7:
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712CE7;
L_2712CE2:
    eax = (uint32_t)((uint32_t)0x273E328u);
L_2712CE7:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2712D20;
    goto L_2712CF0;
L_2712CF0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E330u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS16((uint32_t)(0x273E328u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E32Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E32Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E32Eu), (uint16_t)(((uint16_t)ecx)));
L_2712D20:
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712D31;
    goto L_2712D26;
L_2712D26:
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2712D36;
L_2712D31:
    eax = (uint32_t)((uint32_t)0x273E328u);
L_2712D36:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_2712D3A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712D63u; SPILL(); f_27123F0(c); RELOAD();
L_2712D63:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2712700;
    goto L_2712D71;
L_2712D71:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2712D73:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2712D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2712D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712E39;
    goto L_2712DA5;
L_2712DA5:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712E2B;
    goto L_2712DBB;
L_2712DBB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_2712DC0:
    ebx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2712E01;
    goto L_2712DC7;
L_2712DC7:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2712E01;
    goto L_2712DCC;
L_2712DCC:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2712E01;
    goto L_2712DD1;
L_2712DD1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712DDCu; SPILL(); f_2711DD0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2712E01;
    goto L_2712DE6;
L_2712DE6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2712E01:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2712E2A;
    goto L_2712E0A;
L_2712E0A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2712E1D;
    goto L_2712E13;
L_2712E13:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2712E1D;
    goto L_2712E18;
L_2712E18:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    goto L_2712E20;
L_2712E1D:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_2712E20:
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_2712DC0;
    goto L_2712E2A;
L_2712E2A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2712E2B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2712E39:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2712E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2712E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2712E4Cu; SPILL(); f_2711FA0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edx)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2712E9A;
    goto L_2712E78;
L_2712E78:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)edx), &f);
    if (f.zf) goto L_2712E8B;
    goto L_2712E7D;
L_2712E7D:
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_2712E9E;
L_2712E8B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2712E9E;
L_2712E9A:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2712E9E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2712EA6u; SPILL(); f_27126E0(c); RELOAD();
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2712EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2712EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x272A048u)));
    ebx = (uint32_t)(ecx);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2712ECFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2712EE3;
    goto L_2712ED5;
L_2712ED5:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2712EE8;
    goto L_2712EE3;
L_2712EE3:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    goto L_2712F13;
L_2712EE8:
    SPILL(); rt_int3(c, 0x2712EE8u);
    { SPILL(); f_2712EE9(c); return; }
L_2712F13:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2712F1Cu; SPILL(); f_2711490(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0xA0u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2712F79;
    goto L_2712F2C;
L_2712F2C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x98u)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2712F46;
    goto L_2712F36;
L_2712F36:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x94u));
    esp -= 4; M32(esp) = 0x2712F46u; SPILL(); f_2705F40(c); RELOAD();
L_2712F46:
    TS32((uint32_t)(ebx + 0xA0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xA0u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(ebx + 0xA4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2712F79;
    goto L_2712F64;
L_2712F64:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2712F79;
    goto L_2712F68;
L_2712F68:
    edx = (uint32_t)((uint32_t)(eax + eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2712F76u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2712F79:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2712F89u; SPILL(); f_27114E0(c); RELOAD();
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_2712F96;
    goto L_2712F92;
L_2712F92:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_2712F96:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2712EE9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2712EE9:
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2712EEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_2712F01;
    goto L_2712EF3;
L_2712EF3:
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2712F06;
    goto L_2712F01;
L_2712F01:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    goto L_2712F13;
L_2712F06:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x2712F13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2712F13:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2712F1Cu; SPILL(); f_2711490(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0xA0u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2712F79;
    goto L_2712F2C;
L_2712F2C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x98u)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2712F46;
    goto L_2712F36;
L_2712F36:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x94u));
    esp -= 4; M32(esp) = 0x2712F46u; SPILL(); f_2705F40(c); RELOAD();
L_2712F46:
    TS32((uint32_t)(ebx + 0xA0u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xA0u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(ebx + 0xA4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2712F79;
    goto L_2712F64;
L_2712F64:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2712F79;
    goto L_2712F68;
L_2712F68:
    edx = (uint32_t)((uint32_t)(eax + eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2712F76u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2712F79:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2712F89u; SPILL(); f_27114E0(c); RELOAD();
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_2712F96;
    goto L_2712F92;
L_2712F92:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_2712F96:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2712FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2712FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x272A048u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2712FB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2712FCA;
    goto L_2712FBC;
L_2712FBC:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2712FCF;
    goto L_2712FCA;
L_2712FCA:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    goto L_2712FFA;
L_2712FCF:
    SPILL(); rt_int3(c, 0x2712FCFu);
    { SPILL(); f_2712FD0(c); return; }
L_2712FFA:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    esp -= 4; M32(esp) = 0x2713002u; SPILL(); f_27102E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    edx = (uint32_t)((uint32_t)(edx + edx*8));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    ebx = (uint32_t)((uint32_t)(ecx + edx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_271306F;
    goto L_271302B;
L_271302B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713042;
    goto L_2713032;
L_2713032:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x271303Cu; SPILL(); f_2701640(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2713042:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xCu)), eax, &f)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_271306F;
    goto L_2713053;
L_2713053:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_271306F;
    goto L_2713057;
L_2713057:
    edx = (uint32_t)((uint32_t)(ebx*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713069u; SPILL(); f_2719A80(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_271306F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx + 0x18u));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27130E2;
    goto L_2713090;
L_2713090:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27130A9;
    goto L_2713098;
L_2713098:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27130A3u; SPILL(); f_2701640(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_27130A9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27130E2;
    goto L_27130C3;
L_27130C3:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_27130E2;
    goto L_27130C7;
L_27130C7:
    edx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27130DCu; SPILL(); f_2719A80(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27130E2:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_2713115;
    goto L_27130E9;
L_27130E9:
    (void)sub32(TL32((uint32_t)(ebx + 0x9Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27132EB;
    goto L_27130F5;
L_27130F5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_27130F5;
    goto L_2713110;
L_2713110:
    goto L_27132EB;
L_2713115:
    (void)sub32(TL32((uint32_t)(esi + 0x9Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713137;
    goto L_271311D;
L_271311D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2713120:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x4u)));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2713120;
    goto L_2713137;
L_2713137:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ebx + 0x9Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27132EB;
    goto L_2713148;
L_2713148:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_2713150;
L_2713150:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x9Cu)), &f);
    if ((f.sf == f.of)) goto L_2713300;
    goto L_271315E;
L_271315E:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
L_2713161:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + ebx)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713188u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_271319F;
    goto L_271318F;
L_271318F:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0xD8u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2713161;
    goto L_271319F;
L_271319F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x9Cu)), &f);
    if ((f.sf == f.of)) goto L_2713300;
    goto L_27131AE;
L_27131AE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + ecx + 0x18u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx + 0x4u)));
    TS32((uint32_t)(ecx + edi*4), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_271322E;
    goto L_27131E2;
L_27131E2:
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xD8u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xA0u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2713229;
    goto L_27131FC;
L_27131FC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + eax*4)), &f);
    if (f.zf) goto L_271325E;
    goto L_2713217;
L_2713217:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2713250;
L_2713229:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2713243;
    goto L_271322E;
L_271322E:
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xD8u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xA0u)), &f));
    (void)sub32(TL32((uint32_t)(edx + esi + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_271325E;
    goto L_2713243;
L_2713243:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_2713250:
    { uint32_t v_ = 0x272B6C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A118u)); esp -= 4; M32(esp) = 0x271325Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_271325E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xA0u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi + 0xA0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + ebx + 0xA0u))), &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00u), &f));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_27132CE;
    goto L_271328F;
L_271328F:
L_2713290:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD8u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(edx + esi + 0xA0u)), &f);
    if (f.zf) goto L_27132CE;
    goto L_27132A7;
L_27132A7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    TS32((uint32_t)(edx + esi + 0xA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + esi + 0xA0u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)(edx + esi + 0xA0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi + 0x4u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2713290;
    goto L_27132CE;
L_27132CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_27132D1:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xD8u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2713150;
    goto L_27132E8;
L_27132E8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_27132EB:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_27132F7;
    goto L_27132F3;
L_27132F3:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_27132F7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2713300:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + ecx + 0x18u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_27132D1;
}

void f_2712FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2712FD0:
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2712FD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_2712FE8;
    goto L_2712FDA;
L_2712FDA:
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2712FED;
    goto L_2712FE8;
L_2712FE8:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    goto L_2712FFA;
L_2712FED:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x2712FFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2712FFA:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    esp -= 4; M32(esp) = 0x2713002u; SPILL(); f_27102E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    edx = (uint32_t)((uint32_t)(edx + edx*8));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    ebx = (uint32_t)((uint32_t)(ecx + edx + 0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_271306F;
    goto L_271302B;
L_271302B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713042;
    goto L_2713032;
L_2713032:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x271303Cu; SPILL(); f_2701640(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2713042:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xCu)), eax, &f)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_271306F;
    goto L_2713053;
L_2713053:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_271306F;
    goto L_2713057;
L_2713057:
    edx = (uint32_t)((uint32_t)(ebx*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713069u; SPILL(); f_2719A80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_271306F:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx + 0x18u));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27130E2;
    goto L_2713090;
L_2713090:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27130A9;
    goto L_2713098;
L_2713098:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27130A3u; SPILL(); f_2701640(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_27130A9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27130E2;
    goto L_27130C3;
L_27130C3:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_27130E2;
    goto L_27130C7;
L_27130C7:
    edx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27130DCu; SPILL(); f_2719A80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27130E2:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_2713115;
    goto L_27130E9;
L_27130E9:
    (void)sub32(TL32((uint32_t)(ebx + 0x9Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27132EB;
    goto L_27130F5;
L_27130F5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_27130F5;
    goto L_2713110;
L_2713110:
    goto L_27132EB;
L_2713115:
    (void)sub32(TL32((uint32_t)(esi + 0x9Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713137;
    goto L_271311D;
L_271311D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2713120:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x4u)));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2713120;
    goto L_2713137;
L_2713137:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ebx + 0x9Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27132EB;
    goto L_2713148;
L_2713148:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    goto L_2713150;
L_2713150:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x9Cu)), &f);
    if ((f.sf == f.of)) goto L_2713300;
    goto L_271315E;
L_271315E:
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edi));
L_2713161:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + ebx)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713188u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_271319F;
    goto L_271318F;
L_271318F:
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0xD8u, &f)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2713161;
    goto L_271319F;
L_271319F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x9Cu)), &f);
    if ((f.sf == f.of)) goto L_2713300;
    goto L_27131AE;
L_27131AE:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + ecx + 0x18u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx + 0x4u)));
    TS32((uint32_t)(ecx + edi*4), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_271322E;
    goto L_27131E2;
L_27131E2:
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xD8u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xA0u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edx));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2713229;
    goto L_27131FC;
L_27131FC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + eax*4)), &f);
    if (f.zf) goto L_271325E;
    goto L_2713217;
L_2713217:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2713250;
L_2713229:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2713243;
    goto L_271322E;
L_271322E:
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xD8u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xA0u)), &f));
    (void)sub32(TL32((uint32_t)(edx + esi + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_271325E;
    goto L_2713243;
L_2713243:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_2713250:
    { uint32_t v_ = 0x272B6C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A118u)); esp -= 4; M32(esp) = 0x271325Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_271325E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xA0u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi + 0xA0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + ebx + 0xA0u))), &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00u), &f));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_27132CE;
    goto L_271328F;
L_271328F:
L_2713290:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD8u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(edx + esi + 0xA0u)), &f);
    if (f.zf) goto L_27132CE;
    goto L_27132A7;
L_27132A7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    TS32((uint32_t)(edx + esi + 0xA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + esi + 0xA0u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)(edx + esi + 0xA0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi + 0x4u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2713290;
    goto L_27132CE;
L_27132CE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
L_27132D1:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0xD8u, &f)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2713150;
    goto L_27132E8;
L_27132E8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_27132EB:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_27132F7;
    goto L_27132F3;
L_27132F3:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_27132F7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2713300:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + ecx + 0x18u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_27132D1;
}

void f_2713320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x271333Eu; SPILL(); f_2712090(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_271336E;
    goto L_2713342;
L_2713342:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2713345:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edx)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    if (!f.zf) goto L_2713345;
    goto L_271336D;
L_271336D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_271336E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2713380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_27133D5;
    goto L_2713398;
L_2713398:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27133AB;
    goto L_271339F;
L_271339F:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27133ABu; SPILL(); f_2711B70(c); RELOAD();
L_27133AB:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27133D5;
    goto L_27133BC;
L_27133BC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_27133D5;
    goto L_27133C0;
L_27133C0:
    edx = (uint32_t)((uint32_t)(eax*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27133D2u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27133D5:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_27133FB;
    goto L_27133DB;
L_27133DB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_27133E0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + eax*8), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_27133E0;
    goto L_27133FA;
L_27133FA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_27133FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2713410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x272A048u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2713425u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2713439;
    goto L_271342B;
L_271342B:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2713440;
    goto L_2713439;
L_2713439:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    goto L_271346E;
L_2713440:
    SPILL(); rt_int3(c, 0x2713440u);
    { SPILL(); f_2713441(c); return; }
L_271346E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2713490u; SPILL(); f_2713380(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)((uint32_t)(ecx + edx + 0x54u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_27134FA;
    goto L_27134B7;
L_27134B7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27134CD;
    goto L_27134BE;
L_27134BE:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x27134CAu; SPILL(); f_2701640(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_27134CD:
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27134F7;
    goto L_27134DE;
L_27134DE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_27134F7;
    goto L_27134E2;
L_27134E2:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27134F1u; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27134F7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_27134FA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(eax + 0xF0u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_271360E;
    goto L_271350E;
L_271350E:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    goto L_2713515;
L_2713513:
    eax = (uint32_t)(edx);
L_2713515:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + edi + 0x18u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi + edx*4)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_27135F4;
    goto L_2713536;
L_2713536:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf == f.of)) goto L_271358A;
    goto L_2713544;
L_2713544:
    goto L_2713549;
L_2713546:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_2713549:
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*8)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x58u)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + edi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x271355Eu; SPILL(); f_27102E0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x5Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0xF4u)), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713577u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713584;
    goto L_271357E;
L_271357E:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_2713546;
    goto L_2713584;
L_2713584:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
L_271358A:
    if (!f.zf) goto L_27135E4;
    goto L_271358C;
L_271358C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_27135AD;
    goto L_271359B;
L_271359B:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x27135A7u; SPILL(); f_2711B70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_27135AD:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27135D2;
    goto L_27135BB;
L_27135BB:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + edi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27135CFu; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27135D2:
    eax = (uint32_t)((uint32_t)(ebx + edi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27135E4;
    goto L_27135D9;
L_27135D9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_27135E4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x54u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(edi));
L_27135F4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edx + 0xF0u)), &f);
    if ((f.sf != f.of)) goto L_2713513;
    goto L_271360E;
L_271360E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x30u));
    esp -= 4; M32(esp) = 0x271361Au; SPILL(); f_2713380(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2713640;
    goto L_2713624;
L_2713624:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_271363D;
    goto L_2713628;
L_2713628:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713638u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
L_271363D:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
L_2713640:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2713662;
    goto L_2713648;
L_2713648:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_271365F;
    goto L_271364C;
L_271364C:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271365Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
L_271365F:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
L_2713662:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_271366F;
    goto L_271366B;
L_271366B:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_271366F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2713441(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713441:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2713443u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_2713459;
    goto L_271344B;
L_271344B:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2713460;
    goto L_2713459;
L_2713459:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    goto L_271346E;
L_2713460:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x271346Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_271346E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2713490u; SPILL(); f_2713380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)((uint32_t)(ecx + edx + 0x54u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_27134FA;
    goto L_27134B7;
L_27134B7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27134CD;
    goto L_27134BE;
L_27134BE:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x27134CAu; SPILL(); f_2701640(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_27134CD:
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27134F7;
    goto L_27134DE;
L_27134DE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_27134F7;
    goto L_27134E2;
L_27134E2:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27134F1u; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27134F7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
L_27134FA:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0xF0u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_271360E;
    goto L_271350E;
L_271350E:
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edx));
    goto L_2713515;
L_2713513:
    eax = (uint32_t)(edx);
L_2713515:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + edi + 0x18u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi + edx*4)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_27135F4;
    goto L_2713536;
L_2713536:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf == f.of)) goto L_271358A;
    goto L_2713544;
L_2713544:
    goto L_2713549;
L_2713546:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
L_2713549:
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*8)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x58u)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + edi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x271355Eu; SPILL(); f_27102E0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x5Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0xF4u)), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713577u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713584;
    goto L_271357E;
L_271357E:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_2713546;
    goto L_2713584;
L_2713584:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
L_271358A:
    if (!f.zf) goto L_27135E4;
    goto L_271358C;
L_271358C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_27135AD;
    goto L_271359B;
L_271359B:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x27135A7u; SPILL(); f_2711B70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_27135AD:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27135D2;
    goto L_27135BB;
L_27135BB:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + edi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27135CFu; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27135D2:
    eax = (uint32_t)((uint32_t)(ebx + edi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27135E4;
    goto L_27135D9;
L_27135D9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_27135E4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(edi));
L_27135F4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x5Cu, &f)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(edx + 0xF0u)), &f);
    if ((f.sf != f.of)) goto L_2713513;
    goto L_271360E;
L_271360E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x30u));
    esp -= 4; M32(esp) = 0x271361Au; SPILL(); f_2713380(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2713640;
    goto L_2713624;
L_2713624:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_271363D;
    goto L_2713628;
L_2713628:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713638u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ebx));
L_271363D:
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
L_2713640:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2713662;
    goto L_2713648;
L_2713648:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_271365F;
    goto L_271364C;
L_271364C:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271365Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
L_271365F:
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
L_2713662:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_271366F;
    goto L_271366B;
L_271366B:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_271366F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}


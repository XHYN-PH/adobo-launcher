#include "funcs_unicode.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_EC1CA7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1CA7:
    eax = (uint32_t)(adc32(eax, (uint32_t)0xC2830A8Au, &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), edi, &f)));
    esp += 4; SPILL(); return;
}

void f_EC1CB6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1CB6:
    esp += 7; SPILL(); return;
}

void f_EC1CBA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1CBA:
    TS8((uint32_t)(ebp + 0xFFFFFFEBu), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xFFFFFFEBu)), ((uint8_t)(edx >> 8)), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_EC1CC8:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x81010100u), &f));
    if (!f.zf) goto L_EC1D0A;
    goto L_EC1CEE;
L_EC1CEE:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_EC1CC8;
    goto L_EC1CF5;
L_EC1CF5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_EC1D04;
    goto L_EC1CFC;
L_EC1CFC:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_EC1CC8;
    goto L_EC1D04;
L_EC1D04:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_EC1D0A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC1D47;
    goto L_EC1D11;
L_EC1D11:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_EC1D04;
    goto L_EC1D15;
L_EC1D15:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC1D40;
    goto L_EC1D19;
L_EC1D19:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_EC1D04;
    goto L_EC1D1D;
L_EC1D1D:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC1D39;
    goto L_EC1D24;
L_EC1D24:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_EC1D04;
    goto L_EC1D28;
L_EC1D28:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC1D32;
    goto L_EC1D2C;
L_EC1D2C:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_EC1D04;
    goto L_EC1D30;
L_EC1D30:
    goto L_EC1CC8;
L_EC1D32:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_EC1D39:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_EC1D40:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_EC1D47:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_EC1D4E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1D4E:
    (void)sub32(ecx, TL32((uint32_t)(0xECE0C0u)), &f);
    if (!f.zf) goto L_EC1D58;
    goto L_EC1D56;
L_EC1D56:
    esp += 4; SPILL(); return;
L_EC1D58:
    goto L_EC3EF8;
L_EC3EF8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x328u, &f));
    TS32((uint32_t)(0xECFA60u), (uint32_t)(eax));
    TS32((uint32_t)(0xECFA5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xECFA58u), (uint32_t)(edx));
    TS32((uint32_t)(0xECFA54u), (uint32_t)(ebx));
    TS32((uint32_t)(0xECFA50u), (uint32_t)(esi));
    TS32((uint32_t)(0xECFA4Cu), (uint32_t)(edi));
    TS16((uint32_t)(0xECFA78u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0xECFA6Cu), (uint16_t)(((uint16_t)0x23)));
    TS16((uint32_t)(0xECFA48u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0xECFA44u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0xECFA40u), (uint16_t)(((uint16_t)0x53)));
    TS16((uint32_t)(0xECFA3Cu), (uint16_t)(((uint16_t)0x2B)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; TS32((uint32_t)(0xECFA70u), (uint32_t)(v_)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    TS32((uint32_t)(0xECFA64u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    TS32((uint32_t)(0xECFA68u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(0xECFA74u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCE0u)));
    TS32((uint32_t)(0xECF9B0u), (uint32_t)((uint32_t)0x10001u));
    eax = (uint32_t)(TL32((uint32_t)(0xECFA68u)));
    TS32((uint32_t)(0xECF964u), (uint32_t)(eax));
    TS32((uint32_t)(0xECF958u), (uint32_t)((uint32_t)0xC0000409u));
    TS32((uint32_t)(0xECF95Cu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0xECE0C0u)));
    TS32((uint32_t)(ebp + 0xFFFFFCD8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0xECE0C4u)));
    TS32((uint32_t)(ebp + 0xFFFFFCDCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0xECB030u)); esp -= 4; M32(esp) = 0xEC3FB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xECF9A8u), (uint32_t)(eax));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC3FC5u; SPILL(); f_EC2851(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xECB02Cu)); esp -= 4; M32(esp) = 0xEC3FCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xECBD38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xECB028u)); esp -= 4; M32(esp) = 0xEC3FD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0xECF9A8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_EC3FEA;
    goto L_EC3FE2;
L_EC3FE2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC3FE9u; SPILL(); f_EC2851(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_EC3FEA:
    { uint32_t v_ = 0xC0000409u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xECB040u)); esp -= 4; M32(esp) = 0xEC3FF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xECB03Cu)); esp -= 4; M32(esp) = 0xEC3FFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_EC1D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC1D60;
L_EC1C80:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_EC1C96:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_EC1CBD;
    goto L_EC1CA8;
L_EC1CA8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC1C80;
    goto L_EC1CB1;
L_EC1CB1:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_EC1D06;
    goto L_EC1CB5;
L_EC1CB5:
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_EC1CA8;
    goto L_EC1CBD;
L_EC1CBD:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_EC1CC8:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x81010100u), &f));
    if (!f.zf) goto L_EC1D0A;
    goto L_EC1CEE;
L_EC1CEE:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_EC1CC8;
    goto L_EC1CF5;
L_EC1CF5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_EC1D04;
    goto L_EC1CFC;
L_EC1CFC:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_EC1CC8;
    goto L_EC1D04;
L_EC1D04:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_EC1D06:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_EC1D0A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC1D47;
    goto L_EC1D11;
L_EC1D11:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_EC1D04;
    goto L_EC1D15;
L_EC1D15:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC1D40;
    goto L_EC1D19;
L_EC1D19:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_EC1D04;
    goto L_EC1D1D;
L_EC1D1D:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC1D39;
    goto L_EC1D24;
L_EC1D24:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_EC1D04;
    goto L_EC1D28;
L_EC1D28:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_EC1D32;
    goto L_EC1D2C;
L_EC1D2C:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_EC1D04;
    goto L_EC1D30;
L_EC1D30:
    goto L_EC1CC8;
L_EC1D32:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_EC1D39:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_EC1D40:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_EC1D47:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_EC1D60:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_EC1DE0;
    goto L_EC1D71;
L_EC1D71:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x1u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_EC1DCD;
    goto L_EC1D78;
L_EC1D78:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_EC1D9E;
    goto L_EC1D87;
L_EC1D87:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_EC1D98;
    goto L_EC1D8B;
L_EC1D8B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
L_EC1D90:
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_EC1D9E;
    goto L_EC1D94;
L_EC1D94:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_EC1D8B;
    goto L_EC1D98;
L_EC1D98:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_EC1D9E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f);
    if (!f.zf) goto L_EC1D90;
    goto L_EC1DA7;
L_EC1DA7:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_EC1DAA:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x2u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_EC1DD9;
    goto L_EC1DB1;
L_EC1DB1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (!f.zf) goto L_EC1D78;
    goto L_EC1DBA;
L_EC1DBA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_EC1DD9;
    goto L_EC1DC1;
L_EC1DC1:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu))) << 8);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (f.zf) goto L_EC1DAA;
    goto L_EC1DCB;
L_EC1DCB:
    goto L_EC1D78;
L_EC1DCD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_EC1C96;
L_EC1DD9:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_EC1DE0:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_EC1DE6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1DE6:
    eax = (uint32_t)((uint32_t)0xEC4C55u);
    TS32((uint32_t)(0xECE3C8u), (uint32_t)(eax));
    TS32((uint32_t)(0xECE3CCu), (uint32_t)((uint32_t)0xEC434Bu));
    TS32((uint32_t)(0xECE3D0u), (uint32_t)((uint32_t)0xEC42FFu));
    TS32((uint32_t)(0xECE3D4u), (uint32_t)((uint32_t)0xEC4338u));
    TS32((uint32_t)(0xECE3D8u), (uint32_t)((uint32_t)0xEC42A1u));
    TS32((uint32_t)(0xECE3DCu), (uint32_t)(eax));
    TS32((uint32_t)(0xECE3E0u), (uint32_t)((uint32_t)0xEC4BCDu));
    TS32((uint32_t)(0xECE3E4u), (uint32_t)((uint32_t)0xEC42BDu));
    TS32((uint32_t)(0xECE3E8u), (uint32_t)((uint32_t)0xEC421Fu));
    TS32((uint32_t)(0xECE3ECu), (uint32_t)((uint32_t)0xEC41ABu));
    esp += 4; SPILL(); return;
}

void f_EC1E46(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1E46:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0xEC1E50u; SPILL(); f_EC1DE6(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_EC1E5B;
    goto L_EC1E56;
L_EC1E56:
    esp -= 4; M32(esp) = 0xEC1E5Bu; SPILL(); f_EC4C9B(c); RELOAD();
L_EC1E5B:
    c->c0 = c->c1 = c->c2 = c->c3 = 0;
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_EC1E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.cf || f.zf)) goto L_EC1E80;
    goto L_EC1E78;
L_EC1E78:
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_EC2020;
    goto L_EC1E80;
L_EC1E80:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_EC1EA4;
    goto L_EC1E88;
L_EC1E88:
    (void)sub32(TL32((uint32_t)(0xED0FBCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_EC1EA4;
    goto L_EC1E91;
L_EC1E91:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    (void)sub32(edi, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_EC1EA4;
    goto L_EC1E9F;
L_EC1E9F:
    goto L_EC2AA9;
L_EC1EA4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_EC1EC0;
    goto L_EC1EAC;
L_EC1EAC:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC1EE0;
    goto L_EC1EB7;
L_EC1EB7:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1EC0:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    if (f.cf) goto L_EC1ED8;
    goto L_EC1ECC;
L_EC1ECC:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0xEC1EE4u)); goto L_dispatch; }
L_EC1ED8:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC1FE0u)); goto L_dispatch; }
L_EC1EE0:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC1F64u)); goto L_dispatch; }
L_EC1EF4:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC1EE0;
    goto L_EC1F14;
L_EC1F14:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1F20:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC1EE0;
    goto L_EC1F3A;
L_EC1F3A:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1F44:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC1EE0;
    goto L_EC1F58;
L_EC1F58:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1F84:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
L_EC1F8C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
L_EC1F94:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
L_EC1F9C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
L_EC1FA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
L_EC1FAC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
L_EC1FB4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_EC1FC7:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2020:
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFFCu));
    edi = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_EC2054;
    goto L_EC2030;
L_EC2030:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC2048;
    goto L_EC203B;
L_EC203B:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC2048:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC211Cu)); goto L_dispatch; }
L_EC2054:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_EC206C;
    goto L_EC2060;
L_EC2060:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0xEC2070u)); goto L_dispatch; }
L_EC206C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC2080:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC2048;
    goto L_EC2096;
L_EC2096:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC20A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC2048;
    goto L_EC20C0;
L_EC20C0:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC20CC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC2048;
    goto L_EC20F2;
L_EC20F2:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC2163:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2AA9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_EC2B78;
    goto L_EC2AB7;
L_EC2AB7:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_EC2B26;
    goto L_EC2AC1;
L_EC2AC1:
    goto L_EC2AC9;
L_EC2AC9:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x80u));
    edi = (uint32_t)((uint32_t)(edi + 0x80u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_EC2AC9;
    goto L_EC2B26;
L_EC2B26:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_EC2B73;
    goto L_EC2B2A;
L_EC2B2A:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_EC2B4A;
    goto L_EC2B33;
L_EC2B33:
    ebx = (uint32_t)((uint32_t)(ebx));
L_EC2B39:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x10u));
    edi = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_EC2B39;
    goto L_EC2B4A;
L_EC2B4A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_EC2B73;
    goto L_EC2B4F;
L_EC2B4F:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_EC2B63;
    goto L_EC2B56;
L_EC2B56:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_EC2B56;
    goto L_EC2B63;
L_EC2B63:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_EC2B73;
    goto L_EC2B6A;
L_EC2B6A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_EC2B6A;
    goto L_EC2B73;
L_EC2B73:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_EC2B78:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_EC2B94;
    goto L_EC2B8B;
L_EC2B8B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_EC2B8B;
    goto L_EC2B94;
L_EC2B94:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_EC2BA6;
    goto L_EC2B99;
L_EC2B99:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_EC2B99;
    goto L_EC2BA6;
L_EC2BA6:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC2AB7;
L_dispatch:
    switch (jt_) { case 0xEC1E60u: goto L_EC1E60; case 0xEC1E78u: goto L_EC1E78; case 0xEC1E80u: goto L_EC1E80; case 0xEC1E88u: goto L_EC1E88; case 0xEC1E91u: goto L_EC1E91; case 0xEC1E9Fu: goto L_EC1E9F; case 0xEC1EA4u: goto L_EC1EA4; case 0xEC1EACu: goto L_EC1EAC; case 0xEC1EB7u: goto L_EC1EB7; case 0xEC1EC0u: goto L_EC1EC0; case 0xEC1ECCu: goto L_EC1ECC; case 0xEC1ED8u: goto L_EC1ED8; case 0xEC1EE0u: goto L_EC1EE0; case 0xEC1EF4u: goto L_EC1EF4; case 0xEC1F14u: goto L_EC1F14; case 0xEC1F20u: goto L_EC1F20; case 0xEC1F3Au: goto L_EC1F3A; case 0xEC1F44u: goto L_EC1F44; case 0xEC1F58u: goto L_EC1F58; case 0xEC1F84u: goto L_EC1F84; case 0xEC1F8Cu: goto L_EC1F8C; case 0xEC1F94u: goto L_EC1F94; case 0xEC1F9Cu: goto L_EC1F9C; case 0xEC1FA4u: goto L_EC1FA4; case 0xEC1FACu: goto L_EC1FAC; case 0xEC1FB4u: goto L_EC1FB4; case 0xEC1FC7u: goto L_EC1FC7; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; case 0xEC2020u: goto L_EC2020; case 0xEC2030u: goto L_EC2030; case 0xEC203Bu: goto L_EC203B; case 0xEC2048u: goto L_EC2048; case 0xEC2054u: goto L_EC2054; case 0xEC2060u: goto L_EC2060; case 0xEC206Cu: goto L_EC206C; case 0xEC2080u: goto L_EC2080; case 0xEC2096u: goto L_EC2096; case 0xEC20A4u: goto L_EC20A4; case 0xEC20C0u: goto L_EC20C0; case 0xEC20CCu: goto L_EC20CC; case 0xEC20F2u: goto L_EC20F2; case 0xEC2163u: goto L_EC2163; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; case 0xEC2AA9u: goto L_EC2AA9; case 0xEC2AB7u: goto L_EC2AB7; case 0xEC2AC1u: goto L_EC2AC1; case 0xEC2AC9u: goto L_EC2AC9; case 0xEC2B26u: goto L_EC2B26; case 0xEC2B2Au: goto L_EC2B2A; case 0xEC2B33u: goto L_EC2B33; case 0xEC2B39u: goto L_EC2B39; case 0xEC2B4Au: goto L_EC2B4A; case 0xEC2B4Fu: goto L_EC2B4F; case 0xEC2B56u: goto L_EC2B56; case 0xEC2B63u: goto L_EC2B63; case 0xEC2B6Au: goto L_EC2B6A; case 0xEC2B73u: goto L_EC2B73; case 0xEC2B78u: goto L_EC2B78; case 0xEC2B8Bu: goto L_EC2B8B; case 0xEC2B94u: goto L_EC2B94; case 0xEC2B99u: goto L_EC2B99; case 0xEC2BA6u: goto L_EC2BA6; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1EF4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC1EF4;
L_EC1EE0:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC1F64u)); goto L_dispatch; }
L_EC1EF4:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC1EE0;
    goto L_EC1F14;
L_EC1F14:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1F84:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
L_EC1F8C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
L_EC1F94:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
L_EC1F9C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
L_EC1FA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
L_EC1FAC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
L_EC1FB4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_EC1FC7:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1EE0u: goto L_EC1EE0; case 0xEC1EF4u: goto L_EC1EF4; case 0xEC1F14u: goto L_EC1F14; case 0xEC1F84u: goto L_EC1F84; case 0xEC1F8Cu: goto L_EC1F8C; case 0xEC1F94u: goto L_EC1F94; case 0xEC1F9Cu: goto L_EC1F9C; case 0xEC1FA4u: goto L_EC1FA4; case 0xEC1FACu: goto L_EC1FAC; case 0xEC1FB4u: goto L_EC1FB4; case 0xEC1FC7u: goto L_EC1FC7; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC1F20;
L_EC1EE0:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC1F64u)); goto L_dispatch; }
L_EC1F20:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC1EE0;
    goto L_EC1F3A;
L_EC1F3A:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1F84:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
L_EC1F8C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
L_EC1F94:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
L_EC1F9C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
L_EC1FA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
L_EC1FAC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
L_EC1FB4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_EC1FC7:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1EE0u: goto L_EC1EE0; case 0xEC1F20u: goto L_EC1F20; case 0xEC1F3Au: goto L_EC1F3A; case 0xEC1F84u: goto L_EC1F84; case 0xEC1F8Cu: goto L_EC1F8C; case 0xEC1F94u: goto L_EC1F94; case 0xEC1F9Cu: goto L_EC1F9C; case 0xEC1FA4u: goto L_EC1FA4; case 0xEC1FACu: goto L_EC1FAC; case 0xEC1FB4u: goto L_EC1FB4; case 0xEC1FC7u: goto L_EC1FC7; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1F44(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC1F44;
L_EC1EE0:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC1F64u)); goto L_dispatch; }
L_EC1F44:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC1EE0;
    goto L_EC1F58;
L_EC1F58:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1F84:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
L_EC1F8C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
L_EC1F94:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
L_EC1F9C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
L_EC1FA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
L_EC1FAC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
L_EC1FB4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_EC1FC7:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1EE0u: goto L_EC1EE0; case 0xEC1F44u: goto L_EC1F44; case 0xEC1F58u: goto L_EC1F58; case 0xEC1F84u: goto L_EC1F84; case 0xEC1F8Cu: goto L_EC1F8C; case 0xEC1F94u: goto L_EC1F94; case 0xEC1F9Cu: goto L_EC1F9C; case 0xEC1FA4u: goto L_EC1FA4; case 0xEC1FACu: goto L_EC1FAC; case 0xEC1FB4u: goto L_EC1FB4; case 0xEC1FC7u: goto L_EC1FC7; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1F84(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1F84:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1F84u: goto L_EC1F84; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1F8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1F8C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1F8Cu: goto L_EC1F8C; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1F94(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1F94:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1F94u: goto L_EC1F94; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1F9C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1F9C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1F9Cu: goto L_EC1F9C; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1FA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1FA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1FA4u: goto L_EC1FA4; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1FAC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1FAC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1FACu: goto L_EC1FAC; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1FB4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1FB4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1FB4u: goto L_EC1FB4; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1FC7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1FC7:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC1FD0u)); goto L_dispatch; }
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC1FC7u: goto L_EC1FC7; case 0xEC1FE0u: goto L_EC1FE0; case 0xEC1FE8u: goto L_EC1FE8; case 0xEC1FF4u: goto L_EC1FF4; case 0xEC2008u: goto L_EC2008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1FCF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1FCF:
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xEC1FCFu: goto L_EC1FCF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC1FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1FE0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_EC1FE8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_EC1FF4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC1FF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_EC2008(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2008:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_EC2070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC2070;
L_EC2048:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC211Cu)); goto L_dispatch; }
L_EC2070:
    esp = (uint32_t)(logic32((uint32_t)(esp & ebp), &f));
    TS8((uint32_t)(eax + 0xEC2080u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xEC2080u)), ((uint8_t)edx), &f)));
    M8(edi) = M8(esi); esi += (c->df ? -1 : 1); edi += (c->df ? -1 : 1);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(ecx >> 8))), &f)) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(ecx >> 8))), &f)) << 8);
    TS8((uint32_t)(edx + 0xD1230346u), (uint8_t)(add8(TL8((uint32_t)(edx + 0xD1230346u)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC2048;
    goto L_EC2096;
L_EC2096:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC2163:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2048u: goto L_EC2048; case 0xEC2070u: goto L_EC2070; case 0xEC2096u: goto L_EC2096; case 0xEC2163u: goto L_EC2163; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC2080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC2080;
L_EC2048:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC211Cu)); goto L_dispatch; }
L_EC2080:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC2048;
    goto L_EC2096;
L_EC2096:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC2163:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2048u: goto L_EC2048; case 0xEC2080u: goto L_EC2080; case 0xEC2096u: goto L_EC2096; case 0xEC2163u: goto L_EC2163; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC20A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC20A4;
L_EC2048:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC211Cu)); goto L_dispatch; }
L_EC20A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC2048;
    goto L_EC20C0;
L_EC20C0:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC2163:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2048u: goto L_EC2048; case 0xEC20A4u: goto L_EC20A4; case 0xEC20C0u: goto L_EC20C0; case 0xEC2163u: goto L_EC2163; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC20CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_EC20CC;
L_EC2048:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xEC211Cu)); goto L_dispatch; }
L_EC20CC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_EC2048;
    goto L_EC20F2;
L_EC20F2:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC2163:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2048u: goto L_EC2048; case 0xEC20CCu: goto L_EC20CC; case 0xEC20F2u: goto L_EC20F2; case 0xEC2163u: goto L_EC2163; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC2120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2120:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x1Cu)));
    TS32((uint32_t)(edi + ecx*4 + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x18u)));
    TS32((uint32_t)(edi + ecx*4 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2120u: goto L_EC2120; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC2128(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2128:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x18u)));
    TS32((uint32_t)(edi + ecx*4 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2128u: goto L_EC2128; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC2130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2130:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2130u: goto L_EC2130; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC2138(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2138:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2138u: goto L_EC2138; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC2140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2140:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2140u: goto L_EC2140; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC2148(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2148:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2148u: goto L_EC2148; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC2150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2150:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2150u: goto L_EC2150; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC2163(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2163:
    { jt_ = TL32((uint32_t)(edx*4 + 0xEC216Cu)); goto L_dispatch; }
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xEC2163u: goto L_EC2163; case 0xEC217Cu: goto L_EC217C; case 0xEC2184u: goto L_EC2184; case 0xEC2194u: goto L_EC2194; case 0xEC21A8u: goto L_EC21A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_EC217C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC217C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_EC2184(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_EC2194(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2194:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_EC21A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC21A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_EC21C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC21C1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_EC21DF;
    goto L_EC21CD;
L_EC21CD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xDDDDu, &f);
    if (!f.zf) goto L_EC21DF;
    goto L_EC21D8;
L_EC21D8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC21DEu; SPILL(); f_EC1020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_EC21DF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_EC21E1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC21E1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_EC2257;
    goto L_EC21F4;
L_EC21F4:
    esp -= 4; M32(esp) = 0xEC21F9u; SPILL(); f_EC330F(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(0xECEB58u)), &f);
    if (f.zf) goto L_EC2223;
    goto L_EC2211;
L_EC2211:
    ecx = (uint32_t)(TL32((uint32_t)(0xECE910u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_EC2223;
    goto L_EC221C;
L_EC221C:
    esp -= 4; M32(esp) = 0xEC2221u; SPILL(); f_EC5667(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_EC2223:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0xECE818u)), &f);
    if (f.zf) goto L_EC2244;
    goto L_EC222E;
L_EC222E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0xECE910u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_EC2244;
    goto L_EC223C;
L_EC223C:
    esp -= 4; M32(esp) = 0xEC2241u; SPILL(); f_EC4EE6(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_EC2244:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_EC2261;
    goto L_EC224D;
L_EC224D:
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) | (uint32_t)0x2u), &f)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    goto L_EC2261;
L_EC2257:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_EC2261:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_EC2268(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_EC2268:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0xEC227Du; SPILL(); f_EC21E1(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)0x100u);
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_EC22DD;
    goto L_EC2289;
L_EC2289:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(ecx + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC22A9;
    goto L_EC2295;
L_EC2295:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC22A1u; SPILL(); f_EC59BB(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_EC22B6;
L_EC22A9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
L_EC22B6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_EC22C9;
    goto L_EC22BA;
L_EC22BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCCu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    goto L_EC236C;
L_EC22C9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_EC22D6;
    goto L_EC22CF;
L_EC22CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_EC22D6:
    eax = (uint32_t)(ebx);
    goto L_EC2379;
L_EC22DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_EC231A;
    goto L_EC22E9;
L_EC22E9:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC2302u; SPILL(); f_EC5970(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_EC231A;
    goto L_EC2308;
L_EC2308:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_EC232F;
L_EC231A:
    esp -= 4; M32(esp) = 0xEC231Fu; SPILL(); f_EC2808(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_EC232F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xEC234Fu; SPILL(); f_EC592A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_EC22C9;
    goto L_EC235A;
L_EC235A:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_EC236C;
    goto L_EC2363;
L_EC2363:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_EC236C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_EC2379;
    goto L_EC2372;
L_EC2372:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_EC2379:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


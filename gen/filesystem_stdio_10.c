#include "funcs_filesystem_stdio.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1A1DD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A1DD00;
L_1A1C960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x72Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1A46228u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A486E0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1C985u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFF8ECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFF8E8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1C99Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1CB87;
    goto L_1A1C9A7;
L_1A1C9A7:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x184u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFF8D8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFF8DCu), (uint32_t)(ecx));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_1A1CB75;
    goto L_1A1C9C8;
L_1A1C9C8:
    goto L_1A1C9D3;
L_1A1C9D0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1A1C9D3:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x178u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx)));
    TS32((uint32_t)(ebp + 0xFFFFF8E4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(ebp + 0xFFFFF8E0u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1CA01;
    goto L_1A1C9F8;
L_1A1C9F8:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x24u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFF8E0u), (uint32_t)(eax));
L_1A1CA01:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFF8DCu)), &f);
    if (f.zf) goto L_1A1CA33;
    goto L_1A1CA12;
L_1A1CA12:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1CA24;
    goto L_1A1CA16;
L_1A1CA16:
    { uint32_t v_ = 0x1A486C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A1CA21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1CA24:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    TS32((uint32_t)(ebp + 0xFFFFF8DCu), (uint32_t)(eax));
L_1A1CA33:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1CA6E;
    goto L_1A1CA37;
L_1A1CA37:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFF8D8u)), &f);
    if (f.zf) goto L_1A1CA6E;
    goto L_1A1CA42;
L_1A1CA42:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1A1CA5B;
    goto L_1A1CA47;
L_1A1CA47:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1A1CA54;
    goto L_1A1CA4A;
L_1A1CA4A:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A1CA65;
    goto L_1A1CA4D;
L_1A1CA4D:
    { uint32_t v_ = 0x1A48690u; esp -= 4; M32(esp) = v_; }
    goto L_1A1CA60;
L_1A1CA54:
    { uint32_t v_ = 0x1A48658u; esp -= 4; M32(esp) = v_; }
    goto L_1A1CA60;
L_1A1CA5B:
    { uint32_t v_ = 0x1A48628u; esp -= 4; M32(esp) = v_; }
L_1A1CA60:
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CA62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1CA65:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(ebp + 0xFFFFF8D8u), (uint32_t)(eax));
L_1A1CA6E:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)0x1A463ACu);
    if (!f.zf) goto L_1A1CAC3;
    goto L_1A1CA79;
L_1A1CA79:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Cu)) & (uint8_t)0x8u), &f);
    eax = (uint32_t)((uint32_t)0x1A48620u);
    if (!f.zf) goto L_1A1CA89;
    goto L_1A1CA84;
L_1A1CA84:
    eax = (uint32_t)((uint32_t)0x1A48614u);
L_1A1CA89:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4860Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1CAA0u; SPILL(); f_1A24640(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Cu)) & (uint8_t)0x8u), &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    if (f.zf) goto L_1A1CABA;
    goto L_1A1CAAF;
L_1A1CAAF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(ebp + 0xFFFFF8ECu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFF8ECu)), edx, &f)));
    goto L_1A1CAC3;
L_1A1CABA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(ebp + 0xFFFFF8E8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFF8E8u)), eax, &f)));
L_1A1CAC3:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8D4u));
    TS32((uint32_t)(ebp + 0xFFFFF8D4u), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x120u));
    esp -= 4; M32(esp) = 0x1A1CAE9u; SPILL(); f_1A25550(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8E0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A485C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF8F0u));
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1CB21u; SPILL(); f_1A24640(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Cu)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1A1CB3E;
    goto L_1A1CB2A;
L_1A1CB2A:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF8F0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A485C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A1CB3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A1CB50;
L_1A1CB3E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8F0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A485C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46228u)); esp -= 4; M32(esp) = 0x1A1CB50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1CB50:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8E4u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(0x1A46228u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_1A1C9D0;
    goto L_1A1CB75;
L_1A1CB75:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x18Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A485B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CB84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A1CB87:
    { uint32_t v_ = 0x1A485A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CB8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x2DCu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1CBE7;
    goto L_1A1CB9B;
L_1A1CB9B:
    goto L_1A1CBA0;
L_1A1CBA0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2D0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF8E4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x120u));
    TS32((uint32_t)(ebp + 0xFFFFF8E4u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1A1CBCDu; SPILL(); f_1A25550(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A485C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CBDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x2DCu)), &f);
    if ((f.sf != f.of)) goto L_1A1CBA0;
    goto L_1A1CBE7;
L_1A1CBE7:
    { uint32_t v_ = 0x1A48598u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CBEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x1A52A10u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1CC2E;
    goto L_1A1CBFB;
L_1A1CBFB:
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A1CC00:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A04u)));
    ecx = (uint32_t)((uint32_t)(ebx + eax));
    esp -= 4; M32(esp) = 0x1A1CC0Du; SPILL(); f_1A26C70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A485C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46228u)); esp -= 4; M32(esp) = 0x1A1CC19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    (void)sub32(esi, TL32((uint32_t)(0x1A52A10u)), &f);
    if ((f.sf != f.of)) goto L_1A1CC00;
    goto L_1A1CC28;
L_1A1CC28:
    ebx = (uint32_t)(TL32((uint32_t)(0x1A46228u)));
L_1A1CC2E:
    { uint32_t v_ = 0x1A474C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CC35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1A529E8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48588u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CC43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(0x1A52A18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48578u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CC51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)(int32_t)M32((uint32_t)(0x1A5295Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1A483CCu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1A4855Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CC6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)(int32_t)M32((uint32_t)(0x1A52960u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1A483CCu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1A48538u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CC83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8ECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48518u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CC91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFF8E8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A484F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CC9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1CCB7;
    goto L_1A1CCA9;
L_1A1CCA9:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A484DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1CCB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A1CCB7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1CCC4u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A1DD00:
    ecx = (uint32_t)((uint32_t)0x1A52AB0u);
    goto L_1A1C960;
}

void f_1A1DD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1DD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1DD31;
    goto L_1A1DD25;
L_1A1DD25:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_1A1DD38;
L_1A1DD31:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1A1DD38:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (!f.zf) goto L_1A1DD67;
    goto L_1A1DD41;
L_1A1DD41:
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x1A52A1Cu);
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(edx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A1Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x1A52960u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1DD8C;
    goto L_1A1DD59;
L_1A1DD59:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52A1Cu)));
    TS32((uint32_t)(0x1A52960u), (uint32_t)(ecx));
    goto L_1A1DD8C;
L_1A1DD67:
    edx = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)0x1A529FCu);
    { uint32_t s_ = edx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); edx = (uint32_t)(o_); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1A529FCu)));
    (void)sub32(ecx, TL32((uint32_t)(0x1A5295Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1DD8C;
    goto L_1A1DD80;
L_1A1DD80:
    edx = (uint32_t)(TL32((uint32_t)(0x1A529FCu)));
    TS32((uint32_t)(0x1A5295Cu), (uint32_t)(edx));
L_1A1DD8C:
    eax = (uint32_t)(TL32((uint32_t)(0x1A46264u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1DD9Au; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1DDD3;
    goto L_1A1DDA1;
L_1A1DDA1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1A4849Cu));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x1A48490u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1A1B1C0u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    goto L_1A1DDD5;
L_1A1DDD3:
    eax = (uint32_t)(logic32(0, &f));
L_1A1DDD5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1DDE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1DDF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0x1A52AB0u);
    esp -= 4; M32(esp) = 0x1A1DDFBu; SPILL(); f_1A1E1E0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1A52A18u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1DE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1DE10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_1A1DE35;
    goto L_1A1DE23;
L_1A1DE23:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1DE2Eu; SPILL(); f_1A2B380(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
L_1A1DE35:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1A1DE46;
    goto L_1A1DE38;
L_1A1DE38:
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1DE43u; SPILL(); f_1A2D0C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A1DE46:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1DE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1DE50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1DE62;
    goto L_1A1DE59;
L_1A1DE59:
    esp -= 4; M32(esp) = 0x1A1DE5Eu; SPILL(); f_1A2D290(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
L_1A1DE62:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1A1DE6A;
    goto L_1A1DE65;
L_1A1DE65:
    goto L_1A2B440;
L_1A1DE6A:
    esp += 4; SPILL(); return;
L_1A2B440:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x1A548B4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1A2B468;
    goto L_1A2B44A;
L_1A2B44A:
    TS32((uint32_t)(0x1A548A8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A548ACu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A548B0u), (uint32_t)(eax));
    TS8((uint32_t)(0x1A548B4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(0x1A548B8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A548BCu), (uint32_t)(eax));
L_1A2B468:
    esp += 4; SPILL(); return;
}

void f_1A1DE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1DE70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A1DE79u; SPILL(); f_1A1D1B0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A1DEA4;
    goto L_1A1DE87;
L_1A1DE87:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A1DEA1;
    goto L_1A1DE8E;
L_1A1DE8E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1DE9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1A1DEA1:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1A1DEA4:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A1DECD;
    goto L_1A1DEB0;
L_1A1DEB0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A1DECA;
    goto L_1A1DEB7;
L_1A1DEB7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1DEC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1A1DECA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1A1DECD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1DED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1DED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1E17F;
    goto L_1A1DEE9;
L_1A1DEE9:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DF19;
    goto L_1A1DEF4;
L_1A1DEF4:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1DF19:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    (void)sub32(TL32((uint32_t)(edx + eax*8)), ebx, &f);
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    if (f.zf) goto L_1A1DFE0;
    goto L_1A1DF2B;
L_1A1DF2B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1DF33u; SPILL(); f_1A1BE70(c); RELOAD();
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A1DFDA;
    goto L_1A1DF3B;
L_1A1DF3B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1DF43u; SPILL(); f_1A1BE70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    edi = (uint32_t)(eax);
    goto L_1A1DF50;
L_1A1DF50:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DF7A;
    goto L_1A1DF55;
L_1A1DF55:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1DF7A:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1DF89;
    goto L_1A1DF7E;
L_1A1DF7E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    goto L_1A1DF8E;
L_1A1DF89:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1DF8E:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (f.zf) goto L_1A1DFE0;
    goto L_1A1DF92;
L_1A1DF92:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DFBC;
    goto L_1A1DF97;
L_1A1DF97:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1DFBC:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1DFCE;
    goto L_1A1DFC0;
L_1A1DFC0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    edi = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    goto L_1A1DF50;
L_1A1DFCE:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A1DF50;
L_1A1DFDA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
L_1A1DFE0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1E00A;
    goto L_1A1DFE5;
L_1A1DFE5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1E00A:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1E019;
    goto L_1A1E00E;
L_1A1E00E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_1A1E01E;
L_1A1E019:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1E01E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (f.zf) goto L_1A1E031;
    goto L_1A1E025;
L_1A1E025:
    esp -= 4; M32(esp) = 0x1A1E02Au; SPILL(); f_1A1BE10(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1A1E03B;
L_1A1E031:
    esp -= 4; M32(esp) = 0x1A1E036u; SPILL(); f_1A1BE70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(eax);
L_1A1E03B:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1E052;
    goto L_1A1E040;
L_1A1E040:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E048u; SPILL(); f_1A1BDB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebx + ebx*2));
    TS32((uint32_t)(ecx + edx*8 + 0x8u), (uint32_t)(eax));
L_1A1E052:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A1E087;
    goto L_1A1E057;
L_1A1E057:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E05Fu; SPILL(); f_1A1C070(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1E076;
    goto L_1A1E066;
L_1A1E066:
    esp -= 4; M32(esp) = 0x1A1E06Bu; SPILL(); f_1A1BDB0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8), (uint32_t)(ebx));
    goto L_1A1E08A;
L_1A1E076:
    esp -= 4; M32(esp) = 0x1A1E07Bu; SPILL(); f_1A1BDB0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + ecx*8 + 0x4u), (uint32_t)(ebx));
    goto L_1A1E08A;
L_1A1E087:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
L_1A1E08A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E092u; SPILL(); f_1A1B750(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A1E16C;
    goto L_1A1E0A0;
L_1A1E0A0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E0A8u; SPILL(); f_1A1BDB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)(edi + edi*2));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    TS32((uint32_t)(ebx + ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E0C3u; SPILL(); f_1A1BE70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E0D5u; SPILL(); f_1A1BE10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A1E116;
    goto L_1A1E0E3;
L_1A1E0E3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E0EBu; SPILL(); f_1A1C070(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1E105;
    goto L_1A1E0F5;
L_1A1E0F5:
    esp -= 4; M32(esp) = 0x1A1E0FAu; SPILL(); f_1A1BDB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8), (uint32_t)(edi));
    goto L_1A1E119;
L_1A1E105:
    esp -= 4; M32(esp) = 0x1A1E10Au; SPILL(); f_1A1BDB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0x4u), (uint32_t)(edi));
    goto L_1A1E119;
L_1A1E116:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_1A1E119:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E121u; SPILL(); f_1A1BE10(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1E138;
    goto L_1A1E126;
L_1A1E126:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E12Eu; SPILL(); f_1A1BE10(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0x8u), (uint32_t)(edi));
L_1A1E138:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E140u; SPILL(); f_1A1BE70(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1E157;
    goto L_1A1E145;
L_1A1E145:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E14Du; SPILL(); f_1A1BE70(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + ecx*8 + 0x8u), (uint32_t)(edi));
L_1A1E157:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E162u; SPILL(); f_1A1B750(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + ecx + 0xCu), (uint32_t)(eax));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1A1E16C:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1E17F;
    goto L_1A1E171;
L_1A1E171:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1E17F;
    goto L_1A1E177;
L_1A1E177:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1E17Fu; SPILL(); f_1A1D2E0(c); RELOAD();
L_1A1E17F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1E190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1E190:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A1E199u; SPILL(); f_1A1CF10(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1E1CA;
    goto L_1A1E1A0;
L_1A1E1A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1A1E1A1:
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1E1BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A1E1C2u; SPILL(); f_1A1CFC0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1E1A1;
    goto L_1A1E1C9;
L_1A1E1C9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A1E1CA:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_1A1D1B0(c); return; }
}

void f_1A1E1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1E1E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x170u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1A46224u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ebx);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A1E205u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1E216;
    goto L_1A1E209;
L_1A1E209:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1E591;
    goto L_1A1E216;
L_1A1E216:
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A1E218u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1E22B;
    goto L_1A1E21C;
L_1A1E21C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52A18u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1E591;
    goto L_1A1E22B;
L_1A1E22B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x168u));
    esp -= 4; M32(esp) = 0x1A1E237u; SPILL(); f_1A157A0(c); RELOAD();
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1A1E590;
    goto L_1A1E243;
L_1A1E243:
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x10u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x80u);
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1E26Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(esi);
    goto L_1A1E29C;
L_1A1E290:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
L_1A1E29C:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    M8((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)(eax);
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1E2D6;
    goto L_1A1E2B5;
L_1A1E2B5:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x1A1E2C4u; SPILL(); f_1A1B610(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
L_1A1E2D6:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1E305;
    goto L_1A1E2EA;
L_1A1E2EA:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1E2FCu; SPILL(); f_1A241A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A1E305:
    eax = (uint32_t)((uint32_t)(ecx + esi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1E314;
    goto L_1A1E30C;
L_1A1E30C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_1A1E314:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1E31Cu; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A1E290;
    goto L_1A1E329;
L_1A1E329:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEE8u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    if (f.zf) goto L_1A1E373;
    goto L_1A1E338;
L_1A1E338:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1E373;
    goto L_1A1E33D;
L_1A1E33D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A1BBD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEEFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A1E370u; SPILL(); f_1A31780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1A1E373:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1E384u; SPILL(); f_1A31670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)((uint32_t)0x1A1DD10u);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ebx);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1E56E;
    goto L_1A1E3A9;
L_1A1E3A9:
    esp = (uint32_t)((uint32_t)(esp));
L_1A1E3B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x1A46194u)); esp -= 4; M32(esp) = 0x1A1E3D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x178u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1A1E3E0u; SPILL(); f_1A1BC20(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A1E417;
    goto L_1A1E3ED;
L_1A1E3ED:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x178u, &f));
    esp -= 4; M32(esp) = 0x1A1E400u; SPILL(); f_1A1D130(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x178u)));
    edx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A1E417;
    goto L_1A1E415;
L_1A1E415:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1A1E417:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1A1E439;
    goto L_1A1E41F;
L_1A1E41F:
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x1A529F8u);
    edx = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = edx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); edx = (uint32_t)(o_); }
    goto L_1A1E452;
L_1A1E439:
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1E452;
    goto L_1A1E444;
L_1A1E444:
    eax = (uint32_t)((uint32_t)0x1A52998u);
    ecx = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
L_1A1E452:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(edx);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x120u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A1E4A7u; SPILL(); f_1A25550(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Cu)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A1E4EC;
    goto L_1A1E4BF;
L_1A1E4BF:
    ecx = (uint32_t)((uint32_t)0x1A52A18u);
    edx = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = edx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); edx = (uint32_t)(o_); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ECu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1E4EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A1E555;
L_1A1E4EC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46264u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1E4FBu; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A1E532;
    goto L_1A1E502;
L_1A1E502:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1A4849Cu));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x1A48490u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1A1B1C0u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_1A1E534;
L_1A1E532:
    eax = (uint32_t)(logic32(0, &f));
L_1A1E534:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFECCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1E548u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1E555u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1E555:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEDCu)), &f);
    if ((f.sf != f.of)) goto L_1A1E3B0;
    goto L_1A1E56E;
L_1A1E56E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFED8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A1E590;
    goto L_1A1E576;
L_1A1E576:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A1E590;
    goto L_1A1E580;
L_1A1E580:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1E590u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1E590:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A1E591:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1E59Du; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1E5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1E5B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(ebx + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1E76B;
    goto L_1A1E5BD;
L_1A1E5BD:
    (void)sub8(TL8((uint32_t)(ebx + 0x9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1E757;
    goto L_1A1E5C7;
L_1A1E5C7:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1E5CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1E5E6;
    goto L_1A1E5D2;
L_1A1E5D2:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52998u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48734u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46228u)); esp -= 4; M32(esp) = 0x1A1E5E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A1E5E6:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x32Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1E5F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1A52A00u);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A00u)));
    esp -= 4; M32(esp) = 0x1A1E608u; SPILL(); f_1A1B090(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A1E60Fu; SPILL(); f_1A1E1E0(c); RELOAD();
L_1A1E610:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A529F8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A1E624;
    goto L_1A1E61A;
L_1A1E61A:
    edx = (uint32_t)(TL32((uint32_t)(0x1A52998u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A1E64F;
    goto L_1A1E624;
L_1A1E624:
    eax = (uint32_t)(TL32((uint32_t)(0x1A46264u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1E634u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(0x1A48730u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x32Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1E64Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A1E610;
L_1A1E64F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x32Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1E660u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = TL32((uint32_t)(0x1A46194u)); esp -= 4; M32(esp) = 0x1A1E666u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS8((uint32_t)(ebx + 0x9u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)((uint32_t)(ebx + 0x2F0u));
    edi = (uint32_t)((uint32_t)0x7u);
L_1A1E678:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A1E688;
    goto L_1A1E67D;
L_1A1E67D:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1E688u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1E688:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A1E678;
    goto L_1A1E68E;
L_1A1E68E:
    ecx = (uint32_t)((uint32_t)(ebx + 0x194u));
    esp -= 4; M32(esp) = 0x1A1E699u; SPILL(); f_1A1CF10(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1E6F3;
    goto L_1A1E6A0;
L_1A1E6A0:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x198u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x14u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x3Cu)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A1E6D2;
    goto L_1A1E6B3;
L_1A1E6B3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1E6D2;
    goto L_1A1E6BA;
L_1A1E6BA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x150u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1E6CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_1A1E6D2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x1A52A1Cu);
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x194u));
    esp -= 4; M32(esp) = 0x1A1E6ECu; SPILL(); f_1A1CFC0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1E6A0;
    goto L_1A1E6F3;
L_1A1E6F3:
    ecx = (uint32_t)((uint32_t)(ebx + 0x194u));
    esp -= 4; M32(esp) = 0x1A1E6FEu; SPILL(); f_1A1E190(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1A529FCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A1E713;
    goto L_1A1E70A;
L_1A1E70A:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1E74C;
    goto L_1A1E713;
L_1A1E713:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A529FCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A486F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46190u)); esp -= 4; M32(esp) = 0x1A1E72Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x1A529FCu);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1A529FCu)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x1A52A1Cu);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52A1Cu)));
L_1A1E74C:
    ecx = (uint32_t)((uint32_t)(ebx + 0x1B8u));
    esp -= 4; M32(esp) = 0x1A1E757u; SPILL(); f_1A267A0(c); RELOAD();
L_1A1E757:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x158u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1E767u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
L_1A1E76B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1E770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1E770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A1E7BC;
    goto L_1A1E782;
L_1A1E782:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A1E787:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A1E787;
    goto L_1A1E78E;
L_1A1E78E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1E7A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1E7BC;
    goto L_1A1E7A5;
L_1A1E7A5:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    goto L_1A1E7B0;
L_1A1E7B0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A1E7B0;
    goto L_1A1E7BA;
L_1A1E7BA:
    goto L_1A1E7BE;
L_1A1E7BC:
    eax = (uint32_t)(logic32(0, &f));
L_1A1E7BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A1E7DCu; SPILL(); f_1A1BF80(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A1E7E3u; SPILL(); f_1A1C120(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A1E7F5u; SPILL(); f_1A1D270(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1E811;
    goto L_1A1E806;
L_1A1E806:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_1A1E811:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A1E820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1E820:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x120u));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A4875Cu));
    esp -= 4; M32(esp) = 0x1A1E83Cu; SPILL(); f_1A275F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x158u));
    { uint32_t t_ = TL32((uint32_t)(0x1A4624Cu)); esp -= 4; M32(esp) = 0x1A1E848u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x1A4621Cu)));
    eax = (uint32_t)((uint32_t)(esi + 0x168u));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_1A1E863;
    goto L_1A1E858;
L_1A1E858:
    { uint32_t v_ = 0x1A47D1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A1E85Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    SPILL(); rt_int3(c, 0x1A1E862u);
L_1A1E863:
    eax = (uint32_t)((uint32_t)(esi + 0x170u));
    TS32((uint32_t)(esi + 0x168u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x16Cu), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_1A1E884;
    goto L_1A1E879;
L_1A1E879:
    { uint32_t v_ = 0x1A47D1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A1E880u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    SPILL(); rt_int3(c, 0x1A1E883u);
L_1A1E884:
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x174u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x178u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x17Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x180u), (uint32_t)(ebx));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x18Eu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x178u)));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x184u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x18Cu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(esi + 0x194u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x198u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x19Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1A0u), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi + 0x194u)), ebx, &f);
    if (!f.zf) goto L_1A1E924;
    goto L_1A1E91A;
L_1A1E91A:
    TS32((uint32_t)(esi + 0x194u), (uint32_t)((uint32_t)0x1A01070u));
L_1A1E924:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1B8u));
    esp -= 4; M32(esp) = 0x1A1E933u; SPILL(); f_1A26910(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x1F0u));
    ecx = (uint32_t)((uint32_t)0x7u);
    edi = (uint32_t)(edi);
L_1A1E940:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ebx));
    TS8((uint32_t)(eax + 0x18u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.sf) goto L_1A1E940;
    goto L_1A1E95A;
L_1A1E95A:
    TS32((uint32_t)(esi + 0x2D0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2D4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2D8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2DCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2E0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x2E8u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x330u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x334u), (uint32_t)(ebx));
    edx = (uint32_t)((uint32_t)(esi + 0x2ECu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ebx)));
    TS8((uint32_t)(esi + 0xEu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x32Cu), (uint32_t)((uint32_t)0x1A4F584u));
    esp -= 4; M32(esp) = 0x1A1E9B3u; SPILL(); f_1A24180(c); RELOAD();
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)(ebx));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x204u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x220u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x23Cu), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x258u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x274u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0x290u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(esi + 0x2ACu), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(esi + 0x2C8u), (uint32_t)((uint32_t)0x7u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x308u), (uint32_t)((uint32_t)0x1A4F588u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1EA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1EA20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x2D0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1A4875Cu));
    esp -= 4; M32(esp) = 0x1A1EA3Cu; SPILL(); f_1A09CC0(c); RELOAD();
    esi = (uint32_t)((uint32_t)(edi + 0x2D0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    ebx = (uint32_t)(logic32(0, &f));
    goto L_1A1EA50;
L_1A1EA50:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1Cu, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A1EA76;
    goto L_1A1EA5B;
L_1A1EA5B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A1EA73;
    goto L_1A1EA61;
L_1A1EA61:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1EA71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_1A1EA73:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_1A1EA76:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A1EA99;
    goto L_1A1EA80;
L_1A1EA80:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A1EA96;
    goto L_1A1EA84;
L_1A1EA84:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1EA94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_1A1EA96:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_1A1EA99:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.sf) goto L_1A1EA50;
    goto L_1A1EA9E;
L_1A1EA9E:
    ecx = (uint32_t)((uint32_t)(edi + 0x1B8u));
    esp -= 4; M32(esp) = 0x1A1EAA9u; SPILL(); f_1A26890(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x194u));
    esp -= 4; M32(esp) = 0x1A1EAB4u; SPILL(); f_1A1E190(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x194u));
    esp -= 4; M32(esp) = 0x1A1EABFu; SPILL(); f_1A1DE70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x178u));
    esp -= 4; M32(esp) = 0x1A1EACAu; SPILL(); f_1A1BB60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x180u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A1EAF8;
    goto L_1A1EAD2;
L_1A1EAD2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x178u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A1EAF2;
    goto L_1A1EADC;
L_1A1EADC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1EAECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x178u), (uint32_t)(ebx));
L_1A1EAF2:
    TS32((uint32_t)(edi + 0x17Cu), (uint32_t)(ebx));
L_1A1EAF8:
    ecx = (uint32_t)((uint32_t)(edi + 0x170u));
    esp -= 4; M32(esp) = 0x1A1EB03u; SPILL(); f_1A157A0(c); RELOAD();
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A1EB18;
    goto L_1A1EB07;
L_1A1EB07:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1EB0Fu; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1A1EB07;
    goto L_1A1EB18;
L_1A1EB18:
    ecx = (uint32_t)((uint32_t)(edi + 0x170u));
    esp -= 4; M32(esp) = 0x1A1EB23u; SPILL(); f_1A157A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x168u));
    esp -= 4; M32(esp) = 0x1A1EB2Eu; SPILL(); f_1A157A0(c); RELOAD();
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A1EB43;
    goto L_1A1EB32;
L_1A1EB32:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1EB3Au; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1A1EB32;
    goto L_1A1EB43;
L_1A1EB43:
    ecx = (uint32_t)((uint32_t)(edi + 0x168u));
    esp -= 4; M32(esp) = 0x1A1EB4Eu; SPILL(); f_1A157A0(c); RELOAD();
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x120u, &f));
    esp -= 4; M32(esp) = 0x1A1EB5Bu; SPILL(); f_1A276C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1EB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1EB70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x220u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x9u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(esi);
    if (!f.zf) goto L_1A1EBAA;
    goto L_1A1EB96;
L_1A1EB96:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1EBA4u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1EBAA:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1A46190u)));
    M8((uint32_t)(ebp + 0xFFFFFDF3u)) = (uint8_t)((uint8_t)0x0u);
    if (f.zf) goto L_1A1EBD8;
    goto L_1A1EBBE;
L_1A1EBBE:
    (void)sub8(TL8((uint32_t)(esi + 0xAu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A1EBD8;
    goto L_1A1EBC4;
L_1A1EBC4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A487D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1EBCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFDF3u)) = (uint8_t)((uint8_t)0x1u);
L_1A1EBD8:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A1EC06;
    goto L_1A1EBDE;
L_1A1EBDE:
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A1EC06;
    goto L_1A1EBE4;
L_1A1EBE4:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A487ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A1EBEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A1EBF1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1EC00u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1EC06:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(esi + 0x120u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1EC14u; SPILL(); f_1A25440(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1EC35;
    goto L_1A1EC1E;
L_1A1EC1E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x2D0u));
    esp -= 4; M32(esp) = 0x1A1EC30u; SPILL(); f_1A1BA60(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1EBF1;
    goto L_1A1EC35;
L_1A1EC35:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1EC3Du; SPILL(); f_1A24E80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1EC66;
    goto L_1A1EC44;
L_1A1EC44:
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1A46918u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1EC51u; SPILL(); f_1A245C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    M8((uint32_t)(ebp + 0xFFFFFDF1u)) = (uint8_t)(!f.zf);
    M8((uint32_t)(ebp + 0xFFFFFDF2u)) = (uint8_t)((uint8_t)0x1u);
    goto L_1A1ECBB;
L_1A1EC66:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1EC8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1EC9Bu; SPILL(); f_1A24E80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFDF2u)) = (uint8_t)(((uint8_t)eax));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    M8((uint32_t)(ebp + 0xFFFFFDF1u)) = (uint8_t)(((uint8_t)ecx));
L_1A1ECBB:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1ECC2u; SPILL(); f_1A1ABC0(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A1ECDA;
    goto L_1A1ECCB;
L_1A1ECCB:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1ECD5u; SPILL(); f_1A24180(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1A1ECDC;
L_1A1ECDA:
    esi = (uint32_t)(logic32(0, &f));
L_1A1ECDC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x120u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1ECF4u; SPILL(); f_1A256A0(c); RELOAD();
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFDF2u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ TL32((uint32_t)(esi + 0x3Cu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x4u), &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) ^ edx), &f)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDF1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0x2u);
    if (!f.zf) goto L_1A1ED3F;
    goto L_1A1ED3C;
L_1A1ED3C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
L_1A1ED3F:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFDF3u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(esi + 0x3Cu))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) ^ eax), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x25u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x20u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A1ED75;
    goto L_1A1ED6F;
L_1A1ED6F:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1A1ED87;
L_1A1ED75:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edi + 0x24u)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x2u), &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) ^ edx), &f)));
L_1A1ED87:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    if (!f.zf) goto L_1A1EE27;
    goto L_1A1ED97;
L_1A1ED97:
    esi = (uint32_t)((uint32_t)(ebx + 0x330u));
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A1EDA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1A1EDBF;
    goto L_1A1EDAB;
L_1A1EDAB:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1EDC4;
    goto L_1A1EDB9;
L_1A1EDB9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
L_1A1EDBF:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_1A1EDD7;
L_1A1EDC4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1A46254u)); esp -= 4; M32(esp) = 0x1A1EDD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
L_1A1EDD7:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1EDEBu; SPILL(); f_1A245D0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1EDF9u; SPILL(); f_1A249F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x194u));
    esp -= 4; M32(esp) = 0x1A1EE15u; SPILL(); f_1A1E770(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_1A1EE21;
    goto L_1A1EE1D;
L_1A1EE1D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_1A1EE21:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
L_1A1EE27:
    ecx = (uint32_t)((uint32_t)0x1A529E8u);
    edx = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = edx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); edx = (uint32_t)(o_); }
    (void)sub8(TL8((uint32_t)(ebx + 0xAu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1A1EE6A;
    goto L_1A1EE3D;
L_1A1EE3D:
    esp -= 4; M32(esp) = 0x1A1EE42u; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1EE5A;
    goto L_1A1EE49;
L_1A1EE49:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x170u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A1EE58u; SPILL(); f_1A15700(c); RELOAD();
    goto L_1A1EE90;
L_1A1EE5A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x170u));
    esp -= 4; M32(esp) = 0x1A1EE68u; SPILL(); f_1A15700(c); RELOAD();
    goto L_1A1EE90;
L_1A1EE6A:
    esp -= 4; M32(esp) = 0x1A1EE6Fu; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1EE7B;
    goto L_1A1EE76;
L_1A1EE76:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    goto L_1A1EE7D;
L_1A1EE7B:
    eax = (uint32_t)(logic32(0, &f));
L_1A1EE7D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x168u));
    esp -= 4; M32(esp) = 0x1A1EE89u; SPILL(); f_1A15700(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A1EE90u; SPILL(); f_1A1E1E0(c); RELOAD();
L_1A1EE90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1EE9Fu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1EEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1EEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x120u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A1EEF7u; SPILL(); f_1A245D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1EF05u; SPILL(); f_1A249F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x194u));
    esp -= 4; M32(esp) = 0x1A1EF26u; SPILL(); f_1A1CE20(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1EF56;
    goto L_1A1EF2D;
L_1A1EF2D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A487FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46190u)); esp -= 4; M32(esp) = 0x1A1EF3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1EF50u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A1EF56:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edi + edi*2));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x198u)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ebx + 0x14u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x3Cu)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1A1EF8D;
    goto L_1A1EF78;
L_1A1EF78:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1EF87u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A1EF8D:
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1EFA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x194u));
    esp -= 4; M32(esp) = 0x1A1EFB2u; SPILL(); f_1A1DED0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    TS32((uint32_t)(ebx + eax), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    TS32((uint32_t)(ecx + ebx + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1A8u)), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46264u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A1B470u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F005u; SPILL(); f_1A1CD20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1F00Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1F01Du; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A1F030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x120u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A1F077u; SPILL(); f_1A245D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F085u; SPILL(); f_1A249F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x194u));
    esp -= 4; M32(esp) = 0x1A1F0A6u; SPILL(); f_1A1CE20(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1F0D6;
    goto L_1A1F0AD;
L_1A1F0AD:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A487FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46190u)); esp -= 4; M32(esp) = 0x1A1F0BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1F0D0u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A1F0D6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edi + edi*2));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x198u)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ebx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1F10E;
    goto L_1A1F0F9;
L_1A1F0F9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1F108u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A1F10E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1F12Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x194u));
    esp -= 4; M32(esp) = 0x1A1F139u; SPILL(); f_1A1DED0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    TS32((uint32_t)(ebx + eax), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    TS32((uint32_t)(ecx + ebx + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x1A8u)), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(eax + 0x34u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A1F17A;
    goto L_1A1F175;
L_1A1F175:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    goto L_1A1F17C;
L_1A1F17A:
    ecx = (uint32_t)(logic32(0, &f));
L_1A1F17C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A1F193;
    goto L_1A1F18E;
L_1A1F18E:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_1A1F193:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x1A52A1Cu);
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1F1B7u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A1F1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp -= 4; M32(esp) = 0x1A1F1DAu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A1F240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A52AB0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1A474E0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x1A1F288u; SPILL(); f_1A1EB70(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1F290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A1F29Bu; SPILL(); f_1A1EA20(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A1F2AA;
    goto L_1A1F2A1;
L_1A1F2A1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F2A7u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1F2AA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1F2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F2C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x21Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1F2E2u; SPILL(); f_1A26C60(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1F34C;
    goto L_1A1F2E6;
L_1A1F2E6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F2ECu; SPILL(); f_1A34096(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1F306;
    goto L_1A1F2F3;
L_1A1F2F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1F302u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A1F306:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1A1F30C;
    goto L_1A1F30B;
L_1A1F30B:
    eax = (uint32_t)(inc32(eax, &f));
L_1A1F30C:
    ecx = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_1A1F311:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A1F311;
    goto L_1A1F318;
L_1A1F318:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub8(TL8((uint32_t)(ecx + eax + 0xFFFFFFFFu)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_1A1F333;
    goto L_1A1F321;
L_1A1F321:
    ecx = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_1A1F326:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A1F326;
    goto L_1A1F32D;
L_1A1F32D:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    TS8((uint32_t)(ecx + eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
L_1A1F333:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48974u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F34Au; SPILL(); f_1A24640(c); RELOAD();
    goto L_1A1F3B5;
L_1A1F34C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46100u)); esp -= 4; M32(esp) = 0x1A1F359u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFDF2u)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFDF0u)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFDEEu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFDEAu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x1A48960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F392u; SPILL(); f_1A31E96(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1F3AFu; SPILL(); f_1A26C70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F3B5u; SPILL(); f_1A25140(c); RELOAD();
L_1A1F3B5:
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A1F3C6u; SPILL(); f_1A26DE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC0000000u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460F0u)); esp -= 4; M32(esp) = 0x1A1F3E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1F3F1u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1F400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A1F41Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1F43E;
    goto L_1A1F427;
L_1A1F427:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A1F42Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1F43B;
    goto L_1A1F431;
L_1A1F431:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A1F43B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1A1F43E:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1F450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1F471;
    goto L_1A1F45A;
L_1A1F45A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F46Au; SPILL(); f_1A3330B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A1F471:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46108u)); esp -= 4; M32(esp) = 0x1A1F489u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A1F490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1F4AC;
    goto L_1A1F49F;
L_1A1F49F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F4A5u; SPILL(); f_1A32E98(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A1F4AC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A1F4C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1F4E2;
    goto L_1A1F4CB;
L_1A1F4CB:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A1F4D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1F4DF;
    goto L_1A1F4D5;
L_1A1F4D5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A1F4DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1A1F4E2:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1F4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F4F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1F543;
    goto L_1A1F514;
L_1A1F514:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A1F543;
    goto L_1A1F51A;
L_1A1F51A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1F52Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F53Eu; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1A1F54A;
L_1A1F543:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_1A1F54A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1F570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edx)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1F590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1A1F59Bu; SPILL(); f_1A26C40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F5A4u; SPILL(); f_1A26C40(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F5AAu; SPILL(); f_1A24230(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1F5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F5C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_1A1F5E9;
    goto L_1A1F5D0;
L_1A1F5D0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_1A1F5E1;
    goto L_1A1F5D7;
L_1A1F5D7:
    TS16((uint32_t)(eax), (uint16_t)((uint16_t)0xA0Du));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    goto L_1A1F5E4;
L_1A1F5E1:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
L_1A1F5E4:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1A1F5D0;
    goto L_1A1F5E9;
L_1A1F5E9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1F5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48994u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A1F607u; SPILL(); f_1A24370(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1F655;
    goto L_1A1F60E;
L_1A1F60E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(esi + 0x9u), (uint8_t)(((uint8_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x3u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x32u, &f);
    if (f.zf) goto L_1A1F621;
    goto L_1A1F61A;
L_1A1F61A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1A1F625;
    goto L_1A1F61E;
L_1A1F61E:
    TS8((uint32_t)(esi + 0x58u), (uint8_t)(((uint8_t)ecx)));
L_1A1F621:
    TS8((uint32_t)(esi + 0x9u), (uint8_t)((uint8_t)0x0u));
L_1A1F625:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A1F655;
    goto L_1A1F62B;
L_1A1F62B:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A482D4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1A1F643u; SPILL(); f_1A3412B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & ecx), &f);
    if (f.zf) goto L_1A1F655;
    goto L_1A1F64F;
L_1A1F64F:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1A1F655:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1F660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1F690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1F6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F6C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ecx + 0x5Cu), (uint8_t)(((uint8_t)edx)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1F6DC;
    goto L_1A1F6D4;
L_1A1F6D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ecx + 0x5Cu), (uint8_t)((uint8_t)0x1u));
L_1A1F6DC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx + 0xDu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_1A1F6F5;
    goto L_1A1F6EE;
L_1A1F6EE:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & eax), &f);
    if (f.zf) goto L_1A1F6F8;
    goto L_1A1F6F5;
L_1A1F6F5:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
L_1A1F6F8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A1F700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F700:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1F70D;
    goto L_1A1F706;
L_1A1F706:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1F70F;
    goto L_1A1F70D;
L_1A1F70D:
    eax = (uint32_t)(logic32(0, &f));
L_1A1F70F:
    esp += 4; SPILL(); return;
}

void f_1A1F710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1A29BC0(c); return; }
}

void f_1A1F720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F720:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    esp += 4; SPILL(); return;
}

void f_1A1F730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1F760;
    goto L_1A1F743;
L_1A1F743:
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | eax), &f)));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(eax));
L_1A1F760:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1F774;
    goto L_1A1F767;
L_1A1F767:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1F774:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1F780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1A1F809;
    goto L_1A1F78E;
L_1A1F78E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A1F7A6;
    goto L_1A1F79A;
L_1A1F79A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1A1F7B9;
L_1A1F7A6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1F7AF;
    goto L_1A1F7AA;
L_1A1F7AA:
    eax = (uint32_t)((uint32_t)0x1u);
L_1A1F7AF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1F7DB;
    goto L_1A1F7B3;
L_1A1F7B3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1F7B3;
    goto L_1A1F7B9;
L_1A1F7B9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1F7DB;
    goto L_1A1F7BD;
L_1A1F7BD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1F7D0;
    goto L_1A1F7C1;
L_1A1F7C1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A1F7D0;
    goto L_1A1F7C6;
L_1A1F7C6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1F7DB;
L_1A1F7D0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1F7D0;
    goto L_1A1F7DB;
L_1A1F7DB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A1F800;
    goto L_1A1F7F0;
L_1A1F7F0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1F7F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1F800:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1F807u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A1F809:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1F810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1A1F8AF;
    goto L_1A1F822;
L_1A1F822:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A1F83A;
    goto L_1A1F82E;
L_1A1F82E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1A1F84D;
L_1A1F83A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1F843;
    goto L_1A1F83E;
L_1A1F83E:
    eax = (uint32_t)((uint32_t)0x4u);
L_1A1F843:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1F84D;
    goto L_1A1F847;
L_1A1F847:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1F847;
    goto L_1A1F84D;
L_1A1F84D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1F87E;
    goto L_1A1F854;
L_1A1F854:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1A1F864;
    goto L_1A1F859;
L_1A1F859:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A1F864;
    goto L_1A1F861;
L_1A1F861:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1A1F87E;
L_1A1F864:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1A1F8AF;
    goto L_1A1F86B;
L_1A1F86B:
    goto L_1A1F870;
L_1A1F870:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1F870;
    goto L_1A1F87E;
L_1A1F87E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A1F8A6;
    goto L_1A1F896;
L_1A1F896:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1F89Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1F8A6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1F8ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A1F8AF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1F8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1F96E;
    goto L_1A1F8D2;
L_1A1F8D2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1A1F8E0:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A1F8ECu; SPILL(); f_1A29600(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1F951;
    goto L_1A1F8F0;
L_1A1F8F0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A1F915;
    goto L_1A1F900;
L_1A1F900:
    { uint32_t v_ = 0x1A4F8D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F90Fu; SPILL(); f_1A29280(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x16u, &f)));
    goto L_1A1F961;
L_1A1F915:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(ecx + 0x14u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x16u, &f)));
    goto L_1A1F961;
L_1A1F951:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1F95Eu; SPILL(); f_1A24180(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A1F961:
    edi = (uint32_t)(add32(edi, (uint32_t)0x16u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_1A1F8E0;
    goto L_1A1F96D;
L_1A1F96D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A1F96E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A1F980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1F9B0;
    goto L_1A1F993;
L_1A1F993:
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | eax), &f)));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(eax));
L_1A1F9B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1F9C4;
    goto L_1A1F9B7;
L_1A1F9B7:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1F9C4:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1F9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1F9D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1FA00;
    goto L_1A1F9E3;
L_1A1F9E3:
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | eax), &f)));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(eax));
L_1A1FA00:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1FA13;
    goto L_1A1FA07;
L_1A1FA07:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1FA13:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1FA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1FA20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1FA50;
    goto L_1A1FA33;
L_1A1FA33:
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | eax), &f)));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(eax));
L_1A1FA50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1FA64;
    goto L_1A1FA57;
L_1A1FA57:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1FA64:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1FA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1FA70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1FAA8;
    goto L_1A1FA83;
L_1A1FA83:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A1FAA8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1A1FAB9;
    goto L_1A1FAAF;
L_1A1FAAF:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_1A1FABE;
L_1A1FAB9:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A1FABE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1FAEB;
    goto L_1A1FAC6;
L_1A1FAC6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A1FAEB:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1FB03;
    goto L_1A1FAEF;
L_1A1FAEF:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1FB03:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1FB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1FB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1FC04;
    goto L_1A1FB42;
L_1A1FB42:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A1FB43:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x2Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1FB5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1FBB0;
    goto L_1A1FB64;
L_1A1FB64:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1FB98;
    goto L_1A1FB73;
L_1A1FB73:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(eax));
L_1A1FB98:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1FBA7;
    goto L_1A1FB9D;
L_1A1FB9D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A1FBFA;
L_1A1FBA7:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A1FBFA;
L_1A1FBB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1FBE4;
    goto L_1A1FBBF;
L_1A1FBBF:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ecx));
    goto L_1A1FBE7;
L_1A1FBE4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A1FBE7:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A1FBF2;
    goto L_1A1FBEB;
L_1A1FBEB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A1FBF7;
L_1A1FBF2:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A1FBF7:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1A1FBFA:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1FB43;
    goto L_1A1FC03;
L_1A1FC03:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A1FC04:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A1FC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1FC10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1FCAE;
    goto L_1A1FC25;
L_1A1FC25:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A1FC3F;
    goto L_1A1FC2C;
L_1A1FC2C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1A1FC3F;
    goto L_1A1FC33;
L_1A1FC33:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_1A1FC3A;
    goto L_1A1FC36;
L_1A1FC36:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A1FC4A;
    goto L_1A1FC3A;
L_1A1FC3A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1FC4A;
L_1A1FC3F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_1A1FC4A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1A1FC5A;
    goto L_1A1FC56;
L_1A1FC56:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1A1FCA7;
    goto L_1A1FC5A;
L_1A1FC5A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1A1FC64u; SPILL(); f_1A1F780(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A1FC7E;
    goto L_1A1FC6B;
L_1A1FC6B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1A1FC7E;
    goto L_1A1FC72;
L_1A1FC72:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_1A1FC79;
    goto L_1A1FC75;
L_1A1FC75:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A1FC89;
    goto L_1A1FC79;
L_1A1FC79:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1FC89;
L_1A1FC7E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_1A1FC89:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1A1FC99;
    goto L_1A1FC95;
L_1A1FC95:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1A1FCA7;
    goto L_1A1FC99;
L_1A1FC99:
    { uint32_t v_ = 0x1A46A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4621Cu)); esp -= 4; M32(esp) = 0x1A1FCA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1FCA7:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    ebx = (uint32_t)(edi);
    goto L_1A1FCBD;
L_1A1FCAE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
L_1A1FCBD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(eax + ecx + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A1FCFD;
    goto L_1A1FCCD;
L_1A1FCCD:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x1A1FCE2u; SPILL(); f_1A26BF0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFEu)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_1A1FCFD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1FD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1FD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1A1FE4D;
    goto L_1A1FD2A;
L_1A1FD2A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A1FD5B;
    goto L_1A1FD37;
L_1A1FD37:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1FD5B;
    goto L_1A1FD3E;
L_1A1FD3E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A1FD54;
    goto L_1A1FD4C;
L_1A1FD4C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1FD54;
    goto L_1A1FD50;
L_1A1FD50:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_1A1FD6B;
L_1A1FD54:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1A1FD6B;
L_1A1FD5B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_1A1FD6B:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A1FD84;
    goto L_1A1FD7C;
L_1A1FD7C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1FE0C;
    goto L_1A1FD84;
L_1A1FD84:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1FD8Cu; SPILL(); f_1A1F810(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A1FDBD;
    goto L_1A1FD99;
L_1A1FD99:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1FDBD;
    goto L_1A1FDA0;
L_1A1FDA0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A1FDB6;
    goto L_1A1FDAE;
L_1A1FDAE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1FDB6;
    goto L_1A1FDB2;
L_1A1FDB2:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_1A1FDCD;
L_1A1FDB6:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1A1FDCD;
L_1A1FDBD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_1A1FDCD:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A1FDE2;
    goto L_1A1FDDE;
L_1A1FDDE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1FE0C;
    goto L_1A1FDE2;
L_1A1FDE2:
    (void)sub32(TL32((uint32_t)(0x1A52E20u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1A1FDFF;
    goto L_1A1FDEB;
L_1A1FDEB:
    TS32((uint32_t)(0x1A52E20u), (uint32_t)(add32(TL32((uint32_t)(0x1A52E20u)), edi, &f)));
    { uint32_t v_ = 0x1A46A3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A1FDFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1FDFF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1FE0C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1A1FE40;
    goto L_1A1FE16;
L_1A1FE16:
    (void)sub32(TL32((uint32_t)(0x1A52E1Cu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1A1FDFF;
    goto L_1A1FE1F;
L_1A1FE1F:
    TS32((uint32_t)(0x1A52E1Cu), (uint32_t)(add32(TL32((uint32_t)(0x1A52E1Cu)), edi, &f)));
    { uint32_t v_ = 0x1A46A08u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A1FE30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1FE40:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_1A1FE5C;
L_1A1FE4D:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*8 + 0x6u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_1A1FE5C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A1FE81;
    goto L_1A1FE6D;
L_1A1FE6D:
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1FE81:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1FEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1FEA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1FED8;
    goto L_1A1FEB3;
L_1A1FEB3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A1FED8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1A1FEE9;
    goto L_1A1FEDF;
L_1A1FEDF:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_1A1FEEE;
L_1A1FEE9:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A1FEEE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1FF1B;
    goto L_1A1FEF6;
L_1A1FEF6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A1FF1B:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1FF32;
    goto L_1A1FF1F;
L_1A1FF1F:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1FF32:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1FF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1FF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1FF8C;
    goto L_1A1FF62;
L_1A1FF62:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
    goto L_1A1FF8F;
L_1A1FF8C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1A1FF8F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1A1FFA1;
    goto L_1A1FF97;
L_1A1FF97:
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A1FFA6;
L_1A1FFA1:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A1FFA6:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1FFD3;
    goto L_1A1FFAE;
L_1A1FFAE:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A1FFD3:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1A1FFE1;
    goto L_1A1FFD7;
L_1A1FFD7:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A1FFE6;
L_1A1FFE1:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A1FFE6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20029;
    goto L_1A20002;
L_1A20002:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
    goto L_1A2002C;
L_1A20029:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A2002C:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A2003A;
    goto L_1A20030;
L_1A20030:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A2003F;
L_1A2003A:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A2003F:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A20098;
    goto L_1A20044;
L_1A20044:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20070;
    goto L_1A20049;
L_1A20049:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
    goto L_1A20073;
L_1A20070:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A20073:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A20081;
    goto L_1A20077;
L_1A20077:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20086;
L_1A20081:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20086:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
L_1A20098:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A200E8;
    goto L_1A2009F;
L_1A2009F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A200C6;
    goto L_1A200A4;
L_1A200A4:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A200C6:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1A200D1;
    goto L_1A200CA;
L_1A200CA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_1A200D6;
L_1A200D1:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A200D6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A200E8:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A20123;
    goto L_1A200ED;
L_1A200ED:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A200F5u; SPILL(); f_1A1FEA0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2010F;
    goto L_1A200FC;
L_1A200FC:
    esp -= 4; M32(esp) = 0x1A20101u; SPILL(); f_1A1F980(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + ecx), (uint32_t)(edi));
    goto L_1A20126;
L_1A2010F:
    esp -= 4; M32(esp) = 0x1A20114u; SPILL(); f_1A1F980(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_1A20126;
L_1A20123:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_1A20126:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + ecx), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1A2013E;
    goto L_1A20137;
L_1A20137:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + eax + 0x8u), (uint32_t)(edi));
L_1A2013E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A20150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A20150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2018C;
    goto L_1A20162;
L_1A20162:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
    goto L_1A2018F;
L_1A2018C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1A2018F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1A201A1;
    goto L_1A20197;
L_1A20197:
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A201A6;
L_1A201A1:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A201A6:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A201D2;
    goto L_1A201AD;
L_1A201AD:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A201D2:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1A201E0;
    goto L_1A201D6;
L_1A201D6:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A201E5;
L_1A201E0:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A201E5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20228;
    goto L_1A20201;
L_1A20201:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
    goto L_1A2022B;
L_1A20228:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A2022B:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A20239;
    goto L_1A2022F;
L_1A2022F:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A2023E;
L_1A20239:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A2023E:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A20299;
    goto L_1A20244;
L_1A20244:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20270;
    goto L_1A20249;
L_1A20249:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
    goto L_1A20273;
L_1A20270:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A20273:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A20281;
    goto L_1A20277;
L_1A20277:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20286;
L_1A20281:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20286:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
L_1A20299:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A202E9;
    goto L_1A202A0;
L_1A202A0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A202C7;
    goto L_1A202A5;
L_1A202A5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A202C7:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1A202D2;
    goto L_1A202CB;
L_1A202CB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_1A202D7;
L_1A202D2:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A202D7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A202E9:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A20324;
    goto L_1A202EE;
L_1A202EE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A202F6u; SPILL(); f_1A1FA70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A20311;
    goto L_1A202FD;
L_1A202FD:
    esp -= 4; M32(esp) = 0x1A20302u; SPILL(); f_1A1F980(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(edi));
    goto L_1A20327;
L_1A20311:
    esp -= 4; M32(esp) = 0x1A20316u; SPILL(); f_1A1F980(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_1A20327;
L_1A20324:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_1A20327:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1A20340;
    goto L_1A20339;
L_1A20339:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + eax + 0x8u), (uint32_t)(edi));
L_1A20340:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A20350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A20350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A20365u; SPILL(); f_1A29860(c); RELOAD();
    ebx = (uint32_t)(add32(ebx, edi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_1A2041B;
    goto L_1A20372;
L_1A20372:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_1A203CA;
    goto L_1A20379;
L_1A20379:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_1A203CA;
    goto L_1A2037F;
L_1A2037F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A203A4;
    goto L_1A20385;
L_1A20385:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A203A4;
    goto L_1A2038C;
L_1A2038C:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A203A4;
    goto L_1A2039D;
L_1A2039D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A203A4u; SPILL(); f_1A1A9B0(c); RELOAD();
L_1A203A4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A203ADu; SPILL(); f_1A29770(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A203C7;
    goto L_1A203B1;
L_1A203B1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0xAu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A203C7u; SPILL(); f_1A297C0(c); RELOAD();
L_1A203C7:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1A20411;
L_1A203CA:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A203EF;
    goto L_1A203D0;
L_1A203D0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A203EF;
    goto L_1A203D7;
L_1A203D7:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A203EF;
    goto L_1A203E8;
L_1A203E8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A203EFu; SPILL(); f_1A1A9B0(c); RELOAD();
L_1A203EF:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A203F8u; SPILL(); f_1A29770(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A20411;
    goto L_1A203FC;
L_1A203FC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A20411u; SPILL(); f_1A297C0(c); RELOAD();
L_1A20411:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_1A20372;
    goto L_1A2041B;
L_1A2041B:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1A20442;
    goto L_1A20423;
L_1A20423:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A20442;
    goto L_1A2042A;
L_1A2042A:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A20442;
    goto L_1A2043B;
L_1A2043B:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A20442u; SPILL(); f_1A1A9B0(c); RELOAD();
L_1A20442:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2044Bu; SPILL(); f_1A29770(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A20466;
    goto L_1A2044F;
L_1A2044F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(edx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1A297C0(c); return; }
L_1A20466:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A20470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A20470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A20553;
    goto L_1A20483;
L_1A20483:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A20484:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x2Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A20499u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A204E6;
    goto L_1A204A0;
L_1A204A0:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A204CE;
    goto L_1A204A9;
L_1A204A9:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(eax));
L_1A204CE:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A204DD;
    goto L_1A204D3;
L_1A204D3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A20541;
L_1A204DD:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A20541;
L_1A204E6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A204F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2054A;
    goto L_1A204FD;
L_1A204FD:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2052B;
    goto L_1A20506;
L_1A20506:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ecx));
    goto L_1A2052E;
L_1A2052B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A2052E:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1A20539;
    goto L_1A20532;
L_1A20532:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A2053E;
L_1A20539:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A2053E:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1A20541:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A20484;
    goto L_1A2054A;
L_1A2054A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A20553:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A20560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A20560:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1A20644;
    goto L_1A20571;
L_1A20571:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), edx, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1A20639;
    goto L_1A20585;
L_1A20585:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A20586:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1A2061F;
    goto L_1A2058E;
L_1A2058E:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1A2061F;
    goto L_1A20597;
L_1A20597:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A2061F;
    goto L_1A2059F;
L_1A2059F:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A205CA;
    goto L_1A205A8;
L_1A205A8:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | eax), &f)));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(eax));
L_1A205CA:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1A205D8;
    goto L_1A205CE;
L_1A205CE:
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x4u)), &f));
    goto L_1A205DD;
L_1A205D8:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A205DD:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2061F;
    goto L_1A205E6;
L_1A205E6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x2Cu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edi + eax + 0x10u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2060C;
    goto L_1A205F9;
L_1A205F9:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A20609u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1A2060C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(edi + edx + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(edi + edx), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(esi));
L_1A2061F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1A20638;
    goto L_1A20626;
L_1A20626:
    esi = (uint32_t)(inc32(esi, &f));
    if (f.sf) goto L_1A2062E;
    goto L_1A20629;
L_1A20629:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1A20630;
    goto L_1A2062E;
L_1A2062E:
    esi = (uint32_t)(ecx);
L_1A20630:
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_1A20586;
    goto L_1A20638;
L_1A20638:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A20639:
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A20644:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A20650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A20650:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_1A20666:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A2068A;
    goto L_1A2066A;
L_1A2066A:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ecx));
L_1A2068A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A20698;
    goto L_1A2068E;
L_1A2068E:
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A2069D;
L_1A20698:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A2069D:
    (void)sub32(TL32((uint32_t)(edx)), esi, &f);
    if (f.zf) goto L_1A206DC;
    goto L_1A206A1;
L_1A206A1:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A206C5;
    goto L_1A206A5;
L_1A206A5:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ecx));
L_1A206C5:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A206D3;
    goto L_1A206C9;
L_1A206C9:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A20666;
L_1A206D3:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A20666;
L_1A206DC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A206E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A206E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20719;
    goto L_1A206F9;
L_1A206F9:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(esi));
L_1A20719:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A2072A;
    goto L_1A20720;
L_1A20720:
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f));
    goto L_1A2072F;
L_1A2072A:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A2072F:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), edi, &f);
    if (f.zf) goto L_1A207ED;
    goto L_1A20738;
L_1A20738:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2075D;
    goto L_1A2073D;
L_1A2073D:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(esi));
L_1A2075D:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A20769;
    goto L_1A20761;
L_1A20761:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x4u)), &f));
    goto L_1A2076E;
L_1A20769:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A2076E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1A20771:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20796;
    goto L_1A20776;
L_1A20776:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(esi));
L_1A20796:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A207A4;
    goto L_1A2079A;
L_1A2079A:
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f));
    goto L_1A207A9;
L_1A207A4:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A207A9:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_1A2087E;
    goto L_1A207B1;
L_1A207B1:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A207D6;
    goto L_1A207B6;
L_1A207B6:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(esi));
L_1A207D6:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A207E4;
    goto L_1A207DA;
L_1A207DA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A20771;
L_1A207E4:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A20771;
L_1A207ED:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20812;
    goto L_1A207F2;
L_1A207F2:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(esi));
L_1A20812:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A20820;
    goto L_1A20816;
L_1A20816:
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f));
    goto L_1A20825;
L_1A20820:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20825:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A20830u; SPILL(); f_1A1FA70(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2087C;
    goto L_1A20834;
L_1A20834:
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1A2087C;
    goto L_1A2083A;
L_1A2083A:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20865;
    goto L_1A20843;
L_1A20843:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | eax), &f)));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(eax));
L_1A20865:
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x4u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A20878u; SPILL(); f_1A1FA70(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A20834;
    goto L_1A2087C;
L_1A2087C:
    eax = (uint32_t)(esi);
L_1A2087E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A20890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A20890:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A208F7;
    goto L_1A2089B;
L_1A2089B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A208D8;
    goto L_1A208A4;
L_1A208A4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A208A5:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)edx));
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A208C5;
    goto L_1A208BF;
L_1A208BF:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    goto L_1A208C7;
L_1A208C5:
    edx = (uint32_t)(eax);
L_1A208C7:
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A208A5;
    goto L_1A208D7;
L_1A208D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A208D8:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A208EA;
    goto L_1A208E6;
L_1A208E6:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_1A208EA:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_1A208F7:
    esp += 4; SPILL(); return;
}


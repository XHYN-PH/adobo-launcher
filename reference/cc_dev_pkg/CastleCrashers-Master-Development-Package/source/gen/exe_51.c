#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_54FC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_54FC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D0A38u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x144u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54FC88u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D0A38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54FC97u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_54FCA3;
    goto L_54FC9F;
L_54FC9F:
    ebx = (uint32_t)(ecx);
    goto L_54FCB3;
L_54FCA3:
    { uint32_t v_ = 0x5D0A38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54FCB0u; SPILL(); f_4FD670(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
L_54FCB3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x54FCBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_54FCD9;
    goto L_54FCC0;
L_54FCC0:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_54FCD9;
    goto L_54FCC6;
L_54FCC6:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_54FCEC;
    goto L_54FCCF;
L_54FCCF:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_54FCC6;
    goto L_54FCD9;
L_54FCD9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54FCE2u; SPILL(); f_54FDE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54FCEC:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    ecx = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_54FD01;
    goto L_54FCFF;
L_54FCFF:
    ecx = (uint32_t)(eax);
L_54FD01:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54FD10u; SPILL(); f_51A300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = 0x54FD19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
L_54FD20:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_54FD31;
    goto L_54FD27;
L_54FD27:
    (void)sub16(((uint16_t)edx), (uint16_t)0x3u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)(((uint8_t)eax)));
L_54FD31:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_54FD3B;
    goto L_54FD37;
L_54FD37:
    TS8((uint32_t)(eax + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x30u)) & (uint8_t)0xFEu), &f)));
L_54FD3B:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub16(((uint16_t)edx), (uint16_t)0x5u, &f);
    if (f.cf) goto L_54FD20;
    goto L_54FD45;
L_54FD45:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ebx = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)((uint32_t)0x777777FFu);
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_54FD76;
    goto L_54FD57;
L_54FD57:
    edx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_54FD76:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x54FD80u; SPILL(); f_54F920(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54FD8Bu; SPILL(); f_4859F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_54FDC0;
    goto L_54FD8F;
L_54FD8F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(edx + 0x2Du), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_54FDC0;
    goto L_54FDA2;
L_54FDA2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { esi = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x3u);
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_54FDC0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)((uint32_t)0x54FB30u));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_54FDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_54FDE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x10Au);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x54FE14u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_54FE54;
    goto L_54FE21;
L_54FE21:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x34Eu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x34D0259u);
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D0A24u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54FE45u; SPILL(); f_544E50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x54FE50u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54FE54:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x120u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x54FE74u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_54FEAE;
    goto L_54FE7D;
L_54FE7D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5D0A34u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3540353u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x3520351u);
    esp -= 4; M32(esp) = 0x54FE9Fu; SPILL(); f_544E50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x54FEAAu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54FEAE:
    eax = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3940u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_54FEC1;
    goto L_54FEBD;
L_54FEBD:
    TS8((uint32_t)(eax + 0x1Cu), (uint8_t)((uint8_t)0x1u));
L_54FEC1:
    edx = (uint32_t)((uint32_t)0x54A280u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54FECDu; SPILL(); f_550E70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x54FED8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_54FEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_54FEE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_550154;
    goto L_54FF0B;
L_54FF0B:
    edx = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = 0x5D0A38u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x5D0A08u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x5D0A00u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x5D0A1Cu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x5D0A08u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x5D0A00u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54FF58u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5D0A38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54FF68u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_54FF74;
    goto L_54FF70;
L_54FF70:
    esi = (uint32_t)(ecx);
    goto L_54FF86;
L_54FF74:
    { uint32_t v_ = 0x5D0A38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54FF83u; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_54FF86:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x54FF8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_54FFDD;
    goto L_54FF93;
L_54FF93:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_54FFDD;
    goto L_54FF99;
L_54FF99:
L_54FFA0:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_54FFB5;
    goto L_54FFA9;
L_54FFA9:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_54FFA0;
    goto L_54FFB3;
L_54FFB3:
    goto L_54FFDD;
L_54FFB5:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_54FFC9;
    goto L_54FFC1;
L_54FFC1:
    ecx = (uint32_t)(((uint16_t)edi));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    goto L_54FFED;
L_54FFC9:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_54FFDD;
    goto L_54FFCE;
L_54FFCE:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x5u);
L_54FFDD:
    ecx = (uint32_t)(((uint16_t)edi));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edi), M16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (!f.cf) goto L_550152;
    goto L_54FFED;
L_54FFED:
    eax = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esi = (uint32_t)((uint32_t)(esi + eax*4));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
L_550002:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    (void)sub16(((uint16_t)ecx), M16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_550154:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550020;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550020:
    eax = (uint32_t)(adc32(eax, TL32((uint32_t)(ecx)), &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550022(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550022;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550022:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550041(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550041;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
L_550041:
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550042(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550042;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550042:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x56u), &f));
    { SPILL(); f_550044(c); return; }
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550043(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550043;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550044(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550044;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_550044:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550045(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550045;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_550045:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550047(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550047;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
L_550047:
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_55004C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_55004C;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
L_55004C:
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_55004D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_55004D;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_55004F;
L_55004D:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0xC0u) << 8);
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_55004E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_55004E;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_55004F;
L_55004E:
    TS8((uint32_t)(esi + 0xFFFFFF85u), (uint8_t)(shl8(TL8((uint32_t)(esi + 0xFFFFFF85u)), (uint8_t)0xC0u, &f)));
    { SPILL(); f_550052(c); return; }
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_55004F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_55004F;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550050;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    { SPILL(); f_550052(c); return; }
L_550050:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550051(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550051;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    goto L_550052;
L_550051:
    TS8((uint32_t)(edi), (uint8_t)(ror8(TL8((uint32_t)(edi)), (uint8_t)0x84u, &f)));
    goto L_550054;
L_550052:
    if (f.zf) goto L_550134;
    goto L_550058;
L_550054:
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550052(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550052;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
L_550052:
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550053(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550053;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550053:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)ebx)), &f);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx + 0xB18BD04Du), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xB18BD04Du)), ((uint8_t)ecx), &f)));
    goto L_55005D;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    { SPILL(); rt_call(c, 0x550061u); return; }
L_55005D:
    esp -= 4; M32(esp) = ebp; ebp = esp; esp -= 0;
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550054(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550054;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550054:
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550055;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550055:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx + 0xB18BD04Du), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xB18BD04Du)), ((uint8_t)ecx), &f)));
    goto L_55005D;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    { SPILL(); rt_call(c, 0x550061u); return; }
L_55005D:
    esp -= 4; M32(esp) = ebp; ebp = esp; esp -= 0;
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550069:
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_55005A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_55005A;
L_550002:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550137;
    goto L_55001B;
L_55001B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550137;
    goto L_550024;
L_550024:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55002Cu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550037u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_550043;
    goto L_55003F;
L_55003F:
    eax = (uint32_t)(ecx);
    goto L_55004F;
L_550043:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55004Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_55004F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550058;
L_550058:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    goto L_55005B;
L_55005A:
    TS8((uint32_t)(ebx + 0xC8B1u), (uint8_t)(ror8(TL8((uint32_t)(ebx + 0xC8B1u)), (uint8_t)0x1u, &f)));
    goto L_550060;
L_55005B:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    goto L_550061;
L_550060:
    TS8((uint32_t)(ebp + 0xCB840FF6u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xCB840FF6u)), ((uint8_t)eax), &f)));
    goto L_550066;
L_550061:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550069;
L_550066:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)ecx), &f)));
    goto L_55006A;
L_550069:
    goto L_550070;
L_55006A:
    { uint32_t v_ = M32(esp); esp += 4; /* set ds */ }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
L_550070:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_550088;
    goto L_550079;
L_550079:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_550070;
    goto L_550083;
L_550083:
    goto L_550134;
L_550088:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550134;
    goto L_550090;
L_550090:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5500A6;
    goto L_55009C;
L_55009C:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5500A6;
    goto L_5500A2;
L_5500A2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5500A8;
L_5500A6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5500A8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFE4u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5500BE;
    goto L_5500B1;
L_5500B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    goto L_5500CD;
L_5500BE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_5500CD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5500F2;
    goto L_5500D5;
L_5500D5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5500E3;
    goto L_5500E1;
L_5500E1:
    edx = (uint32_t)(ecx);
L_5500E3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5500F2u; SPILL(); f_51A300(c); RELOAD();
L_5500F2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550134;
    goto L_5500F6;
L_5500F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550134;
    goto L_5500FC;
L_5500FC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_550134;
    goto L_550100;
L_550100:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x5D0A10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550119u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550124u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55012Cu; SPILL(); f_553D20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550134;
    goto L_550130;
L_550130:
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
L_550134:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_550137:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x4u, &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if (f.cf) goto L_550002;
    goto L_550152;
L_550152:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x55015Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)sub16(TL16((uint32_t)(esi + 0xCu)), (uint16_t)0x3u, &f);
    if (f.cf) goto L_55018A;
    goto L_550184;
L_550184:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_55018A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550197u; SPILL(); f_551560(c); RELOAD();
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5501AD;
    goto L_55019D;
L_55019D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x5501A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5501AD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5501B3u; SPILL(); f_551710(c); RELOAD();
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5501C9;
    goto L_5501B9;
L_5501B9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x5501C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5501C9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5501CFu; SPILL(); f_5513B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5501DF;
    goto L_5501D3;
L_5501D3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5501DBu; SPILL(); f_551200(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5501E1;
    goto L_5501DF;
L_5501DF:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_5501E1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5501F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5501F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A2FEFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_550250;
    goto L_550237;
L_550237:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x55023Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x550246u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55024Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_550250:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x55025Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550262u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x550269u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x550276u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550292;
    goto L_550284;
L_550284:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55028Eu; SPILL(); f_554780(c); RELOAD();
    edx = (uint32_t)(eax);
    goto L_550294;
L_550292:
    edx = (uint32_t)(logic32(0, &f));
L_550294:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x633FC0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { Xmm s_ = c->xmm[0]; c->xmm[3].f[0] = (float)s_.d[0]; c->xmm[3].f[1] = (float)s_.d[1]; c->xmm[3].q[1] = 0; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x633A98u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A70u));
    esp -= 4; M32(esp) = 0x5502EFu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_550311;
    goto L_5502F8;
L_5502F8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5502FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x550307u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55030Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_550311:
    esi = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x55031Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550325u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55032Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x55033Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5503DD;
    goto L_55034F;
L_55034F:
    { uint32_t v_ = 0x5D0A5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x55035Cu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x633FC0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x807u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5503D8u; SPILL(); f_5556C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    goto L_5503E4;
L_5503DD:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
L_5503E4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55040E;
    goto L_5503F0;
L_5503F0:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_55040E;
    goto L_550403;
L_550403:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55040Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_55040E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    esp -= 4; M32(esp) = 0x55041Fu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_550441;
    goto L_550428;
L_550428:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x55042Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x550437u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55043Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_550441:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x550448u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55044Fu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x550456u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x550463u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5504FD;
    goto L_550475;
L_550475:
    { uint32_t v_ = 0x5D0A48u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x550482u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x633FC0u));
    ecx = (uint32_t)(esi);
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x806u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5504FBu; SPILL(); f_5556C0(c); RELOAD();
    goto L_5504FF;
L_5504FD:
    eax = (uint32_t)(logic32(0, &f));
L_5504FF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xAu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550515u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_55053F;
    goto L_550521;
L_550521:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_55053F;
    goto L_550534;
L_550534:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55053Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_55053F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x550557u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_550560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3032u; esp -= 4; M32(esp) = v_; }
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
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x290u), (uint32_t)((uint32_t)0x54A280u));
    TS32((uint32_t)(esi + 0x294u), (uint32_t)((uint32_t)0x550CD0u));
    if (!f.zf) goto L_5505C7;
    goto L_5505AA;
L_5505AA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5505B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5505BDu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5505C4u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5505C7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5505D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5505DCu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5505E3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5505F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_550613;
    goto L_5505FE;
L_5505FE:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = 0x801u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x550611u; SPILL(); f_556CB0(c); RELOAD();
    goto L_550615;
L_550613:
    eax = (uint32_t)(logic32(0, &f));
L_550615:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(eax + 0xC0u), (uint16_t)(((uint16_t)ecx)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    TS8((uint32_t)(eax + 0xBEu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55063Du; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(esi + 0x218u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + 0x21Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x40000000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(esi + 0x220u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x41800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + 0x224u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x6u);
    TS16((uint32_t)(esi + 0x1DEu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xC3340000u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x43340000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + 0x280u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x284u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x288u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x28Cu), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x20Fu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1D8u), (uint32_t)((uint32_t)0x200000u));
    TS32((uint32_t)(esi + 0x1CCu), (uint32_t)((uint32_t)0x550AB0u));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x550B70u));
    TS32((uint32_t)(esi + 0x1BCu), (uint32_t)((uint32_t)0x550B90u));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x550DC0u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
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

void f_550720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x258u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_550746;
    goto L_550731;
L_550731:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x28u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_550746;
    goto L_550741;
L_550741:
    esp -= 4; M32(esp) = 0x550746u; SPILL(); f_48B500(c); RELOAD();
L_550746:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_5507A0;
L_5507A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x10Au);
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x5507DBu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550821;
    goto L_5507E9;
L_5507E9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x34Eu);
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)((uint32_t)0x34D0259u);
    M16((uint32_t)(esp + 0x6Cu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5D0A24u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550810u; SPILL(); f_544E50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x55081Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_550821:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)((uint32_t)0x120u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x550844u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    ecx = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_550884;
    goto L_550850;
L_550850:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5D0A34u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x6Cu));
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)((uint32_t)0x3540353u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)((uint32_t)0x3520351u);
    esp -= 4; M32(esp) = 0x550873u; SPILL(); f_544E50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x550880u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_550884:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55089Cu; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550A96;
    goto L_5508A4;
L_5508A4:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x3ACu)));
    (void)sub32(TL32((uint32_t)(esi + 0x54u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5508B7;
    goto L_5508B0;
L_5508B0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5508B7u; SPILL(); f_556F90(c); RELOAD();
L_5508B7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_550A18;
    goto L_5508C6;
L_5508C6:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    esp -= 4; M32(esp) = 0x550906u; SPILL(); f_522120(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(esp + 0x48u)), &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    M32((uint32_t)(esp + 0x64u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x55093Au; SPILL(); f_4382C0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esp -= 4; M32(esp) = 0x550949u; SPILL(); f_438310(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x55095Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x268u));
    esp -= 4; M32(esp) = 0x550968u; SPILL(); f_4BD3E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = 0x5CB518u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550982u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55098Fu; SPILL(); f_438360(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    { uint32_t v_ = 0x5CB510u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5509A3u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esp -= 4; M32(esp) = 0x5509B0u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x268u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5509BEu; SPILL(); f_4C3FB0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550A09;
    goto L_5509C2;
L_5509C2:
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    esp -= 4; M32(esp) = 0x5509CBu; SPILL(); f_4DD060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5509DBu; SPILL(); f_519610(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5509ECu; SPILL(); f_519A50(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    TS8((uint32_t)(edi + 0x4B2u), (uint8_t)((uint8_t)0x1u));
    memcpy(MEM + (uint32_t)(edi + 0x4D4u), &c->xmm[0], 16);
    TS32((uint32_t)(edi + 0x4E4u), (uint32_t)(eax));
L_550A09:
    { uint32_t v_ = M32((uint32_t)(esp + 0x64u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x268u));
    esp -= 4; M32(esp) = 0x550A18u; SPILL(); f_4BD6D0(c); RELOAD();
L_550A18:
    TS8((uint32_t)(edi + 0x549u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)((uint32_t)(edi + 0x4Cu));
    TS32((uint32_t)(edi + 0x414u), (uint32_t)(edi));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x440u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi + 0x418u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xEu)));
    TS16((uint32_t)(edi + 0x276u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xEu)));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(edi + 0x5Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x22u);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1CCu), (uint32_t)((uint32_t)0x550EF0u));
    (void)sub16(TL16((uint32_t)(edi + 0x3Cu)), (uint16_t)0x24u, &f);
    TS16((uint32_t)(edi + 0x260u), (uint16_t)(((uint16_t)eax)));
    M8((uint32_t)(esp + 0x64u)) = (uint8_t)(!f.cf);
    { uint32_t v_ = M32((uint32_t)(esp + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550A88u; SPILL(); f_4C31C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550A96;
    goto L_550A8C;
L_550A8C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x550A96u; SPILL(); f_52C4C0(c); RELOAD();
L_550A96:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x550AA3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x258u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_550768;
    goto L_550761;
L_550761:
    TS32((uint32_t)(eax + 0x28u), (uint32_t)((uint32_t)0x2u));
L_550768:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55076Fu; SPILL(); f_5507A0(c); RELOAD();
    TS8((uint32_t)(esi + 0x549u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x414u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x418u), (uint32_t)((uint32_t)0x550B60u));
    TS16((uint32_t)(esi + 0x440u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5507A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5507A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x10Au);
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x5507DBu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_550821;
    goto L_5507E9;
L_5507E9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x34Eu);
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)((uint32_t)0x34D0259u);
    M16((uint32_t)(esp + 0x6Cu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5D0A24u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550810u; SPILL(); f_544E50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x55081Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_550821:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)((uint32_t)0x120u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x550844u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    ecx = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_550884;
    goto L_550850;
L_550850:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5D0A34u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x6Cu));
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)((uint32_t)0x3540353u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)((uint32_t)0x3520351u);
    esp -= 4; M32(esp) = 0x550873u; SPILL(); f_544E50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x550880u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_550884:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55089Cu; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550A96;
    goto L_5508A4;
L_5508A4:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x3ACu)));
    (void)sub32(TL32((uint32_t)(esi + 0x54u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5508B7;
    goto L_5508B0;
L_5508B0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5508B7u; SPILL(); f_556F90(c); RELOAD();
L_5508B7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_550A18;
    goto L_5508C6;
L_5508C6:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    esp -= 4; M32(esp) = 0x550906u; SPILL(); f_522120(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(esp + 0x48u)), &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    M32((uint32_t)(esp + 0x64u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x55093Au; SPILL(); f_4382C0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esp -= 4; M32(esp) = 0x550949u; SPILL(); f_438310(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x55095Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x268u));
    esp -= 4; M32(esp) = 0x550968u; SPILL(); f_4BD3E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = 0x5CB518u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x550982u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55098Fu; SPILL(); f_438360(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    { uint32_t v_ = 0x5CB510u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5509A3u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esp -= 4; M32(esp) = 0x5509B0u; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x268u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5509BEu; SPILL(); f_4C3FB0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_550A09;
    goto L_5509C2;
L_5509C2:
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    esp -= 4; M32(esp) = 0x5509CBu; SPILL(); f_4DD060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5509DBu; SPILL(); f_519610(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5509ECu; SPILL(); f_519A50(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    TS8((uint32_t)(edi + 0x4B2u), (uint8_t)((uint8_t)0x1u));
    memcpy(MEM + (uint32_t)(edi + 0x4D4u), &c->xmm[0], 16);
    TS32((uint32_t)(edi + 0x4E4u), (uint32_t)(eax));
L_550A09:
    { uint32_t v_ = M32((uint32_t)(esp + 0x64u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x268u));
    esp -= 4; M32(esp) = 0x550A18u; SPILL(); f_4BD6D0(c); RELOAD();
L_550A18:
    TS8((uint32_t)(edi + 0x549u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)((uint32_t)(edi + 0x4Cu));
    TS32((uint32_t)(edi + 0x414u), (uint32_t)(edi));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x440u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi + 0x418u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xEu)));
    TS16((uint32_t)(edi + 0x276u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xEu)));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(edi + 0x5Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x22u);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1CCu), (uint32_t)((uint32_t)0x550EF0u));
    (void)sub16(TL16((uint32_t)(edi + 0x3Cu)), (uint16_t)0x24u, &f);
    TS16((uint32_t)(edi + 0x260u), (uint16_t)(((uint16_t)eax)));
    M8((uint32_t)(esp + 0x64u)) = (uint8_t)(!f.cf);
    { uint32_t v_ = M32((uint32_t)(esp + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550A88u; SPILL(); f_4C31C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550A96;
    goto L_550A8C;
L_550A8C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x550A96u; SPILL(); f_52C4C0(c); RELOAD();
L_550A96:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x550AA3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x549u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550B08;
    goto L_550AC0;
L_550AC0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x258u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_550AD1;
    goto L_550ACA;
L_550ACA:
    TS32((uint32_t)(eax + 0x28u), (uint32_t)((uint32_t)0x2u));
L_550AD1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x550AD8u; SPILL(); f_5507A0(c); RELOAD();
    TS8((uint32_t)(esi + 0x549u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x414u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x418u), (uint32_t)((uint32_t)0x550B60u));
    TS16((uint32_t)(esi + 0x440u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3ACu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x550B05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_550B08:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x550B0Fu; SPILL(); f_5507A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3ACu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x550B1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x434u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x549u)));
    TS8((uint32_t)(esi + 0x47Du), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_550B54;
    goto L_550B3F;
L_550B3F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x414u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x280u), (uint32_t)((uint32_t)0x7u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x550B51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_550B54:
    TS8((uint32_t)(esi + 0x549u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax + 0x558u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550B70;
L_4BCC00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BCCA5;
    goto L_4BCC14;
L_4BCC14:
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BCCA5;
    goto L_4BCC1E;
L_4BCC1E:
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCCA5;
    goto L_4BCC29;
L_4BCC29:
    (void)sub8(TL8((uint32_t)(edi + 0x239u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BCC99;
    goto L_4BCC32;
L_4BCC32:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BCC99;
    goto L_4BCC3C;
L_4BCC3C:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4BCC99;
    goto L_4BCC40;
L_4BCC40:
    esi = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BCCA5;
    goto L_4BCC48;
L_4BCC48:
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCCA5;
    goto L_4BCC53;
L_4BCC53:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BCC5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCCA5;
    goto L_4BCC60;
L_4BCC60:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BCC7B;
    goto L_4BCC6A;
L_4BCC6A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_4BCC7B;
    goto L_4BCC75;
L_4BCC75:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x4BCC7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BCC7B:
    (void)sub8(TL8((uint32_t)(edi + 0x249u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BCC8F;
    goto L_4BCC84;
L_4BCC84:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BCC8Fu; SPILL(); f_4C5090(c); RELOAD();
L_4BCC8F:
    TS32((uint32_t)(edi + 0x2D0u), (uint32_t)((uint32_t)0x0u));
L_4BCC99:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = 0x4BCCA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BCCA5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_550B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x268u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_4BCC00;
}

void f_550B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_550B90;
L_4BBB30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x29Cu)));
    TS8((uint32_t)(esi + 0x215u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4BBB6C;
    goto L_4BBB45;
L_4BBB45:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if (f.zf) goto L_4BBB6C;
    goto L_4BBB4D;
L_4BBB4D:
    eax = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BBB65;
    goto L_4BBB56;
L_4BBB56:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x395Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BBB65;
    goto L_4BBB60;
L_4BBB60:
    esp -= 4; M32(esp) = 0x4BBB65u; SPILL(); f_479EF0(c); RELOAD();
L_4BBB65:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BBB6Cu; SPILL(); f_43FDA0(c); RELOAD();
L_4BBB6C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x34u)); goto L_dispatch; }
L_4BC1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x29Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC1DC;
    goto L_4BC1CB;
L_4BC1CB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    esp -= 4; M32(esp) = 0x4BC1D3u; SPILL(); f_440370(c); RELOAD();
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
L_4BC1DC:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edx + 0x2E1u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x144u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC20Au; SPILL(); f_51CB20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BC21F;
    goto L_4BC20E;
L_4BC20E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC21Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC21F:
    esi = (uint32_t)(logic32(0, &f));
L_4BC221:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC245;
    goto L_4BC22F;
L_4BC22F:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC242u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC245:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC221;
    goto L_4BC24B;
L_4BC24B:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC276u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC285u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC291;
    goto L_4BC28D;
L_4BC28D:
    esi = (uint32_t)(ecx);
    goto L_4BC2A1;
L_4BC291:
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC29Eu; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_4BC2A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC2A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2AE;
L_4BC2AE:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2B4;
L_4BC2B4:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC2C9;
    goto L_4BC2BD;
L_4BC2BD:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC2B4;
    goto L_4BC2C7;
L_4BC2C7:
    goto L_4BC2E5;
L_4BC2C9:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC2E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC2E5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x215u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC2F4u; SPILL(); f_4BC7B0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC300;
L_4BC300:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BC31E;
    goto L_4BC306;
L_4BC306:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC311;
L_4BC311:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC31A;
L_4BC31A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4BC320;
L_4BC31E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4BC320:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x18Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)(((uint8_t)ebx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC32D;
L_4BC32D:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), ((uint8_t)eax), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x360u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC347u; SPILL(); f_554210(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC34B;
L_4BC34B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC356u; SPILL(); f_554210(c); RELOAD();
L_4BC356:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC364;
L_4BC364:
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0x363u);
    eax = (uint32_t)((uint32_t)0x1C5u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC382u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC38C;
L_4BC38C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC3BDu; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC3C1;
L_4BC3C1:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633C58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x44u)) = c->xmm[1].u[0];
L_4BC3E4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x5CB1E4u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x5CB1C8u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x5CB1D0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x5CB200u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
L_4BC410:
    esi = (uint32_t)(M32((uint32_t)(ebp + esi*4 + 0xFFFFFFECu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC422;
L_4BC422:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC42B;
L_4BC42B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC433u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC43Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC44A;
    goto L_4BC446;
L_4BC446:
    eax = (uint32_t)(ecx);
    goto L_4BC456;
L_4BC44A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC453u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC456:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC45F;
L_4BC45F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC470;
L_4BC470:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4BC488;
    goto L_4BC479;
L_4BC479:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BC470;
    goto L_4BC483;
L_4BC483:
    goto L_4BC595;
L_4BC488:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC490;
L_4BC490:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4A5u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC4B4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BC4D1;
    goto L_4BC4BC;
L_4BC4BC:
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4C9u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4D1;
L_4BC4D1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4DB;
L_4BC4DB:
L_4BC4E0:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4BC4F5;
    goto L_4BC4E9;
L_4BC4E9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4BC4E0;
    goto L_4BC4F3;
L_4BC4F3:
    goto L_4BC500;
L_4BC4F5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4F9;
L_4BC4F9:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4BC500:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4BC595;
    goto L_4BC50A;
L_4BC50A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC51Fu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC52Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC53A;
    goto L_4BC536;
L_4BC536:
    edi = (uint32_t)(ecx);
    goto L_4BC54A;
L_4BC53A:
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC547u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4BC54A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC551u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC556;
L_4BC556:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC55C;
L_4BC55C:
L_4BC560:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC575;
    goto L_4BC569;
L_4BC569:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC560;
    goto L_4BC573;
L_4BC573:
    goto L_4BC595;
L_4BC575:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC595u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC595:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4BC598:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4BC410;
    goto L_4BC5A8;
L_4BC5A8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(TL32((uint32_t)(edx + 0x2E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC611;
    goto L_4BC5B4;
L_4BC5B4:
    esi = (uint32_t)(logic32(0, &f));
L_4BC5C0:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC5E4;
    goto L_4BC5CE;
L_4BC5CE:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC5E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC5E4:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC5C0;
    goto L_4BC5EA;
L_4BC5EA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2E4u)));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_4BC5FA;
    goto L_4BC5F5;
L_4BC5F5:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_4BC657;
    goto L_4BC5FA;
L_4BC5FA:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC604;
L_4BC604:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC60Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4BC657;
L_4BC611:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC617;
L_4BC617:
    esi = (uint32_t)(logic32(0, &f));
L_4BC620:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC651;
    goto L_4BC62E;
L_4BC62E:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC633;
L_4BC633:
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC638;
L_4BC638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BC63E;
L_4BC63C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4BC63E:
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC64Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC651:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC620;
    goto L_4BC657;
L_4BC657:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC669u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC678u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC684;
    goto L_4BC680;
L_4BC680:
    eax = (uint32_t)(ecx);
    goto L_4BC694;
L_4BC684:
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC691u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC694:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC699;
L_4BC699:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6A6;
L_4BC6A6:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC6BB;
    goto L_4BC6AF;
L_4BC6AF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC6A6;
    goto L_4BC6B9;
L_4BC6B9:
    goto L_4BC6F3;
L_4BC6BB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6BF;
L_4BC6BF:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    esi = (uint32_t)(((uint16_t)edi));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6D7;
L_4BC6D7:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BC6E5;
    goto L_4BC6E3;
L_4BC6E3:
    esi = (uint32_t)(edx);
L_4BC6E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4BC6F3u; SPILL(); f_51A300(c); RELOAD();
L_4BC6F3:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC705u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC714u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC720;
    goto L_4BC71C;
L_4BC71C:
    eax = (uint32_t)(ecx);
    goto L_4BC730;
L_4BC720:
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC72Du; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC730:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC735;
L_4BC735:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC742;
L_4BC742:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC768;
    goto L_4BC74B;
L_4BC74B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC742;
    goto L_4BC755;
L_4BC755:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC764u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC768:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC76C;
L_4BC76C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4BC78D;
    goto L_4BC78B;
L_4BC78B:
    eax = (uint32_t)(esi);
L_4BC78D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x40u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x4BC79Cu; SPILL(); f_51A300(c); RELOAD();
L_4BC79C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4BC7ABu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_550B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550BB1u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550CBF;
    goto L_550BB9;
L_550BB9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub16(TL16((uint32_t)(ecx + 0xEu)), (uint16_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_550CBF;
    goto L_550BC7;
L_550BC7:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_550CBF;
    goto L_550BD7;
L_550BD7:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_550CBF;
    goto L_550BE1;
L_550BE1:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550CBF;
    goto L_550BF0;
L_550BF0:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550C04u; SPILL(); f_4C9DF0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x549u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_550C2C;
    goto L_550C0D;
L_550C0D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x268u, &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x550C1Cu; SPILL(); f_4BCD80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x550C23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_4BC1A0;
L_550C2C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x258u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_550CB2;
    goto L_550C36;
L_550C36:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_550C54;
    goto L_550C3F;
L_550C3F:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(esi + 0x268u));
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_4BBB30;
L_550C54:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_550C6E;
    goto L_550C59;
L_550C59:
    eax = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)(esi + 0x268u));
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_4BBB30;
L_550C6E:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_550C88;
    goto L_550C73;
L_550C73:
    eax = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)((uint32_t)(esi + 0x268u));
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_4BBB30;
L_550C88:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_550CA2;
    goto L_550C8D;
L_550C8D:
    eax = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)((uint32_t)(esi + 0x268u));
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_4BBB30;
L_550CA2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x5u);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.zf) { eax = (uint32_t)(edi); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
L_550CB2:
    ecx = (uint32_t)((uint32_t)(esi + 0x268u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_4BBB30;
L_550CBF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4BBB30u: goto L_4BBB30; case 0x4BBB45u: goto L_4BBB45; case 0x4BBB4Du: goto L_4BBB4D; case 0x4BBB56u: goto L_4BBB56; case 0x4BBB60u: goto L_4BBB60; case 0x4BBB65u: goto L_4BBB65; case 0x4BBB6Cu: goto L_4BBB6C; case 0x4BC1A0u: goto L_4BC1A0; case 0x4BC1CBu: goto L_4BC1CB; case 0x4BC1DCu: goto L_4BC1DC; case 0x4BC20Eu: goto L_4BC20E; case 0x4BC21Fu: goto L_4BC21F; case 0x4BC221u: goto L_4BC221; case 0x4BC22Fu: goto L_4BC22F; case 0x4BC245u: goto L_4BC245; case 0x4BC24Bu: goto L_4BC24B; case 0x4BC28Du: goto L_4BC28D; case 0x4BC291u: goto L_4BC291; case 0x4BC2A1u: goto L_4BC2A1; case 0x4BC2AEu: goto L_4BC2AE; case 0x4BC2B4u: goto L_4BC2B4; case 0x4BC2BDu: goto L_4BC2BD; case 0x4BC2C7u: goto L_4BC2C7; case 0x4BC2C9u: goto L_4BC2C9; case 0x4BC2E5u: goto L_4BC2E5; case 0x4BC300u: goto L_4BC300; case 0x4BC306u: goto L_4BC306; case 0x4BC311u: goto L_4BC311; case 0x4BC31Au: goto L_4BC31A; case 0x4BC31Eu: goto L_4BC31E; case 0x4BC320u: goto L_4BC320; case 0x4BC32Du: goto L_4BC32D; case 0x4BC34Bu: goto L_4BC34B; case 0x4BC356u: goto L_4BC356; case 0x4BC364u: goto L_4BC364; case 0x4BC38Cu: goto L_4BC38C; case 0x4BC3C1u: goto L_4BC3C1; case 0x4BC3E4u: goto L_4BC3E4; case 0x4BC410u: goto L_4BC410; case 0x4BC422u: goto L_4BC422; case 0x4BC42Bu: goto L_4BC42B; case 0x4BC446u: goto L_4BC446; case 0x4BC44Au: goto L_4BC44A; case 0x4BC456u: goto L_4BC456; case 0x4BC45Fu: goto L_4BC45F; case 0x4BC470u: goto L_4BC470; case 0x4BC479u: goto L_4BC479; case 0x4BC483u: goto L_4BC483; case 0x4BC488u: goto L_4BC488; case 0x4BC490u: goto L_4BC490; case 0x4BC4BCu: goto L_4BC4BC; case 0x4BC4D1u: goto L_4BC4D1; case 0x4BC4DBu: goto L_4BC4DB; case 0x4BC4E0u: goto L_4BC4E0; case 0x4BC4E9u: goto L_4BC4E9; case 0x4BC4F3u: goto L_4BC4F3; case 0x4BC4F5u: goto L_4BC4F5; case 0x4BC4F9u: goto L_4BC4F9; case 0x4BC500u: goto L_4BC500; case 0x4BC50Au: goto L_4BC50A; case 0x4BC536u: goto L_4BC536; case 0x4BC53Au: goto L_4BC53A; case 0x4BC54Au: goto L_4BC54A; case 0x4BC556u: goto L_4BC556; case 0x4BC55Cu: goto L_4BC55C; case 0x4BC560u: goto L_4BC560; case 0x4BC569u: goto L_4BC569; case 0x4BC573u: goto L_4BC573; case 0x4BC575u: goto L_4BC575; case 0x4BC595u: goto L_4BC595; case 0x4BC598u: goto L_4BC598; case 0x4BC5A8u: goto L_4BC5A8; case 0x4BC5B4u: goto L_4BC5B4; case 0x4BC5C0u: goto L_4BC5C0; case 0x4BC5CEu: goto L_4BC5CE; case 0x4BC5E4u: goto L_4BC5E4; case 0x4BC5EAu: goto L_4BC5EA; case 0x4BC5F5u: goto L_4BC5F5; case 0x4BC5FAu: goto L_4BC5FA; case 0x4BC604u: goto L_4BC604; case 0x4BC611u: goto L_4BC611; case 0x4BC617u: goto L_4BC617; case 0x4BC620u: goto L_4BC620; case 0x4BC62Eu: goto L_4BC62E; case 0x4BC633u: goto L_4BC633; case 0x4BC638u: goto L_4BC638; case 0x4BC63Cu: goto L_4BC63C; case 0x4BC63Eu: goto L_4BC63E; case 0x4BC651u: goto L_4BC651; case 0x4BC657u: goto L_4BC657; case 0x4BC680u: goto L_4BC680; case 0x4BC684u: goto L_4BC684; case 0x4BC694u: goto L_4BC694; case 0x4BC699u: goto L_4BC699; case 0x4BC6A6u: goto L_4BC6A6; case 0x4BC6AFu: goto L_4BC6AF; case 0x4BC6B9u: goto L_4BC6B9; case 0x4BC6BBu: goto L_4BC6BB; case 0x4BC6BFu: goto L_4BC6BF; case 0x4BC6D7u: goto L_4BC6D7; case 0x4BC6E3u: goto L_4BC6E3; case 0x4BC6E5u: goto L_4BC6E5; case 0x4BC6F3u: goto L_4BC6F3; case 0x4BC71Cu: goto L_4BC71C; case 0x4BC720u: goto L_4BC720; case 0x4BC730u: goto L_4BC730; case 0x4BC735u: goto L_4BC735; case 0x4BC742u: goto L_4BC742; case 0x4BC74Bu: goto L_4BC74B; case 0x4BC755u: goto L_4BC755; case 0x4BC768u: goto L_4BC768; case 0x4BC76Cu: goto L_4BC76C; case 0x4BC78Bu: goto L_4BC78B; case 0x4BC78Du: goto L_4BC78D; case 0x4BC79Cu: goto L_4BC79C; case 0x550B90u: goto L_550B90; case 0x550BB9u: goto L_550BB9; case 0x550BC7u: goto L_550BC7; case 0x550BD7u: goto L_550BD7; case 0x550BE1u: goto L_550BE1; case 0x550BF0u: goto L_550BF0; case 0x550C0Du: goto L_550C0D; case 0x550C2Cu: goto L_550C2C; case 0x550C36u: goto L_550C36; case 0x550C3Fu: goto L_550C3F; case 0x550C54u: goto L_550C54; case 0x550C59u: goto L_550C59; case 0x550C6Eu: goto L_550C6E; case 0x550C73u: goto L_550C73; case 0x550C88u: goto L_550C88; case 0x550C8Du: goto L_550C8D; case 0x550CA2u: goto L_550CA2; case 0x550CB2u: goto L_550CB2; case 0x550CBFu: goto L_550CBF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_550CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550CF1u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550D5E;
    goto L_550CF5;
L_550CF5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub16(TL16((uint32_t)(ecx + 0xEu)), (uint16_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_550D5E;
    goto L_550CFF;
L_550CFF:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_550D5E;
    goto L_550D0B;
L_550D0B:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_550D5E;
    goto L_550D11;
L_550D11:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550D5E;
    goto L_550D1C;
L_550D1C:
    eax = (uint32_t)((uint32_t)0x1Bu);
    TS32((uint32_t)(esi + 0x414u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x418u), (uint32_t)((uint32_t)0x550E10u));
    TS16((uint32_t)(esi + 0x440u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x550D3Du; SPILL(); f_4C2630(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS16((uint32_t)(esi + 0x500u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x14u)); goto L_dispatch; }
L_550D5E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x550CD0u: goto L_550CD0; case 0x550CF5u: goto L_550CF5; case 0x550CFFu: goto L_550CFF; case 0x550D0Bu: goto L_550D0B; case 0x550D11u: goto L_550D11; case 0x550D1Cu: goto L_550D1C; case 0x550D5Eu: goto L_550D5E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_550D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550D94u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550DAF;
    goto L_550D98;
L_550D98:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_550DAF;
    goto L_550DA4;
L_550DA4:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550DAFu; SPILL(); f_4E9B80(c); RELOAD();
L_550DAF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x268u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x268u));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x550DDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550DE3u; SPILL(); f_50BB50(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x1DAu)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x20Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x40u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550DFEu; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x268u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x268u));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x550E2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550E32u; SPILL(); f_50BB50(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x1D8u)));
    (void)sub32(ecx, (uint32_t)0x1Bu, &f);
    if (!f.zf) goto L_550E4B;
    goto L_550E3E;
L_550E3E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550E44u; SPILL(); f_54A610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_550E4B:
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x20Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x40u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x550E5Fu; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550E70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x4Cu));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xEu)));
    TS16((uint32_t)(esi + 0x5Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1CCu), (uint32_t)(edx));
    (void)sub32(edx, (uint32_t)0x54A680u, &f);
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(esi));
    TS16((uint32_t)(esi + 0x260u), (uint16_t)(((uint16_t)eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x3Cu)));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)((uint32_t)0x0u));
    (void)sub16(TL16((uint32_t)(esi + 0x3Cu)), (uint16_t)0x24u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550ED2u; SPILL(); f_4C31C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_550EE0;
    goto L_550ED6;
L_550ED6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x550EE0u; SPILL(); f_52C4C0(c); RELOAD();
L_550EE0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x260u)));
    (void)sub32(edi, (uint32_t)0x22u, &f);
    if (!f.zf) goto L_550F5F;
    goto L_550F0A;
L_550F0A:
    edi = (uint32_t)((uint32_t)(esi + 0x268u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550F1Au; SPILL(); f_52C4C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x258u)));
    TS32((uint32_t)(edi + 0x29Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_550F4A;
    goto L_550F2A;
L_550F2A:
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = M32((uint32_t)(esp + 0x8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x4BE7EFu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550F4Au; SPILL(); f_431DB0(c); RELOAD();
L_550F4A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550F52u; SPILL(); f_50BB50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x550F59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_550F5F:
    (void)sub32(edi, (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_550F9F;
    goto L_550F64;
L_550F64:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x118u)));
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550F7Eu; SPILL(); f_4EFDB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x118u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x110u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550F9Fu; SPILL(); f_50A1D0(c); RELOAD();
L_550F9F:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x20Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x40u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x550FB3u; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_550FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_550FC0:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)0x40u);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)(edx + 0x44u));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS16((uint32_t)(edx + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(edx + 0xEu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0A98u));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)((uint32_t)0xFFFEu));
    TS16((uint32_t)(edx + 0x14u), (uint16_t)((uint16_t)0x100u));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1A4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1A8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1ACu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1B0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1B4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1B8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1BCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1C0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1CCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1D4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edx + 0x1DCu), (uint8_t)((uint8_t)0x0u));
    TS16((uint32_t)(edx + 0x1F0u), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(edx + 0x1F2u), (uint8_t)((uint8_t)0x0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    memcpy(MEM + (uint32_t)(edx + 0x144u), &c->xmm[0], 16);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    memcpy(MEM + (uint32_t)(edx + 0x154u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx + 0x164u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edx + 0x174u), &c->xmm[0], 16);
    TS32((uint32_t)(edx + 0x184u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x188u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x18Cu), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x190u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x194u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x198u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x19Cu), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x1A0u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x3Cu), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x40u), (uint32_t)(eax));
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_551110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_551110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x55111Bu; SPILL(); f_551140(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55112F;
    goto L_551121;
L_551121:
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55112Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_55112F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_551140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_551140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BCF0u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(ecx);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5D0A98u));
    esi = (uint32_t)((uint32_t)(ebx + 0x44u));
    edi = (uint32_t)((uint32_t)0x40u);
L_551175:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_551181;
    goto L_55117B;
L_55117B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x551181u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_551181:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_551175;
    goto L_551189;
L_551189:
    esi = (uint32_t)((uint32_t)(ebx + 0x144u));
    edi = (uint32_t)((uint32_t)0x10u);
L_551194:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5511A0;
    goto L_55119A;
L_55119A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x5511A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5511A0:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_551194;
    goto L_5511A8;
L_5511A8:
    esi = (uint32_t)((uint32_t)(ebx + 0x184u));
    edi = (uint32_t)((uint32_t)0x8u);
L_5511B3:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5511BF;
    goto L_5511B9;
L_5511B9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x5511BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5511BF:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5511B3;
    goto L_5511C7;
L_5511C7:
    esi = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    edi = (uint32_t)((uint32_t)0xAu);
L_5511D0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5511E1;
    goto L_5511D6;
L_5511D6:
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5511DEu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5511E1:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5511D0;
    goto L_5511E9;
L_5511E9:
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

void f_551200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_551200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFEu, &f);
    if (!f.zf) goto L_5512D3;
    goto L_55121C;
L_55121C:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551220:
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_551240;
    goto L_551232;
L_551232:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x551239u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_55126A;
    goto L_55123D;
L_55123D:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
L_551240:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_55126A;
    goto L_55124B;
L_55124B:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_55125B;
    goto L_551257;
L_551257:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_55125F;
L_55125B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_55125F:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55126Au; SPILL(); f_5065A0(c); RELOAD();
L_55126A:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xF8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551280;
    goto L_551273;
L_551273:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xFAu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_55129A;
    goto L_551280;
L_551280:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551220;
    goto L_55128F;
L_55128F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_55129A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5512C8;
    goto L_5512AC;
L_5512AC:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
L_5512AF:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5512C8;
    goto L_5512B7;
L_5512B7:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5512C8;
    goto L_5512BD;
L_5512BD:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(ecx));
L_5512C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5512D3:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.sf) goto L_551334;
    goto L_5512D8;
L_5512D8:
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x7912A4u)), &f));
    esp -= 4; M32(esp) = 0x5512ECu; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0xE4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55128F;
    goto L_5512F7;
L_5512F7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55128F;
    goto L_551301;
L_551301:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551329;
    goto L_551310;
L_551310:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551329;
    goto L_551318;
L_551318:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551329;
    goto L_55131E;
L_55131E:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edi));
L_551329:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551334:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_55128F;
    goto L_55133E;
L_55133E:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551342:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55134Eu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_551375;
    goto L_551352;
L_551352:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ecx = (uint32_t)((uint32_t)(edi + ecx));
    esp -= 4; M32(esp) = 0x551360u; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0xE4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551375;
    goto L_55136B;
L_55136B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_55138F;
    goto L_551375;
L_551375:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551342;
    goto L_551384;
L_551384:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_55138F:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5512C8;
    goto L_5513A6;
L_5513A6:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    goto L_5512AF;
}

void f_5513B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5513B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFEu, &f);
    if (!f.zf) goto L_551483;
    goto L_5513CC;
L_5513CC:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_5513D0:
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5513F0;
    goto L_5513E2;
L_5513E2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5513E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_55141A;
    goto L_5513ED;
L_5513ED:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
L_5513F0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_55141A;
    goto L_5513FB;
L_5513FB:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_55140B;
    goto L_551407;
L_551407:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_55140F;
L_55140B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_55140F:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55141Au; SPILL(); f_5065A0(c); RELOAD();
L_55141A:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xE0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551430;
    goto L_551423;
L_551423:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xE2u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_55144A;
    goto L_551430;
L_551430:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_5513D0;
    goto L_55143F;
L_55143F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_55144A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551478;
    goto L_55145C;
L_55145C:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
L_55145F:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551478;
    goto L_551467;
L_551467:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551478;
    goto L_55146D;
L_55146D:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(ecx));
L_551478:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551483:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.sf) goto L_5514E4;
    goto L_551488;
L_551488:
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x7912A4u)), &f));
    esp -= 4; M32(esp) = 0x55149Cu; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55143F;
    goto L_5514A7;
L_5514A7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55143F;
    goto L_5514B1;
L_5514B1:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5514D9;
    goto L_5514C0;
L_5514C0:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5514D9;
    goto L_5514C8;
L_5514C8:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5514D9;
    goto L_5514CE;
L_5514CE:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edi));
L_5514D9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5514E4:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_55143F;
    goto L_5514EE;
L_5514EE:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_5514F2:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5514FEu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_551525;
    goto L_551502;
L_551502:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ecx = (uint32_t)((uint32_t)(edi + ecx));
    esp -= 4; M32(esp) = 0x551510u; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551525;
    goto L_55151B;
L_55151B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_55153F;
    goto L_551525;
L_551525:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_5514F2;
    goto L_551534;
L_551534:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_55153F:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551478;
    goto L_551556;
L_551556:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    goto L_55145F;
}

void f_551560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_551560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFEu, &f);
    if (!f.zf) goto L_551633;
    goto L_55157C;
L_55157C:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551580:
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5515A0;
    goto L_551592;
L_551592:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x551599u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5515CA;
    goto L_55159D;
L_55159D:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
L_5515A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5515CA;
    goto L_5515AB;
L_5515AB:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5515BB;
    goto L_5515B7;
L_5515B7:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_5515BF;
L_5515BB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_5515BF:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5515CAu; SPILL(); f_5065A0(c); RELOAD();
L_5515CA:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x110u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5515E0;
    goto L_5515D3;
L_5515D3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x112u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_5515FA;
    goto L_5515E0;
L_5515E0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551580;
    goto L_5515EF;
L_5515EF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5515FA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551628;
    goto L_55160C;
L_55160C:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
L_55160F:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551628;
    goto L_551617;
L_551617:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551628;
    goto L_55161D;
L_55161D:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(ecx));
L_551628:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551633:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.sf) goto L_551694;
    goto L_551638;
L_551638:
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x7912A4u)), &f));
    esp -= 4; M32(esp) = 0x55164Cu; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0xFCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5515EF;
    goto L_551657;
L_551657:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5515EF;
    goto L_551661;
L_551661:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551689;
    goto L_551670;
L_551670:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551689;
    goto L_551678;
L_551678:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551689;
    goto L_55167E;
L_55167E:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edi));
L_551689:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551694:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_5515EF;
    goto L_55169E;
L_55169E:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_5516A2:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5516AEu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5516D5;
    goto L_5516B2;
L_5516B2:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ecx = (uint32_t)((uint32_t)(edi + ecx));
    esp -= 4; M32(esp) = 0x5516C0u; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0xFCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5516D5;
    goto L_5516CB;
L_5516CB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_5516EF;
    goto L_5516D5;
L_5516D5:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_5516A2;
    goto L_5516E4;
L_5516E4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5516EF:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551628;
    goto L_551706;
L_551706:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    goto L_55160F;
}

void f_551710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_551710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFEu, &f);
    if (!f.zf) goto L_5517E3;
    goto L_55172C;
L_55172C:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551730:
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_551750;
    goto L_551742;
L_551742:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x551749u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_55177A;
    goto L_55174D;
L_55174D:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
L_551750:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_55177A;
    goto L_55175B;
L_55175B:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_55176B;
    goto L_551767;
L_551767:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_55176F;
L_55176B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_55176F:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55177Au; SPILL(); f_5065A0(c); RELOAD();
L_55177A:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x128u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551790;
    goto L_551783;
L_551783:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x12Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_5517AA;
    goto L_551790;
L_551790:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551730;
    goto L_55179F;
L_55179F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5517AA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5517D8;
    goto L_5517BC;
L_5517BC:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
L_5517BF:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5517D8;
    goto L_5517C7;
L_5517C7:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5517D8;
    goto L_5517CD;
L_5517CD:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(ecx));
L_5517D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5517E3:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.sf) goto L_551844;
    goto L_5517E8;
L_5517E8:
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x7912A4u)), &f));
    esp -= 4; M32(esp) = 0x5517FCu; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x114u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55179F;
    goto L_551807;
L_551807:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55179F;
    goto L_551811;
L_551811:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551839;
    goto L_551820;
L_551820:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551839;
    goto L_551828;
L_551828:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551839;
    goto L_55182E;
L_55182E:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edi));
L_551839:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551844:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_55179F;
    goto L_55184E;
L_55184E:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551852:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55185Eu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_551885;
    goto L_551862;
L_551862:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ecx = (uint32_t)((uint32_t)(edi + ecx));
    esp -= 4; M32(esp) = 0x551870u; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x114u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551885;
    goto L_55187B;
L_55187B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_55189F;
    goto L_551885;
L_551885:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551852;
    goto L_551894;
L_551894:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_55189F:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5517D8;
    goto L_5518B6;
L_5518B6:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    goto L_5517BF;
}

void f_5518C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5518C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFEu, &f);
    if (!f.zf) goto L_5519A7;
    goto L_5518DC;
L_5518DC:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_5518E3:
    ebx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5518FD;
    goto L_5518F2;
L_5518F2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5518F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_551928;
    goto L_5518FD;
L_5518FD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_551928;
    goto L_551908;
L_551908:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_551918;
    goto L_551914;
L_551914:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_55191C;
L_551918:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_55191C:
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x551928u; SPILL(); f_5065A0(c); RELOAD();
L_551928:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x140u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55193E;
    goto L_551931;
L_551931:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x142u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_55196A;
    goto L_55193E;
L_55193E:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x50u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55194E;
    goto L_551944;
L_551944:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x52u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_55196A;
    goto L_55194E;
L_55194E:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_5518E3;
    goto L_55195F;
L_55195F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_55196A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + 0xEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_55199C;
    goto L_551980;
L_551980:
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_55199C;
    goto L_55198B;
L_55198B:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55199C;
    goto L_551991;
L_551991:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edx));
L_55199C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5519A7:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.sf) goto L_551A1E;
    goto L_5519AC;
L_5519AC:
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x7912A4u)), &f));
    esp -= 4; M32(esp) = 0x5519C0u; SPILL(); f_50B710(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x138u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5519D7;
    goto L_5519C9;
L_5519C9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x13Au)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_5519EB;
    goto L_5519D7;
L_5519D7:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x48u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55195F;
    goto L_5519DD;
L_5519DD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55195F;
    goto L_5519EB;
L_5519EB:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551A13;
    goto L_5519FA;
L_5519FA:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551A13;
    goto L_551A02;
L_551A02:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551A13;
    goto L_551A08;
L_551A08:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edi));
L_551A13:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551A1E:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_55195F;
    goto L_551A28;
L_551A28:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551A30:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x551A3Cu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_551A75;
    goto L_551A40;
L_551A40:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ecx = (uint32_t)((uint32_t)(edi + ecx));
    esp -= 4; M32(esp) = 0x551A4Eu; SPILL(); f_50B710(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x138u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551A65;
    goto L_551A57;
L_551A57:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x13Au)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_551A8F;
    goto L_551A65;
L_551A65:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x48u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551A75;
    goto L_551A6B;
L_551A6B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_551A8F;
    goto L_551A75;
L_551A75:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551A30;
    goto L_551A84;
L_551A84:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551A8F:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551ABE;
    goto L_551AA2;
L_551AA2:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551ABE;
    goto L_551AAD;
L_551AAD:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551ABE;
    goto L_551AB3;
L_551AB3:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(ecx));
L_551ABE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_551AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_551AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFEu, &f);
    if (!f.zf) goto L_551BA3;
    goto L_551AEC;
L_551AEC:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551AF0:
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_551B10;
    goto L_551B02;
L_551B02:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x551B09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_551B3A;
    goto L_551B0D;
L_551B0D:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
L_551B10:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_551B3A;
    goto L_551B1B;
L_551B1B:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_551B2B;
    goto L_551B27;
L_551B27:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_551B2F;
L_551B2B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_551B2F:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x551B3Au; SPILL(); f_5065A0(c); RELOAD();
L_551B3A:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x158u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551B50;
    goto L_551B43;
L_551B43:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x15Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_551B6A;
    goto L_551B50;
L_551B50:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551AF0;
    goto L_551B5F;
L_551B5F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551B6A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551B98;
    goto L_551B7C;
L_551B7C:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
L_551B7F:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551B98;
    goto L_551B87;
L_551B87:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551B98;
    goto L_551B8D;
L_551B8D:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(ecx));
L_551B98:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551BA3:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.sf) goto L_551C04;
    goto L_551BA8;
L_551BA8:
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x7912A4u)), &f));
    esp -= 4; M32(esp) = 0x551BBCu; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x144u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551B5F;
    goto L_551BC7;
L_551BC7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551B5F;
    goto L_551BD1;
L_551BD1:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551BF9;
    goto L_551BE0;
L_551BE0:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551BF9;
    goto L_551BE8;
L_551BE8:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551BF9;
    goto L_551BEE;
L_551BEE:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edi));
L_551BF9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551C04:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_551B5F;
    goto L_551C0E;
L_551C0E:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551C12:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x551C1Eu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_551C45;
    goto L_551C22;
L_551C22:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ecx = (uint32_t)((uint32_t)(edi + ecx));
    esp -= 4; M32(esp) = 0x551C30u; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x144u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551C45;
    goto L_551C3B;
L_551C3B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_551C5F;
    goto L_551C45;
L_551C45:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551C12;
    goto L_551C54;
L_551C54:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551C5F:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551B98;
    goto L_551C76;
L_551C76:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    goto L_551B7F;
}

void f_551C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_551C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFEu, &f);
    if (!f.zf) goto L_551D53;
    goto L_551C9C;
L_551C9C:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551CA0:
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_551CC0;
    goto L_551CB2;
L_551CB2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x551CB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_551CEA;
    goto L_551CBD;
L_551CBD:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
L_551CC0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_551CEA;
    goto L_551CCB;
L_551CCB:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_551CDB;
    goto L_551CD7;
L_551CD7:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_551CDF;
L_551CDB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_551CDF:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x551CEAu; SPILL(); f_5065A0(c); RELOAD();
L_551CEA:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x188u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551D00;
    goto L_551CF3;
L_551CF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x18Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_551D1A;
    goto L_551D00;
L_551D00:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551CA0;
    goto L_551D0F;
L_551D0F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551D1A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551D48;
    goto L_551D2C;
L_551D2C:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
L_551D2F:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551D48;
    goto L_551D37;
L_551D37:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551D48;
    goto L_551D3D;
L_551D3D:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(ecx));
L_551D48:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551D53:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.sf) goto L_551DB4;
    goto L_551D58;
L_551D58:
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x7912A4u)), &f));
    esp -= 4; M32(esp) = 0x551D6Cu; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x174u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551D0F;
    goto L_551D77;
L_551D77:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551D0F;
    goto L_551D81;
L_551D81:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551DA9;
    goto L_551D90;
L_551D90:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551DA9;
    goto L_551D98;
L_551D98:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551DA9;
    goto L_551D9E;
L_551D9E:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edi));
L_551DA9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551DB4:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_551D0F;
    goto L_551DBE;
L_551DBE:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551DC2:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x551DCEu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_551DF5;
    goto L_551DD2;
L_551DD2:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ecx = (uint32_t)((uint32_t)(edi + ecx));
    esp -= 4; M32(esp) = 0x551DE0u; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x174u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551DF5;
    goto L_551DEB;
L_551DEB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_551E0F;
    goto L_551DF5;
L_551DF5:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551DC2;
    goto L_551E04;
L_551E04:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551E0F:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551D48;
    goto L_551E26;
L_551E26:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    goto L_551D2F;
}

void f_551E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_551E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFEu, &f);
    if (!f.zf) goto L_551F03;
    goto L_551E4C;
L_551E4C:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551E50:
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_551E70;
    goto L_551E62;
L_551E62:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x551E69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_551E9A;
    goto L_551E6D;
L_551E6D:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
L_551E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_551E9A;
    goto L_551E7B;
L_551E7B:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_551E8B;
    goto L_551E87;
L_551E87:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_551E8F;
L_551E8B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_551E8F:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x551E9Au; SPILL(); f_5065A0(c); RELOAD();
L_551E9A:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x170u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551EB0;
    goto L_551EA3;
L_551EA3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x172u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_551ECA;
    goto L_551EB0;
L_551EB0:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551E50;
    goto L_551EBF;
L_551EBF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551ECA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551EF8;
    goto L_551EDC;
L_551EDC:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
L_551EDF:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551EF8;
    goto L_551EE7;
L_551EE7:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551EF8;
    goto L_551EED;
L_551EED:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(ecx));
L_551EF8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551F03:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.sf) goto L_551F64;
    goto L_551F08;
L_551F08:
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x7912A4u)), &f));
    esp -= 4; M32(esp) = 0x551F1Cu; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x15Cu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551EBF;
    goto L_551F27;
L_551F27:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551EBF;
    goto L_551F31;
L_551F31:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551F59;
    goto L_551F40;
L_551F40:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_551F59;
    goto L_551F48;
L_551F48:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551F59;
    goto L_551F4E;
L_551F4E:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edi));
L_551F59:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551F64:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_551EBF;
    goto L_551F6E;
L_551F6E:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_551F72:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x551F7Eu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_551FA5;
    goto L_551F82;
L_551F82:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ecx = (uint32_t)((uint32_t)(edi + ecx));
    esp -= 4; M32(esp) = 0x551F90u; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x15Cu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_551FA5;
    goto L_551F9B;
L_551F9B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xEu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_551FBF;
    goto L_551FA5;
L_551FA5:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_551F72;
    goto L_551FB4;
L_551FB4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_551FBF:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_551EF8;
    goto L_551FD6;
L_551FD6:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    goto L_551EDF;
}

void f_551FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_551FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFEu, &f);
    if (!f.zf) goto L_5520AF;
    goto L_551FFC;
L_551FFC:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_552000:
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_552020;
    goto L_552012;
L_552012:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x552019u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_55204A;
    goto L_55201D;
L_55201D:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
L_552020:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_55204A;
    goto L_55202B;
L_55202B:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_55203B;
    goto L_552037;
L_552037:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_55203F;
L_55203B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_55203F:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55204Au; SPILL(); f_5065A0(c); RELOAD();
L_55204A:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1E8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55205C;
    goto L_552053;
L_552053:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1EAu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_552076;
    goto L_55205C;
L_55205C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_552000;
    goto L_55206B;
L_55206B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_552076:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5520A4;
    goto L_552088;
L_552088:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
L_55208B:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5520A4;
    goto L_552093;
L_552093:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5520A4;
    goto L_552099;
L_552099:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(ecx));
L_5520A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5520AF:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.sf) goto L_55210C;
    goto L_5520B4;
L_5520B4:
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x7912A4u)), &f));
    esp -= 4; M32(esp) = 0x5520C8u; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x1D4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55206B;
    goto L_5520D3;
L_5520D3:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xEu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55206B;
    goto L_5520D9;
L_5520D9:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552101;
    goto L_5520E8;
L_5520E8:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552101;
    goto L_5520F0;
L_5520F0:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_552101;
    goto L_5520F6;
L_5520F6:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edi));
L_552101:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_55210C:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_55206B;
    goto L_552116;
L_552116:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_552120:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55212Cu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_55214F;
    goto L_552130;
L_552130:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ecx = (uint32_t)((uint32_t)(edi + ecx));
    esp -= 4; M32(esp) = 0x55213Eu; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x1D4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55214F;
    goto L_552149;
L_552149:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xEu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_552169;
    goto L_55214F;
L_55214F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_552120;
    goto L_55215E;
L_55215E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_552169:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5520A4;
    goto L_552180;
L_552180:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    goto L_55208B;
}

void f_552190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFEu, &f);
    if (!f.zf) goto L_55225F;
    goto L_5521AC;
L_5521AC:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_5521B0:
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5521D0;
    goto L_5521C2;
L_5521C2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5521C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5521FA;
    goto L_5521CD;
L_5521CD:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
L_5521D0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5521FA;
    goto L_5521DB;
L_5521DB:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5521EB;
    goto L_5521E7;
L_5521E7:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_5521EF;
L_5521EB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_5521EF:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5521FAu; SPILL(); f_5065A0(c); RELOAD();
L_5521FA:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x200u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55220C;
    goto L_552203;
L_552203:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x202u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_552226;
    goto L_55220C;
L_55220C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_5521B0;
    goto L_55221B;
L_55221B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_552226:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552254;
    goto L_552238;
L_552238:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
L_55223B:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552254;
    goto L_552243;
L_552243:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_552254;
    goto L_552249;
L_552249:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(ecx));
L_552254:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_55225F:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.sf) goto L_5522BC;
    goto L_552264;
L_552264:
    edi = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x7912A4u)), &f));
    esp -= 4; M32(esp) = 0x552278u; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x1ECu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55221B;
    goto L_552283;
L_552283:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xEu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_55221B;
    goto L_552289;
L_552289:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5522B1;
    goto L_552298;
L_552298:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5522B1;
    goto L_5522A0;
L_5522A0:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5522B1;
    goto L_5522A6;
L_5522A6:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edi));
L_5522B1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5522BC:
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_55221B;
    goto L_5522C6;
L_5522C6:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
L_5522D0:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5522DCu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5522FF;
    goto L_5522E0;
L_5522E0:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    ecx = (uint32_t)((uint32_t)(edi + ecx));
    esp -= 4; M32(esp) = 0x5522EEu; SPILL(); f_50B710(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x1ECu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5522FF;
    goto L_5522F9;
L_5522F9:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xEu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_552319;
    goto L_5522FF;
L_5522FF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x278u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edi, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_5522D0;
    goto L_55230E;
L_55230E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_552319:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS16((uint32_t)(ebx + 0x10u), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0xEu), (uint16_t)(((uint16_t)esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552254;
    goto L_552330;
L_552330:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    goto L_55223B;
}

void f_552340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x4u)), &f);
    if (!f.cf) goto L_552375;
    goto L_552355;
L_552355:
    edi = (uint32_t)((uint32_t)(esi + 0x44u));
L_552358:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552369;
    goto L_552360;
L_552360:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x552366u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_552369:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_552358;
    goto L_552375;
L_552375:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x6u)), &f);
    if (!f.cf) goto L_5523A2;
    goto L_55237F;
L_55237F:
    edi = (uint32_t)((uint32_t)(esi + 0x144u));
L_552385:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552393;
    goto L_55238D;
L_55238D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x552393u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_552393:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_552385;
    goto L_5523A2;
L_5523A2:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x8u)), &f);
    if (!f.cf) goto L_5523CE;
    goto L_5523AC;
L_5523AC:
    edi = (uint32_t)((uint32_t)(esi + 0x184u));
L_5523B2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5523C2;
    goto L_5523BA;
L_5523BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5523C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5523C2:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_5523B2;
    goto L_5523CE;
L_5523CE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5523E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5523E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_5523FB;
    goto L_5523F7;
L_5523F7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5523FD;
L_5523FB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5523FD:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x1DCu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if (f.zf) goto L_552532;
    goto L_552453;
L_552453:
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F19999Au));
    c->xmm[2] = c->xmm[1];
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x1DEu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A9Cu));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x1E2u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    eax = (uint32_t)((uint32_t)(eax*2 + 0xFFFFFFFFu));
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x1E4u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A1Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esi + 0x1E8u));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x1E0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633BA0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x1ECu));
    TS8((uint32_t)(edi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
    TS16((uint32_t)(esi + 0x1E2u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1E2u)), &f)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x1E2u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x1DEu)), &f);
    if ((f.cf || f.zf)) goto L_552543;
    goto L_552506;
L_552506:
    TS16((uint32_t)(esi + 0x1E4u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1E4u)), &f)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(esi + 0x1E2u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x1E4u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x1E0u)), &f);
    if ((f.cf || f.zf)) goto L_552543;
    goto L_552529;
L_552529:
    TS8((uint32_t)(esi + 0x1DCu), (uint8_t)((uint8_t)0x0u));
    goto L_552543;
L_552532:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_552543;
    goto L_552536;
L_552536:
    TS8((uint32_t)(edi + 0x2Cu), (uint8_t)(((uint8_t)edx)));
    M32((uint32_t)(edi + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(edi + 0x8u)) = c->xmm[3].u[0];
L_552543:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x55254Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_552675;
    goto L_552553;
L_552553:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (f.zf) goto L_552675;
    goto L_55255C;
L_55255C:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_552578;
    goto L_552561;
L_552561:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + eax*4 + 0x184u), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x8u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_552578:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + eax*4 + 0x44u), (uint32_t)(edi));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x4u)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x4u)), &f);
    if (!f.cf) goto L_5525D7;
    goto L_552591;
L_552591:
    eax = (uint32_t)((uint32_t)(esi + 0x44u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_5525A0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5525AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5525B7;
    goto L_5525B3;
L_5525B3:
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
L_5525B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Cu)), (uint8_t)0x0u, &f);
    if (f.zf) { eax = (uint32_t)(ebx); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_5525A0;
    goto L_5525D7;
L_5525D7:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(ebx);
    c->xmm[2].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = ebx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B90u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_55266C;
    goto L_552612;
L_552612:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x4u)), &f);
    if (!f.cf) goto L_55266C;
    goto L_55261C;
L_55261C:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)((uint32_t)(esi + 0x44u));
    ecx = (uint32_t)(logic32(0, &f));
L_552626:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_55265D;
    goto L_55262E;
L_55262E:
    c->xmm[0] = c->xmm[3];
    eax = (uint32_t)(ecx);
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
L_55265D:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Eu, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_552626;
    goto L_55266C;
L_55266C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_552675:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    TS32((uint32_t)(esi + eax*4 + 0x144u), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x6u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_552690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_5526A4;
    goto L_55269D;
L_55269D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_5526A4:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5526B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_5526D0;
    goto L_5526B9;
L_5526B9:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5526CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
L_5526D0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5526E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5526E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552769;
    goto L_5526EC;
L_5526EC:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x3u, &f);
    if (f.zf) goto L_552713;
    goto L_5526F6;
L_5526F6:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFEu, &f);
    if (f.zf) goto L_552713;
    goto L_5526FC;
L_5526FC:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_552769;
    goto L_552702;
L_552702:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55270Fu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552769;
    goto L_552713;
L_552713:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0x200u, &f);
    if (f.zf) goto L_552737;
    goto L_55271F;
L_55271F:
    (void)sub32(esi, (uint32_t)0x201u, &f);
    if (f.zf) goto L_552737;
    goto L_552727;
L_552727:
    (void)sub32(esi, (uint32_t)0x202u, &f);
    if (f.zf) goto L_552737;
    goto L_55272F;
L_55272F:
    (void)sub32(esi, (uint32_t)0x205u, &f);
    if (!f.zf) goto L_552768;
    goto L_552737;
L_552737:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x552756u; SPILL(); f_552B90(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(edi);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552768u; SPILL(); f_552770(c); RELOAD();
L_552768:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_552769:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_552770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(ebx, (uint32_t)0x205u, &f);
    if (!f.zf) goto L_5527EA;
    goto L_55278F;
L_55278F:
    (void)sub8(TL8((uint32_t)(edi + 0x1F2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5527E3;
    goto L_552798;
L_552798:
    (void)sub32(TL32((uint32_t)(edi + 0x1B4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x3u);
    TS16((uint32_t)(edi + 0xEu), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_552B4D;
    goto L_5527AE;
L_5527AE:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)((uint32_t)0x3u));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5527D6;
    goto L_5527C8;
L_5527C8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5527D6;
    goto L_5527CF;
L_5527CF:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1u));
L_5527D6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x5527DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5527E3:
    TS8((uint32_t)(edi + 0x1F2u), (uint8_t)((uint8_t)0x0u));
L_5527EA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.cf) goto L_55283E;
    goto L_5527F8;
L_5527F8:
    edx = (uint32_t)((uint32_t)(edi + 0x44u));
L_552800:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552836;
    goto L_552806;
L_552806:
    (void)sub8(TL8((uint32_t)(eax + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552836;
    goto L_55280C;
L_55280C:
    (void)sub8(TL8((uint32_t)(eax + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552836;
    goto L_552812;
L_552812:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(eax + 0x20u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_552836;
    goto L_552818;
L_552818:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_552836;
    goto L_552822;
L_552822:
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(eax + 0x24u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_552836;
    goto L_552828;
L_552828:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_55295E;
    goto L_552836;
L_552836:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_552800;
    goto L_55283E;
L_55283E:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_552871;
    goto L_552848;
L_552848:
    esi = (uint32_t)((uint32_t)(edi + 0x184u));
L_552850:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_55285B;
    goto L_552856;
L_552856:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x55285Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_55285B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_552850;
    goto L_552867;
L_552867:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_552871:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_552A11;
    goto L_552884;
L_552884:
    ebx = (uint32_t)((uint32_t)(edi + 0x184u));
L_552890:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5529FB;
    goto L_55289A;
L_55289A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5528A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5529F6;
    goto L_5528B0;
L_5528B0:
    (void)sub8(TL8((uint32_t)(esi + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5529F6;
    goto L_5528BA;
L_5528BA:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5529F6;
    goto L_5528C4;
L_5528C4:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(esi + 0x20u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    if ((!f.cf && !f.zf)) goto L_5529FB;
    goto L_5528D3;
L_5528D3:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_5529FB;
    goto L_5528E1;
L_5528E1:
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(esi + 0x24u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_5529FB;
    goto L_5528EB;
L_5528EB:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_5529FB;
    goto L_5528F9;
L_5528F9:
    eax = (uint32_t)((uint32_t)0x3u);
    TS16((uint32_t)(edi + 0xEu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_552A62;
    goto L_552910;
L_552910:
    (void)sub32(eax, (uint32_t)0x201u, &f);
    if (f.zf) goto L_552A62;
    goto L_55291B;
L_55291B:
    (void)sub32(eax, (uint32_t)0x202u, &f);
    if (!f.zf) goto L_552B4C;
    goto L_552926;
L_552926:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)((uint32_t)0x3u));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_55294E;
    goto L_552940;
L_552940:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_55294E;
    goto L_552947;
L_552947:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1u));
L_55294E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x552955u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_55295E:
    eax = (uint32_t)((uint32_t)0x3u);
    TS16((uint32_t)(edi + 0xEu), (uint16_t)(((uint16_t)eax)));
    (void)sub32(ebx, (uint32_t)0x200u, &f);
    if (f.zf) goto L_5529BD;
    goto L_55296F;
L_55296F:
    (void)sub32(ebx, (uint32_t)0x201u, &f);
    if (f.zf) goto L_5529BD;
    goto L_552977;
L_552977:
    (void)sub32(ebx, (uint32_t)0x202u, &f);
    if (!f.zf) goto L_552B4C;
    goto L_552983;
L_552983:
    (void)sub8(TL8((uint32_t)(edi + 0x1F1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5529AD;
    goto L_55298C;
L_55298C:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_552B4C;
    goto L_552998;
L_552998:
    esp -= 4; M32(esp) = 0x55299Du; SPILL(); f_552B60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x5529A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5529AD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edi + 0x1F1u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5529BD:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)((uint32_t)0x3u));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5529E5;
    goto L_5529D7;
L_5529D7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5529E5;
    goto L_5529DE;
L_5529DE:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1u));
L_5529E5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x5529EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5529F6:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_5529FB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_552890;
    goto L_552A11;
L_552A11:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0xAu)), &f);
    if (!f.cf) goto L_552B4C;
    goto L_552A1F;
L_552A1F:
    edx = (uint32_t)((uint32_t)(edi + 0x1Cu));
L_552A22:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_552A4D;
    goto L_552A28;
L_552A28:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x30u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_552A4D;
    goto L_552A2E;
L_552A2E:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(ecx + 0x8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_552A4D;
    goto L_552A34;
L_552A34:
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_552A4D;
    goto L_552A3D;
L_552A3D:
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(ecx + 0xCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_552A4D;
    goto L_552A43;
L_552A43:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_552A9A;
    goto L_552A4D;
L_552A4D:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xAu)));
    esi = (uint32_t)(inc32(esi, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_552A22;
    goto L_552A59;
L_552A59:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_552A62:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)((uint32_t)0x3u));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552A8A;
    goto L_552A7C;
L_552A7C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552A8A;
    goto L_552A83;
L_552A83:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1u));
L_552A8A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x552A91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_552A9A:
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ecx));
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ecx));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_552AC1;
    goto L_552ABC;
L_552ABC:
    c->xmm[2] = c->xmm[0];
    goto L_552AC5;
L_552AC1:
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
L_552AC5:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_552AD1;
    goto L_552ACA;
L_552ACA:
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_552AD1:
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[5].f[0];
    eax = (uint32_t)((uint32_t)0x3u);
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[4].f[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[0].u[0];
    TS16((uint32_t)(edi + 0xEu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)((uint32_t)0x3u));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552B14;
    goto L_552B06;
L_552B06:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552B14;
    goto L_552B0D;
L_552B0D:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1u));
L_552B14:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_552B31;
    goto L_552B1E;
L_552B1E:
    (void)sub32(eax, (uint32_t)0x201u, &f);
    if (f.zf) goto L_552B31;
    goto L_552B25;
L_552B25:
    (void)sub32(eax, (uint32_t)0x202u, &f);
    if (!f.zf) goto L_552B4C;
    goto L_552B2C;
L_552B2C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    goto L_552B34;
L_552B31:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
L_552B34:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552B4C;
    goto L_552B38;
L_552B38:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_552B4C;
    goto L_552B3F;
L_552B3F:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x30u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_552B4C;
    goto L_552B45;
L_552B45:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x552B49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_552B4C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_552B4D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_552B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552B60:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)((uint32_t)0x3u));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552B88;
    goto L_552B7A;
L_552B7A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552B88;
    goto L_552B81;
L_552B81:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1u));
L_552B88:
    esp += 4; SPILL(); return;
}

void f_552B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    c->xmm[4].u[0] = M32((uint32_t)(ecx)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xF8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xFCu)));
    c->xmm[5].u[0] = M32((uint32_t)(edx)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[0].u[0] = edi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[2].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xF4u)));
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0x1Cu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[3].f[0] = (float)s_.d[0]; c->xmm[3].f[1] = (float)s_.d[1]; c->xmm[3].q[1] = 0; }
    esi = (uint32_t)(sub32(esi, ecx, &f));
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[3].f[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(esi*8 + 0x633FC0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(eax + 0x20u)), &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x633FC0u));
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = edi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(edi*8 + 0x633FC0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(edx*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x264u)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    if (!f.zf) goto L_552CE9;
    goto L_552CE3;
L_552CE3:
    c->xmm[2] = c->xmm[4];
    c->xmm[3] = c->xmm[5];
L_552CE9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_552D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552D10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_552E49;
    goto L_552D1D;
L_552D1D:
    (void)sub8(TL8((uint32_t)(esi + 0x1F0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_552E49;
    goto L_552D2A;
L_552D2A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552D34u; SPILL(); f_5518C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552D40;
    goto L_552D38;
L_552D38:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x14u)); goto L_dispatch; }
L_552D40:
    (void)sub32(TL32((uint32_t)(esi + 0x1B4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_552D61;
    goto L_552D49;
L_552D49:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552D55u; SPILL(); f_551AD0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552D61;
    goto L_552D59;
L_552D59:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x18u)); goto L_dispatch; }
L_552D61:
    (void)sub32(TL32((uint32_t)(esi + 0x1B8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_552D82;
    goto L_552D6A;
L_552D6A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552D76u; SPILL(); f_551C80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552D82;
    goto L_552D7A;
L_552D7A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x1Cu)); goto L_dispatch; }
L_552D82:
    (void)sub32(TL32((uint32_t)(esi + 0x1BCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_552DA3;
    goto L_552D8B;
L_552D8B:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552D97u; SPILL(); f_551E30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552DA3;
    goto L_552D9B;
L_552D9B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x20u)); goto L_dispatch; }
L_552DA3:
    (void)sub32(TL32((uint32_t)(esi + 0x1C0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_552DC4;
    goto L_552DAC;
L_552DAC:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552DB8u; SPILL(); f_552190(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552DC4;
    goto L_552DBC;
L_552DBC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x24u)); goto L_dispatch; }
L_552DC4:
    (void)sub32(TL32((uint32_t)(esi + 0x1C4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_552DE5;
    goto L_552DCD;
L_552DCD:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552DD9u; SPILL(); f_551FE0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552DE5;
    goto L_552DDD;
L_552DDD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x28u)); goto L_dispatch; }
L_552DE5:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552DF1u; SPILL(); f_5513B0(c); RELOAD();
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552E00;
    goto L_552DF7;
L_552DF7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x552DFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_552E00:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552E0Au; SPILL(); f_551200(c); RELOAD();
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552E19;
    goto L_552E10;
L_552E10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x552E17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_552E19:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552E23u; SPILL(); f_551560(c); RELOAD();
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552E32;
    goto L_552E29;
L_552E29:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x552E30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_552E32:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x552E3Cu; SPILL(); f_551710(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_552E49;
    goto L_552E40;
L_552E40:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x552E49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_552E49:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x552D10u: goto L_552D10; case 0x552D1Du: goto L_552D1D; case 0x552D2Au: goto L_552D2A; case 0x552D38u: goto L_552D38; case 0x552D40u: goto L_552D40; case 0x552D49u: goto L_552D49; case 0x552D59u: goto L_552D59; case 0x552D61u: goto L_552D61; case 0x552D6Au: goto L_552D6A; case 0x552D7Au: goto L_552D7A; case 0x552D82u: goto L_552D82; case 0x552D8Bu: goto L_552D8B; case 0x552D9Bu: goto L_552D9B; case 0x552DA3u: goto L_552DA3; case 0x552DACu: goto L_552DAC; case 0x552DBCu: goto L_552DBC; case 0x552DC4u: goto L_552DC4; case 0x552DCDu: goto L_552DCD; case 0x552DDDu: goto L_552DDD; case 0x552DE5u: goto L_552DE5; case 0x552DF7u: goto L_552DF7; case 0x552E00u: goto L_552E00; case 0x552E10u: goto L_552E10; case 0x552E19u: goto L_552E19; case 0x552E29u: goto L_552E29; case 0x552E32u: goto L_552E32; case 0x552E40u: goto L_552E40; case 0x552E49u: goto L_552E49; default: SPILL(); rt_call(c, jt_); return; }
}

void f_552E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552E50:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B0u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552E6D;
    goto L_552E61;
L_552E61:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x552E69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
L_552E6D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_552E87;
    goto L_552E7C;
L_552E7C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552E87;
    goto L_552E83;
L_552E83:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x552E86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_552E87:
    esp += 4; SPILL(); return;
}

void f_552E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552E90:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552EAA;
    goto L_552E9A;
L_552E9A:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x2u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x552EA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_552EAA:
    esp += 4; SPILL(); return;
}

void f_552EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552EB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552ECA;
    goto L_552EBA;
L_552EBA:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x3u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x552EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_552ECA:
    esp += 4; SPILL(); return;
}

void f_552ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552ED0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552EEA;
    goto L_552EDA;
L_552EDA:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x4u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x552EE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_552EEA:
    esp += 4; SPILL(); return;
}

void f_552EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552EF0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1C0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552F0A;
    goto L_552EFA;
L_552EFA:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x5u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x552F09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_552F0A:
    esp += 4; SPILL(); return;
}

void f_552F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552F10:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1C4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552F2A;
    goto L_552F1A;
L_552F1A:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x6u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x552F29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_552F2A:
    esp += 4; SPILL(); return;
}

void f_552F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552F30:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_552F4A;
    goto L_552F3A;
L_552F3A:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x7u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x552F49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_552F4A:
    esp += 4; SPILL(); return;
}

void f_552F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x4u)), &f);
    if (!f.cf) goto L_552F7F;
    goto L_552F65;
L_552F65:
    edi = (uint32_t)((uint32_t)(esi + 0x44u));
L_552F68:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x552F70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_552F68;
    goto L_552F7F;
L_552F7F:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x6u)), &f);
    if (!f.cf) goto L_552FA7;
    goto L_552F89;
L_552F89:
    ebx = (uint32_t)((uint32_t)(esi + 0x144u));
L_552F90:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x552F98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    ebx = (uint32_t)((uint32_t)(ebx + 0x4u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_552F90;
    goto L_552FA7;
L_552FA7:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x8u)), &f);
    if (!f.cf) goto L_552FCD;
    goto L_552FB1;
L_552FB1:
    ebx = (uint32_t)((uint32_t)(esi + 0x184u));
L_552FB7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x552FC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)((uint32_t)(ebx + 0x4u));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_552FB7;
    goto L_552FCD;
L_552FCD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_552FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_552FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3098u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x553016u; SPILL(); f_550FC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5D0A80u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0AD0u));
    TS32((uint32_t)(esi + 0x1F4u), (uint32_t)((uint32_t)0x41200000u));
    TS32((uint32_t)(esi + 0x1F8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1FCu), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x200u), (uint16_t)((uint16_t)0x100u));
    TS32((uint32_t)(esi + 0x204u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x208u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x55306Fu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553082u; SPILL(); f_4C9C40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_553097;
    goto L_55308C;
L_55308C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553094u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_553097:
    { uint32_t v_ = 0x5D0A68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5530A4u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5530B7u; SPILL(); f_4C9C40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5530CC;
    goto L_5530C1;
L_5530C1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5530C9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5530CC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5530EBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5530F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5530F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1D4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_553114;
    goto L_553100;
L_553100:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553114;
    goto L_55310A;
L_55310A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x55310Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_55311B;
    goto L_553114;
L_553114:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55311Bu; SPILL(); f_552D10(c); RELOAD();
L_55311B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553135;
    goto L_553125;
L_553125:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_553135;
    goto L_55312F;
L_55312F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x553132u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_553135:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x553141u; SPILL(); f_553910(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55314Du; SPILL(); f_5539E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_553160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_553225;
    goto L_553171;
L_553171:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x553180u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553225;
    goto L_553188;
L_553188:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_553224;
    goto L_553198;
L_553198:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_553224;
    goto L_5531A4;
L_5531A4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5531AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553224;
    goto L_5531B3;
L_5531B3:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x5531DFu; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_553205;
    goto L_5531EC;
L_5531EC:
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5531F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_553205;
    goto L_5531FC;
L_5531FC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x553205u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_553205:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x553212u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_553224;
    goto L_553217;
L_553217:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x553224u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_553224:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_553225:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_553230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_553345;
    goto L_553242;
L_553242:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x553251u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553345;
    goto L_553259;
L_553259:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + ebx*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
L_553280:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_5532D8;
    goto L_553285;
L_553285:
    { jt_ = TL32((uint32_t)(edi*4 + 0x5533D0u)); goto L_dispatch; }
L_55328C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5532A1;
    goto L_553295;
L_553295:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    goto L_5532D8;
L_5532A1:
    eax = (uint32_t)(dec32(eax, &f));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    goto L_5532D8;
L_5532A8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_5532BD;
    goto L_5532B5;
L_5532B5:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    goto L_5532D8;
L_5532BD:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    goto L_5532D8;
L_5532C6:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5532D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_55334C;
    goto L_5532D8;
L_5532D8:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5532E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553280;
    goto L_5532EB;
L_5532EB:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_553304;
    goto L_5532F0;
L_5532F0:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553304u; SPILL(); f_4C9DF0(c); RELOAD();
L_553304:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub16(TL16((uint32_t)(esi + 0xCu)), ((uint16_t)eax), &f);
    if (f.zf) goto L_553324;
    goto L_55330D;
L_55330D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x553316u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_553324;
    goto L_55331B;
L_55331B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x553324u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_553324:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x553331u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_553343;
    goto L_553336;
L_553336:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x553343u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_553343:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_553345:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_55334C:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553360u; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x62u)));
    ebx = (uint32_t)(esi);
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    if (f.zf) goto L_553390;
    goto L_553373;
L_553373:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5533AA;
    goto L_553378;
L_553378:
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x60u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_55338B;
    goto L_553381;
L_553381:
    (void)sub8(TL8((uint32_t)(edx + 0x66u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5533AA;
    goto L_553387;
L_553387:
    eax = (uint32_t)(logic32(0, &f));
    goto L_5533A6;
L_55338B:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    goto L_5533A6;
L_553390:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.zf) goto L_5533A3;
    goto L_553395;
L_553395:
    (void)sub8(TL8((uint32_t)(edx + 0x66u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5533AA;
    goto L_55339B;
L_55339B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + 0x60u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    goto L_5533A6;
L_5533A3:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_5533A6:
    TS16((uint32_t)(edx + 0x62u), (uint16_t)(((uint16_t)eax)));
L_5533AA:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(edx + 0x62u)), &f);
    if (f.zf) goto L_553343;
    goto L_5533B0;
L_5533B0:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553343;
    goto L_5533B7;
L_5533B7:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_553343;
    goto L_5533BE;
L_5533BE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5533C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x553230u: goto L_553230; case 0x553242u: goto L_553242; case 0x553259u: goto L_553259; case 0x553280u: goto L_553280; case 0x553285u: goto L_553285; case 0x55328Cu: goto L_55328C; case 0x553295u: goto L_553295; case 0x5532A1u: goto L_5532A1; case 0x5532A8u: goto L_5532A8; case 0x5532B5u: goto L_5532B5; case 0x5532BDu: goto L_5532BD; case 0x5532C6u: goto L_5532C6; case 0x5532D8u: goto L_5532D8; case 0x5532EBu: goto L_5532EB; case 0x5532F0u: goto L_5532F0; case 0x553304u: goto L_553304; case 0x55330Du: goto L_55330D; case 0x55331Bu: goto L_55331B; case 0x553324u: goto L_553324; case 0x553336u: goto L_553336; case 0x553343u: goto L_553343; case 0x553345u: goto L_553345; case 0x55334Cu: goto L_55334C; case 0x553373u: goto L_553373; case 0x553378u: goto L_553378; case 0x553381u: goto L_553381; case 0x553387u: goto L_553387; case 0x55338Bu: goto L_55338B; case 0x553390u: goto L_553390; case 0x553395u: goto L_553395; case 0x55339Bu: goto L_55339B; case 0x5533A3u: goto L_5533A3; case 0x5533A6u: goto L_5533A6; case 0x5533AAu: goto L_5533AA; case 0x5533B0u: goto L_5533B0; case 0x5533B7u: goto L_5533B7; case 0x5533BEu: goto L_5533BE; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5533E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5533E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_553520;
    goto L_5533EE;
L_5533EE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5533FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_553471;
    goto L_553400;
L_553400:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_553541;
    goto L_553412;
L_553412:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553427u; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x60u)));
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x62u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    edi = (uint32_t)(esi);
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_553442;
    goto L_55343E;
L_55343E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_553445;
L_553442:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
L_553445:
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    TS16((uint32_t)(edx + 0x62u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_553541;
    goto L_553453;
L_553453:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553541;
    goto L_55345E;
L_55345E:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_553541;
    goto L_553469;
L_553469:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x55346Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_553471:
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_553520;
    goto L_55347C;
L_55347C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x553489u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_5534B8;
    goto L_55348E;
L_55348E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x55349Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5534B0u; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x40u)); goto L_dispatch; }
L_5534B8:
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_553520;
    goto L_5534BF;
L_5534BF:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_553520;
    goto L_5534CD;
L_5534CD:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553520;
    goto L_5534D8;
L_5534D8:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5534ECu; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5534FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553517;
    goto L_5534FF;
L_5534FF:
    TS32((uint32_t)(esi + 0x1F8u), (uint32_t)((uint32_t)0x3E4CCCCDu));
    TS32((uint32_t)(esi + 0x1FCu), (uint32_t)((uint32_t)0xFFFF00FFu));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)((uint8_t)0x0u));
L_553517:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_553520:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553541;
    goto L_55352A;
L_55352A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_553541;
    goto L_553534;
L_553534:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x55353Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_553541:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x5533E0u: goto L_5533E0; case 0x5533EEu: goto L_5533EE; case 0x553400u: goto L_553400; case 0x553412u: goto L_553412; case 0x55343Eu: goto L_55343E; case 0x553442u: goto L_553442; case 0x553445u: goto L_553445; case 0x553453u: goto L_553453; case 0x55345Eu: goto L_55345E; case 0x553469u: goto L_553469; case 0x553471u: goto L_553471; case 0x55347Cu: goto L_55347C; case 0x55348Eu: goto L_55348E; case 0x5534B8u: goto L_5534B8; case 0x5534BFu: goto L_5534BF; case 0x5534CDu: goto L_5534CD; case 0x5534D8u: goto L_5534D8; case 0x5534FFu: goto L_5534FF; case 0x553517u: goto L_553517; case 0x553520u: goto L_553520; case 0x55352Au: goto L_55352A; case 0x553534u: goto L_553534; case 0x553541u: goto L_553541; default: SPILL(); rt_call(c, jt_); return; }
}

void f_553550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_55359C;
    goto L_553560;
L_553560:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x55356Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_55359C;
    goto L_553572;
L_553572:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x55357Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_55359C;
    goto L_553584;
L_553584:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_55359C;
    goto L_553592;
L_553592:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = 0x553597u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_55359C:
    (void)sub32(TL32((uint32_t)(edi + 0x1B4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_553619;
    goto L_5535A5;
L_5535A5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_553606;
    goto L_5535B8;
L_5535B8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5535CDu; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_553606;
    goto L_5535D2;
L_5535D2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5535E2u; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553606u; SPILL(); f_4E6080(c); RELOAD();
L_553606:
    TS8((uint32_t)(edi + 0x201u), (uint8_t)((uint8_t)0xFFu));
    TS8((uint32_t)(edi + 0x15u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_553619:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_553620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553620:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_553662;
    goto L_55362A;
L_55362A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x553637u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_553662;
    goto L_55363C;
L_55363C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x553649u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_553662;
    goto L_55364E;
L_55364E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_553662;
    goto L_55365C;
L_55365C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x68u)); goto L_dispatch; }
L_553662:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x200u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5536B7;
    goto L_55366B;
L_55366B:
    (void)sub32(TL32((uint32_t)(esi + 0x1B8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5536B7;
    goto L_553674;
L_553674:
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_5536B7;
    goto L_55367B;
L_55367B:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5536B7;
    goto L_553689;
L_553689:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5536B7;
    goto L_553694;
L_553694:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5536A8u; SPILL(); f_4C9DF0(c); RELOAD();
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x3u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_5538E0;
L_5536B7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5536D3;
    goto L_5536C1;
L_5536C1:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x3u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5536D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5536D3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5538E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5538F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_55390E;
    goto L_5538F6;
L_5538F6:
    TS32((uint32_t)(esi + 0x1F8u), (uint32_t)((uint32_t)0x3E4CCCCDu));
    TS32((uint32_t)(esi + 0x1FCu), (uint32_t)((uint32_t)0xFFFF00FFu));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)((uint8_t)0x0u));
L_55390E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x553620u: goto L_553620; case 0x55362Au: goto L_55362A; case 0x55363Cu: goto L_55363C; case 0x55364Eu: goto L_55364E; case 0x55365Cu: goto L_55365C; case 0x553662u: goto L_553662; case 0x55366Bu: goto L_55366B; case 0x553674u: goto L_553674; case 0x55367Bu: goto L_55367B; case 0x553689u: goto L_553689; case 0x553694u: goto L_553694; case 0x5536B7u: goto L_5536B7; case 0x5536C1u: goto L_5536C1; case 0x5536D3u: goto L_5536D3; case 0x5538E0u: goto L_5538E0; case 0x5538F6u: goto L_5538F6; case 0x55390Eu: goto L_55390E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5536E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5536E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_553722;
    goto L_5536EA;
L_5536EA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5536F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_553722;
    goto L_5536FC;
L_5536FC:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x553709u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_553722;
    goto L_55370E;
L_55370E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_553722;
    goto L_55371C;
L_55371C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x6Cu)); goto L_dispatch; }
L_553722:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_55373E;
    goto L_55372C;
L_55372C:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x4u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x55373Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_55373E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x5536E0u: goto L_5536E0; case 0x5536EAu: goto L_5536EA; case 0x5536FCu: goto L_5536FC; case 0x55370Eu: goto L_55370E; case 0x55371Cu: goto L_55371C; case 0x553722u: goto L_553722; case 0x55372Cu: goto L_55372C; case 0x55373Eu: goto L_55373E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_553740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_55377C;
    goto L_55374A;
L_55374A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x553757u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_55377C;
    goto L_55375C;
L_55375C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x553769u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_55377C;
    goto L_55376E;
L_55376E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x70u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_553798;
    goto L_55377C;
L_55377C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553798;
    goto L_553786;
L_553786:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x5u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x553795u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_553798:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5537A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5537A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_5537DC;
    goto L_5537AA;
L_5537AA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5537B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_5537DC;
    goto L_5537BC;
L_5537BC:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x5537C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5537DC;
    goto L_5537CE;
L_5537CE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x70u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5537F8;
    goto L_5537DC;
L_5537DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5537F8;
    goto L_5537E6;
L_5537E6:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x6u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5537F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5537F8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_553800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5538D8;
    goto L_553813;
L_553813:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_553874;
    goto L_553826;
L_553826:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55383Bu; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_553874;
    goto L_553840;
L_553840:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553850u; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553874u; SPILL(); f_4E6080(c); RELOAD();
L_553874:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x1CCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_5538C6;
    goto L_55388D;
L_55388D:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x55389Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5538D1;
    goto L_5538A0;
L_5538A0:
    TS32((uint32_t)(edi + 0x1F8u), (uint32_t)((uint32_t)0x3E4CCCCDu));
    TS32((uint32_t)(edi + 0x1FCu), (uint32_t)((uint32_t)0xFFFF00FFu));
    TS8((uint32_t)(edi + 0x15u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x7u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_5538C6:
    TS8((uint32_t)(edi + 0x201u), (uint8_t)((uint8_t)0xFFu));
    TS8((uint32_t)(edi + 0x15u), (uint8_t)((uint8_t)0x0u));
L_5538D1:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x7u));
L_5538D8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_553910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553910:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1F8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_553984;
    goto L_553927;
L_553927:
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_553958;
    goto L_55392E;
L_55392E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1FCu)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFF00FFu);
    (void)sub32(TL32((uint32_t)(esi + 0x1FCu)), eax, &f);
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    if (f.zf) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(esi + 0x1FCu), (uint32_t)(eax));
L_553958:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1F8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0x1F8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_5539DE;
    goto L_553971;
L_553971:
    TS32((uint32_t)(esi + 0x1F8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x201u), (uint8_t)((uint8_t)0xFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_553984:
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x208u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(esi + 0x208u)) = c->xmm[0].u[0];
    if (f.zf) goto L_5539DE;
    goto L_55399F;
L_55399F:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B7Cu));
    esp -= 4; M32(esp) = 0x5539ACu; SPILL(); f_437C10(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BD8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633C9Cu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFu), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_5539DE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5539E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5539E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    c->xmm[0] = c->xmm[1];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x201u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553AC8;
    goto L_5539F4;
L_5539F4:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633B60u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esi + 0x204u));
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x633ABCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0x204u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_553A3A;
    goto L_553A23;
L_553A23:
    TS32((uint32_t)(esi + 0x204u), (uint32_t)((uint32_t)0x3F800000u));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x201u), (uint8_t)((uint8_t)0x0u));
    goto L_553A47;
L_553A3A:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_553A47;
    goto L_553A42;
L_553A42:
    esp -= 4; M32(esp) = 0x553A47u; SPILL(); f_553AD0(c); RELOAD();
L_553A47:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x4u)), &f);
    if (!f.cf) goto L_553A6C;
    goto L_553A52;
L_553A52:
    edi = (uint32_t)((uint32_t)(esi + 0x44u));
L_553A55:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x204u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_553A55;
    goto L_553A6C;
L_553A6C:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x6u)), &f);
    if (!f.cf) goto L_553A97;
    goto L_553A76;
L_553A76:
    edi = (uint32_t)((uint32_t)(esi + 0x144u));
L_553A80:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x204u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_553A80;
    goto L_553A97;
L_553A97:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x8u)), &f);
    if (!f.cf) goto L_553AC7;
    goto L_553AA1;
L_553AA1:
    edi = (uint32_t)((uint32_t)(esi + 0x184u));
L_553AB0:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x204u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_553AB0;
    goto L_553AC7;
L_553AC7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_553AC8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_553AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553AD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x204u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x201u), (uint8_t)((uint8_t)0x1u));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_553B73;
    goto L_553AF1;
L_553AF1:
    { jt_ = TL32((uint32_t)(eax*4 + 0x553B78u)); goto L_dispatch; }
L_553AF8:
    esp -= 4; M32(esp) = 0x553AFDu; SPILL(); f_552E50(c); RELOAD();
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_553B06:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553B6C;
    goto L_553B10;
L_553B10:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x553B1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_553B2B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553B6C;
    goto L_553B35;
L_553B35:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x3u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x553B44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_553B50:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553B6C;
    goto L_553B5A;
L_553B5A:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x7u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x553B69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_553B6C:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_553B73:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x553AD0u: goto L_553AD0; case 0x553AF1u: goto L_553AF1; case 0x553AF8u: goto L_553AF8; case 0x553B06u: goto L_553B06; case 0x553B10u: goto L_553B10; case 0x553B2Bu: goto L_553B2B; case 0x553B35u: goto L_553B35; case 0x553B50u: goto L_553B50; case 0x553B5Au: goto L_553B5A; case 0x553B6Cu: goto L_553B6C; case 0x553B73u: goto L_553B73; default: SPILL(); rt_call(c, jt_); return; }
}

void f_553B78(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553B78:
    f.cf = 0;
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ebp)), &f);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    (void)sub32(edx, TL32((uint32_t)(ebp)), &f);
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebx)), &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x3Bu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x3Bu)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x3Bu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x3Bu)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x3Bu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x3Bu)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x3Bu), (uint8_t)(add8(TL8((uint32_t)(eax + 0x3Bu)), ((uint8_t)edx), &f)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x553B95u);
    { SPILL(); rt_call(c, 0x553B96u); return; }
}

void f_553BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0BC8u));
    if (f.zf) goto L_553BCD;
    goto L_553BC2;
L_553BC2:
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553BCAu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_553BCD:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_553BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553BE0:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
}

void f_553BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553BF0:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
}

void f_553C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553C00:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x30u)) & (uint8_t)0xFEu), &f)));
    esp += 4; SPILL(); return;
}

void f_553C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[4] = c->xmm[1];
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(ecx);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A70u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    TS8((uint32_t)(ecx + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[3].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_553D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_553D5F;
    goto L_553D34;
L_553D34:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_553D5F;
    goto L_553D3E;
L_553D3E:
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553D48u; SPILL(); f_519610(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553D55u; SPILL(); f_519A50(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_553D5F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_553D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553D70:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5D0BC8u));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x43D40000u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x777777FFu));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x28u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x1000001u));
    TS8((uint32_t)(ecx + 0x30u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_553DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A30C8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x553E0Bu; SPILL(); f_553D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS16((uint32_t)(ecx + 0x4Eu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(ecx + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_553E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A30F8u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553EAD;
    goto L_553E9D;
L_553E9D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553EA3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_553EAD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0BC8u));
    if (f.zf) goto L_553ECB;
    goto L_553EC0;
L_553EC0:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553EC8u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_553ECB:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_553EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3128u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x553F0Eu; SPILL(); f_553D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x553F59u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x553F62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_553F76;
    goto L_553F66;
L_553F66:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_553F76:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_553FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_553FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A30F8u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553FED;
    goto L_553FDD;
L_553FDD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553FE3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_553FED:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0BC8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_554010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    esp -= 4; M32(esp) = 0x554052u; SPILL(); f_4FA670(c); RELOAD();
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_5540B5;
    goto L_55405B;
L_55405B:
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_55408A;
    goto L_55406A;
L_55406A:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[0].f[0];
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[3].f[0];
    goto L_554092;
L_55408A:
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
L_554092:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[0].f[0];
    c->xmm[3] = c->xmm[4];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(0x633B50u));
    goto L_5540E4;
L_5540B5:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[6].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5] = c->xmm[6];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(esi + 0x8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[4] = c->xmm[3];
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(0x633B50u));
L_5540E4:
    M32((uint32_t)(esi + 0x18u)) = c->xmm[5].u[0];
    M32((uint32_t)(esi + 0x1Cu)) = c->xmm[4].u[0];
    M32((uint32_t)(esi + 0x20u)) = c->xmm[6].u[0];
    M32((uint32_t)(esi + 0x24u)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_554100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_55411E;
    goto L_55410E;
L_55410E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554114u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_55411E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_554144;
    goto L_554127;
L_554127:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x554132u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x55413Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x554141u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_554144:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x55414Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554156u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55415Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x55416Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(esi));
    { uint32_t v_ = 0x5CE774u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55417Du; SPILL(); f_503F30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ecx + 0x2u));
L_554190:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_554190;
    goto L_55419B;
L_55419B:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    TS16((uint32_t)(edi + 0x4Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5541D1;
    goto L_5541A9;
L_5541A9:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5541CE;
    goto L_5541B1;
L_5541B1:
    esi = (uint32_t)((uint32_t)0x80u);
L_5541B6:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5541B6;
    goto L_5541CE;
L_5541CE:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
L_5541D1:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4Eu)));
    TS16((uint32_t)(edi + 0x4Cu), (uint16_t)(((uint16_t)ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_554201;
    goto L_5541DE;
L_5541DE:
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(((uint16_t)ecx));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x633ABCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(edi + 0x44u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_554208;
    goto L_554201;
L_554201:
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
L_554208:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_554210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    if (!f.cf) goto L_554233;
    goto L_554224;
L_554224:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0x4u)));
    goto L_554235;
L_554233:
    esi = (uint32_t)(logic32(0, &f));
L_554235:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(ecx + 0x2u));
L_554240:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_554240;
    goto L_55424B;
L_55424B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    TS16((uint32_t)(edi + 0x4Au), (uint16_t)(((uint16_t)ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_55426A;
    goto L_55425A;
L_55425A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554260u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_55426A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4Au)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5542E6;
    goto L_554273;
L_554273:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x2u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5542AB;
    goto L_55428E;
L_55428E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x554299u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5542A1u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5542A8u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5542AB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5542B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5542BCu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5542C3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5542D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
L_5542D5:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x2u));
    TS16((uint32_t)(ebx + esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5542D5;
    goto L_5542E5;
L_5542E5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5542E6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_55431B;
    goto L_5542EF;
L_5542EF:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_554318;
    goto L_5542F7;
L_5542F7:
    esi = (uint32_t)((uint32_t)0x80u);
L_554300:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    ecx = (uint32_t)((uint32_t)(ecx + 0x2u));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_554300;
    goto L_554318;
L_554318:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
L_55431B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(edi + 0x4Cu), (uint16_t)(((uint16_t)edx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_55432C;
    goto L_554328;
L_554328:
    TS16((uint32_t)(edi + 0x4Eu), (uint16_t)(((uint16_t)eax)));
L_55432C:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4Eu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_554358;
    goto L_554335;
L_554335:
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(((uint16_t)edx));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x633ABCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(edi + 0x44u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_55435F;
    goto L_554358;
L_554358:
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
L_55435F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_554370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x554385u; SPILL(); f_4FDDB0(c); RELOAD();
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(esi + 0x4Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5543A2;
    goto L_554392;
L_554392:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554398u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_5543A2:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4Au)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_554431;
    goto L_5543AF;
L_5543AF:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x2u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5543E6;
    goto L_5543C9;
L_5543C9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5543D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5543DCu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5543E3u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5543E6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5543F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5543F7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5543FEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x55440Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ebx));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_554413:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_554413;
    goto L_55441A;
L_55441A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4Au)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x55442Eu; SPILL(); f_4FDBD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_554431:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_554462;
    goto L_55443A;
L_55443A:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_55445F;
    goto L_554442;
L_554442:
    edi = (uint32_t)((uint32_t)0x80u);
L_554447:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    ecx = (uint32_t)((uint32_t)(ecx + 0x2u));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_554447;
    goto L_55445F;
L_55445F:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
L_554462:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4Eu)));
    TS16((uint32_t)(esi + 0x4Cu), (uint16_t)(((uint16_t)edx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_554492;
    goto L_55446F;
L_55446F:
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(((uint16_t)edx));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x633ABCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0x44u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_554499;
    goto L_554492;
L_554492:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
L_554499:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5544B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5544B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + 0x2u));
L_5544C0:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5544C0;
    goto L_5544CB;
L_5544CB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    TS16((uint32_t)(edi + 0x4Au), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5544EA;
    goto L_5544DA;
L_5544DA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5544E0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_5544EA:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4Au)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_554566;
    goto L_5544F3;
L_5544F3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x2u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_55452B;
    goto L_55450E;
L_55450E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x554519u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x554521u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x554528u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_55452B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x554536u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55453Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x554543u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x554550u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
L_554555:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x2u));
    TS16((uint32_t)(ebx + esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_554555;
    goto L_554565;
L_554565:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_554566:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_55459B;
    goto L_55456F;
L_55456F:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_554598;
    goto L_554577;
L_554577:
    esi = (uint32_t)((uint32_t)0x80u);
L_554580:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    ecx = (uint32_t)((uint32_t)(ecx + 0x2u));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_554580;
    goto L_554598;
L_554598:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
L_55459B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(edi + 0x4Cu), (uint16_t)(((uint16_t)edx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5545AC;
    goto L_5545A8;
L_5545A8:
    TS16((uint32_t)(edi + 0x4Eu), (uint16_t)(((uint16_t)eax)));
L_5545AC:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4Eu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5545D8;
    goto L_5545B5;
L_5545B5:
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(((uint16_t)edx));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x633ABCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(edi + 0x44u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_5545DF;
    goto L_5545D8;
L_5545D8:
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
L_5545DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5545F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5545F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5546F4;
    goto L_554603;
L_554603:
    edi = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xF0u, &f));
    if (f.zf) goto L_55467E;
    goto L_55461B;
L_55461B:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x48u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55464Bu; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(ebx);
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(0x633ABCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(0x633ABCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554670u; SPILL(); f_4FA7E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_55467E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5546DF;
    goto L_554685;
L_554685:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xF0u, &f));
    if (f.zf) goto L_5546DF;
    goto L_55468F;
L_55468F:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x48u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5546BFu; SPILL(); f_5888A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(edi);
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF00u), &f));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5546DFu; SPILL(); f_4FA7E0(c); RELOAD();
L_5546DF:
    (void)sub8(TL8((uint32_t)(esi + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5546F4;
    goto L_5546E5;
L_5546E5:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x48u)));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x28u)); esp -= 4; M32(esp) = 0x5546F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5546F4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_554700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[5] = c->xmm[1];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_55476E;
    goto L_554714;
L_554714:
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_55476E;
    goto L_55471E;
L_55471E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55474Fu; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_55476E;
    goto L_554753;
L_554753:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x44u)) = c->xmm[5].u[0];
L_55476E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_554780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3160u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x5547AEu; SPILL(); f_553D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS16((uint32_t)(esi + 0x4Eu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B68u));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3FA00000u));
    esp -= 4; M32(esp) = 0x554801u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xDDDDDDFFu));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x42960000u));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x0u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_554870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A0A0u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5548C4;
    goto L_5548B4;
L_5548B4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5548BAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_5548C4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0BC8u));
    if (f.zf) goto L_5548E2;
    goto L_5548D7;
L_5548D7:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5548DFu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5548E2:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_554900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A319Bu; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x55492Eu; SPILL(); f_553D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS16((uint32_t)(esi + 0x4Eu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B38u));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x64u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x66u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5549A9u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5549B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5549C6;
    goto L_5549B6;
L_5549B6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
L_5549C6:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5549F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5549F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x5549FBu; SPILL(); f_554A20(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_554A0C;
    goto L_554A01;
L_554A01:
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554A09u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_554A0C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_554A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A31DBu; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B38u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x554A5Bu; SPILL(); f_5554E0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_554A8A;
    goto L_554A66;
L_554A66:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554A75u; SPILL(); f_42BAF0(c); RELOAD();
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x0u));
L_554A8A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_554AB5;
    goto L_554AA5;
L_554AA5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554AABu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_554AB5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0BC8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_554AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x62u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_554E3A;
    goto L_554B09;
L_554B09:
    edi = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (f.zf) goto L_554B82;
    goto L_554B24;
L_554B24:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x64u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554B4Bu; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(0x633ABCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633BA8u));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554B70u; SPILL(); f_4FA7E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_554B82:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (f.zf) goto L_554BE4;
    goto L_554B8F;
L_554B8F:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x64u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554BB6u; SPILL(); f_5888A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF00u), &f));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633BACu));
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554BDEu; SPILL(); f_4FA7E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
L_554BE4:
    (void)sub16(TL16((uint32_t)(esi + 0x64u)), (uint16_t)0x2u, &f);
    if (f.zf) goto L_554C96;
    goto L_554BEF;
L_554BEF:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633CB4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CB798u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554C08u; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(0x633ABCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633B84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554C3Eu; SPILL(); f_4FCEB0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633CB4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CB798u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554C57u; SPILL(); f_5888A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF00u), &f));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633B88u));
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554C90u; SPILL(); f_4FCEB0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
L_554C96:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x62u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_554E3A;
    goto L_554CAF;
L_554CAF:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554CDDu; SPILL(); f_4FA670(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_554CF0:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_554CF0;
    goto L_554CFB;
L_554CFB:
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(esp + 0x10u)), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = c->xmm[2].u[0];
    if (f.zf) goto L_554D40;
    goto L_554D11;
L_554D11:
    (void)sub32(ecx, (uint32_t)0x14u, &f);
    if ((f.cf || f.zf)) goto L_554D40;
    goto L_554D16;
L_554D16:
    c->xmm[2].u[0] = M32((uint32_t)(0x633BA4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(esp + 0x10u)) = c->xmm[2].u[0];
L_554D40:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633A94u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_554DD1;
    goto L_554D55;
L_554D55:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633CB4u));
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554D8Cu; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633BC4u));
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(0x633ABCu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(0x633ABCu));
    esp -= 4; M32(esp) = 0x554DBFu; SPILL(); f_4FA7E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633A94u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_554DD1:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xF0u, &f));
    if (f.zf) goto L_554E3A;
    goto L_554DDB;
L_554DDB:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esp + 0x10u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633CB4u));
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554E14u; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFF00u), &f));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633BC4u));
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esp + 0x30u));
    esp -= 4; M32(esp) = 0x554E3Au; SPILL(); f_4FA7E0(c); RELOAD();
L_554E3A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x554E42u; SPILL(); f_5545F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_554E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_554E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A320Fu; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    edx = (uint32_t)((uint32_t)0x5C9B58u);
L_554E83:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(edx)), &f);
    if (!f.zf) goto L_554EA9;
    goto L_554E8B;
L_554E8B:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_554EA5;
    goto L_554E90;
L_554E90:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edx + 0x2u)), &f);
    if (!f.zf) goto L_554EA9;
    goto L_554E9A;
L_554E9A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_554E83;
    goto L_554EA5;
L_554EA5:
    eax = (uint32_t)(logic32(0, &f));
    goto L_554EAE;
L_554EA9:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
L_554EAE:
    ecx = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_554EBE;
    goto L_554EB7;
L_554EB7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS16((uint32_t)(eax + 0x64u), (uint16_t)(((uint16_t)ecx)));
L_554EBE:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_554EDA;
    goto L_554ECB;
L_554ECB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_554EDC;
L_554EDA:
    esi = (uint32_t)(logic32(0, &f));
L_554EDC:
    edi = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(edi + 0x2u));
L_554EE1:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_554EE1;
    goto L_554EEC;
L_554EEC:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    if (f.zf) goto L_554FF4;
    goto L_554EF6;
L_554EF6:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_554F1B;
    goto L_554EFE;
L_554EFE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x554F09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x554F11u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x554F18u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_554F1B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x554F26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554F2Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x554F34u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x554F41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_554F5E;
    goto L_554F4F;
L_554F4F:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    goto L_554F60;
L_554F5E:
    ebx = (uint32_t)(logic32(0, &f));
L_554F60:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x2u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_554FA6;
    goto L_554F89;
L_554F89:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x554F94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x554F9Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x554FA3u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_554FA6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x554FB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x554FB9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x554FC0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x554FCDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    edi = (uint32_t)(sub32(edi, esi, &f));
L_554FD1:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x2u));
    TS16((uint32_t)(edi + esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_554FD1;
    goto L_554FE1;
L_554FE1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x50u));
    esp -= 4; M32(esp) = 0x554FF0u; SPILL(); f_47BBC0(c); RELOAD();
    TS16((uint32_t)(ebx + 0x60u), (uint16_t)(inc16(TL16((uint32_t)(ebx + 0x60u)), &f)));
L_554FF4:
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

void f_555010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A320Fu; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    edx = (uint32_t)((uint32_t)0x5C9B58u);
L_555043:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(edx)), &f);
    if (!f.zf) goto L_555069;
    goto L_55504B;
L_55504B:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_555065;
    goto L_555050;
L_555050:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edx + 0x2u)), &f);
    if (!f.zf) goto L_555069;
    goto L_55505A;
L_55505A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_555043;
    goto L_555065;
L_555065:
    eax = (uint32_t)(logic32(0, &f));
    goto L_55506E;
L_555069:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
L_55506E:
    ecx = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_55507E;
    goto L_555077;
L_555077:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS16((uint32_t)(eax + 0x64u), (uint16_t)(((uint16_t)ecx)));
L_55507E:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_55509A;
    goto L_55508B;
L_55508B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    edi = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_55509C;
L_55509A:
    edi = (uint32_t)(logic32(0, &f));
L_55509C:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(esi + 0x2u));
L_5550A1:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5550A1;
    goto L_5550AC;
L_5550AC:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    if (f.zf) goto L_555263;
    goto L_5550B6;
L_5550B6:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_5550DB;
    goto L_5550BE;
L_5550BE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5550C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5550D1u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5550D8u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5550DB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5550E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5550EDu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5550F4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x555101u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_55511E;
    goto L_55510F;
L_55510F:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    goto L_555120;
L_55511E:
    ebx = (uint32_t)(logic32(0, &f));
L_555120:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x2u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_555166;
    goto L_555149;
L_555149:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x555154u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x55515Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x555163u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_555166:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x555171u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555179u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x555180u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x55518Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(sub32(esi, edi, &f));
L_555191:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edi + 0x2u));
    TS16((uint32_t)(esi + edi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_555191;
    goto L_5551A1;
L_5551A1:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_5551BD;
    goto L_5551AE;
L_5551AE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_5551BF;
L_5551BD:
    esi = (uint32_t)(logic32(0, &f));
L_5551BF:
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(ecx + 0x2u));
L_5551C4:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5551C4;
    goto L_5551CF;
L_5551CF:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    ecx = (uint32_t)(logic32(0, &f));
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_55520F;
    goto L_5551F2;
L_5551F2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5551FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x555205u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55520Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_55520F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x55521Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555222u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x555229u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x555236u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    edi = (uint32_t)(sub32(edi, esi, &f));
L_555240:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x2u));
    TS16((uint32_t)(edi + esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_555240;
    goto L_555250;
L_555250:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x50u));
    esp -= 4; M32(esp) = 0x55525Fu; SPILL(); f_47BBC0(c); RELOAD();
    TS16((uint32_t)(ebx + 0x60u), (uint16_t)(inc16(TL16((uint32_t)(ebx + 0x60u)), &f)));
L_555263:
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

void f_555280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A323Fu; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0x5C5F84u);
L_5552B3:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_5552D3;
    goto L_5552B9;
L_5552B9:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_5552CF;
    goto L_5552BD;
L_5552BD:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_5552D3;
    goto L_5552C5;
L_5552C5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_5552B3;
    goto L_5552CF;
L_5552CF:
    eax = (uint32_t)(logic32(0, &f));
    goto L_5552D8;
L_5552D3:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
L_5552D8:
    ecx = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5552E8;
    goto L_5552E1;
L_5552E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS16((uint32_t)(eax + 0x64u), (uint16_t)(((uint16_t)ecx)));
L_5552E8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
L_5552F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5552F0;
    goto L_5552F7;
L_5552F7:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    if (f.zf) goto L_555409;
    goto L_5552FF;
L_5552FF:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_555324;
    goto L_555307;
L_555307:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x555312u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x55531Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x555321u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_555324:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x55532Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555336u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55533Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x55534Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_555367;
    goto L_555358;
L_555358:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    goto L_555369;
L_555367:
    edi = (uint32_t)(logic32(0, &f));
L_555369:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5553AF;
    goto L_555392;
L_555392:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x55539Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5553A5u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5553ACu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5553AF:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5553BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5553C0u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5553C7u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5553D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(esi));
    ecx = (uint32_t)((uint32_t)(ebx + 0x50u));
    esp -= 4; M32(esp) = 0x5553E5u; SPILL(); f_47BBC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555402u; SPILL(); f_5739F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS16((uint32_t)(ebx + 0x60u), (uint16_t)(inc16(TL16((uint32_t)(ebx + 0x60u)), &f)));
L_555409:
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

void f_555420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555434u; SPILL(); f_554010(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x62u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x64u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_5554A1;
    goto L_55544E;
L_55544E:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x18u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFDCu), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x55545Fu; SPILL(); f_554010(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633BA4u));
    M32((uint32_t)(edi + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633BA4u));
    M32((uint32_t)(edi + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFF0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_5554CA;
    goto L_55548E;
L_55548E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_5554A1:
    esp -= 4; M32(esp) = 0x5554A6u; SPILL(); f_554010(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633BA4u));
    M32((uint32_t)(edi + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633BA4u));
    M32((uint32_t)(edi + 0x20u)) = c->xmm[0].u[0];
L_5554CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5554E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5554E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_5555D1;
    goto L_5554F9;
L_5554F9:
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_555500:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5555C5;
    goto L_55550D;
L_55550D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_555563;
    goto L_555516;
L_555516:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_555538;
    goto L_55551F;
L_55551F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x555526u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x55552Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x555535u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_555538:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x555543u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55554Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x555552u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x55555Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
L_555563:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5555B4;
    goto L_55556D;
L_55556D:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_55558F;
    goto L_555576;
L_555576:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x55557Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x555585u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55558Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_55558F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x55559Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5555A2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5555A9u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5555B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5555B4:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5555BCu; SPILL(); f_565DE5(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5555C5:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_555500;
    goto L_5555CD;
L_5555CD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5555D1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x54u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_555555(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_555555;
L_555500:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5555C5;
    goto L_55550D;
L_55550D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_555563;
    goto L_555516;
L_555516:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_555538;
    goto L_55551F;
L_55551F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x555526u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x55552Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x555535u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_555538:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x555543u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55554Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x555552u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    goto L_555557;
L_555555:
    if ((f.cf || f.zf)) goto L_555557;
    goto L_555557;
L_555557:
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x55555Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
L_555563:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5555B4;
    goto L_55556D;
L_55556D:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_55558F;
    goto L_555576;
L_555576:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x55557Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x555585u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55558Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_55558F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x55559Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5555A2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5555A9u; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5555B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5555B4:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5555BCu; SPILL(); f_565DE5(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5555C5:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_555500;
    goto L_5555CD;
L_5555CD:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x54u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5555F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5555F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3270u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x55561Bu; SPILL(); f_553D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS16((uint32_t)(ecx + 0x4Eu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(ecx + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5D0CB8u));
    TS32((uint32_t)(ecx + 0x50u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x58u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_555690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x55569Bu; SPILL(); f_555840(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5556AC;
    goto L_5556A1;
L_5556A1:
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5556A9u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5556AC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5556C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5556C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3160u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x5556EEu; SPILL(); f_553D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS16((uint32_t)(esi + 0x4Eu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0CB8u));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x58u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555765u; SPILL(); f_5558F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_555780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3160u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x5557AEu; SPILL(); f_553D70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x2u));
    TS16((uint32_t)(esi + 0x4Eu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x2Eu), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0CB8u));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x58u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x555825u; SPILL(); f_5558F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_555840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A0A0u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0CB8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(esi + 0x58u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5558A0;
    goto L_55587C;
L_55587C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5558A0;
    goto L_555883;
L_555883:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5558A0;
    goto L_55588D;
L_55588D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x555892u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5558A0;
    goto L_555896;
L_555896:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x54u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5558A0u; SPILL(); f_517AD0(c); RELOAD();
L_5558A0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5558CB;
    goto L_5558BB;
L_5558BB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5558C1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_5558CB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0BC8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5558F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5558F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x555905u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_55591F;
    goto L_55590B;
L_55590B:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
L_555910:
    (void)sub32(TL32((uint32_t)(eax + 0x20u)), ecx, &f);
    if (f.zf) goto L_555930;
    goto L_555915;
L_555915:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_555910;
    goto L_55591F;
L_55591F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_555938;
    goto L_55592B;
L_55592B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_55593F;
L_555930:
    TS32((uint32_t)(edi + 0x54u), (uint32_t)(eax));
    goto L_555A0C;
L_555938:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_55593F;
    goto L_55593D;
L_55593D:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_55593F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_555982;
    goto L_55594D;
L_55594D:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_555982;
    goto L_555952;
L_555952:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x55595Au; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x555966u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_555972;
    goto L_55596E;
L_55596E:
    eax = (uint32_t)(ecx);
    goto L_555984;
L_555972:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x55597Du; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_555984;
L_555982:
    eax = (uint32_t)(logic32(0, &f));
L_555984:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x2F50u));
    esp -= 4; M32(esp) = 0x555993u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_555A0A;
    goto L_55599B;
L_55599B:
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x70u)), &f);
    if ((f.cf || f.zf)) goto L_5559A6;
    goto L_5559A2;
L_5559A2:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_5559AD;
L_5559A6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu)));
L_5559AD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x5559B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0xC4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5559CE;
    goto L_5559CA;
L_5559CA:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_5559CE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x54u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x5559E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5559EBu; SPILL(); f_517B30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_555A0A;
    goto L_5559F8;
L_5559F8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_555A0A;
    goto L_555A02;
L_555A02:
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_555A0A;
    goto L_555A06;
L_555A06:
    TS8((uint32_t)(edi + 0x58u), (uint8_t)((uint8_t)0x1u));
L_555A0A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_555A0C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_555A6A;
    goto L_555A13;
L_555A13:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xB8u)));
    M32((uint32_t)(eax + 0x44u)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_555A3B;
    goto L_555A32;
L_555A32:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(((uint8_t)ecx)));
L_555A3B:
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x4u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xB8u)));
    M32((uint32_t)(eax + 0x48u)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_555A63;
    goto L_555A5A;
L_555A5A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(((uint8_t)ecx)));
L_555A63:
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x4u), &f)));
L_555A6A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_555A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x30u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_555A93;
    goto L_555A80;
L_555A80:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), (uint8_t)0x7u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
L_555A93:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_555AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3298u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x555AD5u; SPILL(); f_555840(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_555AE6;
    goto L_555ADB;
L_555ADB:
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555AE3u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_555AE6:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_555B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3304u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0x2FCu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_555B4F;
    goto L_555B45;
L_555B45:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555B4Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_555B4F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0x5Cu));
    { uint32_t v_ = 0x426270u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555B65u; SPILL(); f_565DF3(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x555B73u; SPILL(); f_555840(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_555B87;
    goto L_555B79;
L_555B79:
    { uint32_t v_ = 0x35Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555B84u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_555B87:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_555BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3364u; esp -= 4; M32(esp) = v_; }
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
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555BEFu; SPILL(); f_5556C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0C28u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0x5Cu));
    { uint32_t v_ = 0x426270u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x427CB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0C70u));
    esp -= 4; M32(esp) = 0x555C20u; SPILL(); f_565EDA(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(esi + 0x2FCu));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633BDCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633C38u));
    TS32((uint32_t)(esi + 0x350u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x354u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x358u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x350u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x2Eu), (uint16_t)((uint16_t)0x101u));
    M32((uint32_t)(esi + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B7Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(0x633B7Cu));
    M32((uint32_t)(esi + 0x20u)) = c->xmm[2].u[0];
    M32((uint32_t)(esi + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x24u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_555CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555CF0:
    TS8((uint32_t)(ecx + 0x358u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_555D11;
    goto L_555D0F;
L_555D0F:
    eax = (uint32_t)(edx);
L_555D11:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555D1Eu; SPILL(); f_51A300(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_555D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555D20:
    TS8((uint32_t)(ecx + 0x358u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_555D41;
    goto L_555D3F;
L_555D3F:
    eax = (uint32_t)(edx);
L_555D41:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555D4Eu; SPILL(); f_51A300(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_555D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A33A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x358u)));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_555EB7;
    goto L_555D93;
L_555D93:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    esp -= 4; M32(esp) = 0x555D9Du; SPILL(); f_556190(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_555EB7;
    goto L_555DA5;
L_555DA5:
    (void)sub32(TL32((uint32_t)(ebx + 0x354u)), (uint32_t)0x0u, &f);
    TS8((uint32_t)(ebx + 0x352u), (uint8_t)(((uint8_t)edx)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_555E73;
    goto L_555DBF;
L_555DBF:
    edi = (uint32_t)((uint32_t)(ebx + 0x60u));
L_555DC2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_555DCE;
    goto L_555DCA;
L_555DCA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_555DDB;
L_555DCE:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_555DD8;
    goto L_555DD3;
L_555DD3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_555DDB;
L_555DD8:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
L_555DDB:
    esi = (uint32_t)(TL32((uint32_t)(0x761114u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555DEAu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFCu));
    esp -= 4; M32(esp) = 0x555E04u; SPILL(); f_4A73C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_555E1C;
    goto L_555E11;
L_555E11:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555E19u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_555E1C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xFCu)), &f);
    if (f.zf) goto L_555E5A;
    goto L_555E27;
L_555E27:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_555E5A;
    goto L_555E2E;
L_555E2E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x304u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x2FCu));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_555E44;
    goto L_555E3F;
L_555E3F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_555E4B;
L_555E44:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_555E4B;
    goto L_555E49;
L_555E49:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_555E4B:
    eax = (uint32_t)((uint32_t)(ebx + 0x350u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x555E5Au; SPILL(); f_4EBC30(c); RELOAD();
L_555E5A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x54u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x354u)), &f);
    if (f.cf) goto L_555DC2;
    goto L_555E70;
L_555E70:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
L_555E73:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFF9Bu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x555E7Fu; SPILL(); f_555F20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x555E86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_555EA0;
    goto L_555E8D;
L_555E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_555E9B;
    goto L_555E94;
L_555E94:
    TS8((uint32_t)(eax + 0x1F1u), (uint8_t)((uint8_t)0x1u));
L_555E9B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF9Bu)));
    goto L_555EB9;
L_555EA0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_555E9B;
    goto L_555EA4;
L_555EA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_555E9B;
    goto L_555EAB;
L_555EAB:
    TS8((uint32_t)(eax + 0x1F2u), (uint8_t)((uint8_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF9Bu)));
    goto L_555EB9;
L_555EB7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(edx >> 8)));
L_555EB9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x555ED1u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_555EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555EE0:
    (void)sub8(TL8((uint32_t)(ecx + 0x358u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_555F17;
    goto L_555EE9;
L_555EE9:
    TS8((uint32_t)(ecx + 0x358u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_555F0A;
    goto L_555F08;
L_555F08:
    eax = (uint32_t)(edx);
L_555F0A:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555F17u; SPILL(); f_51A300(c); RELOAD();
L_555F17:
    esp += 4; SPILL(); return;
}

void f_555F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x5CB5BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x555F3Au; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555F49u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_555F55;
    goto L_555F51;
L_555F51:
    edi = (uint32_t)(ecx);
    goto L_555F65;
L_555F55:
    { uint32_t v_ = 0x5CB5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x555F62u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_555F65:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x555F6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_555FB0;
    goto L_555F71;
L_555F71:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_555FB0;
    goto L_555F76;
L_555F76:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_555FB0;
    goto L_555F7C;
L_555F7C:
L_555F80:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_555F9A;
    goto L_555F89;
L_555F89:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_555F80;
    goto L_555F93;
L_555F93:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_555F9A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x352u)));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x555FA7u; SPILL(); f_4A67A0(c); RELOAD();
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x555FB0u; SPILL(); f_482D70(c); RELOAD();
L_555FB0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_555FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_555FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x5CAE7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x555FDAu; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAE7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x555FE9u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_555FF5;
    goto L_555FF1;
L_555FF1:
    edi = (uint32_t)(ecx);
    goto L_556005;
L_555FF5:
    { uint32_t v_ = 0x5CAE7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556002u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_556005:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x55600Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_556050;
    goto L_556011;
L_556011:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_556050;
    goto L_556016;
L_556016:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_556050;
    goto L_55601C;
L_55601C:
L_556020:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_55603A;
    goto L_556029;
L_556029:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_556020;
    goto L_556033;
L_556033:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_55603A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x556047u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556050u; SPILL(); f_482D70(c); RELOAD();
L_556050:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_556060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_556060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x597CC0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x354u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ebx + 0x352u), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_556161;
    goto L_5560B0;
L_5560B0:
    esi = (uint32_t)((uint32_t)(ebx + 0x60u));
L_5560B3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_5560BF;
    goto L_5560BB;
L_5560BB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_5560CC;
L_5560BF:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_5560C9;
    goto L_5560C4;
L_5560C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    goto L_5560CC;
L_5560C9:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
L_5560CC:
    edi = (uint32_t)(TL32((uint32_t)(0x761114u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5560DBu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xFCu));
    esp -= 4; M32(esp) = 0x5560F5u; SPILL(); f_4A73C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_55610D;
    goto L_556102;
L_556102:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55610Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_55610D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0xFCu)), &f);
    if (f.zf) goto L_55614B;
    goto L_556118;
L_556118:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_55614B;
    goto L_55611F;
L_55611F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x304u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x2FCu));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_556135;
    goto L_556130;
L_556130:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_55613C;
L_556135:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_55613C;
    goto L_55613A;
L_55613A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_55613C:
    eax = (uint32_t)((uint32_t)(ebx + 0x350u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x55614Bu; SPILL(); f_4EBC30(c); RELOAD();
L_55614B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x54u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x354u)), &f);
    if (f.cf) goto L_5560B3;
    goto L_556161;
L_556161:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x55616Bu; SPILL(); f_555F20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x556183u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_556190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_556190:
    eax = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0xDDu, &f);
    if ((!f.cf && !f.zf)) goto L_5561AC;
    goto L_55619B;
L_55619B:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5561C8u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x5561C0u)); goto L_dispatch; }
L_5561A9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_5561AC:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFD0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_5561A9;
    goto L_5561B3;
L_5561B3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), (uint8_t)0x41u, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x19u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.cf || f.zf));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x556190u: goto L_556190; case 0x55619Bu: goto L_55619B; case 0x5561A9u: goto L_5561A9; case 0x5561ACu: goto L_5561AC; case 0x5561B3u: goto L_5561B3; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5561C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5561C0:
    (void)logic32((uint32_t)(eax & (uint32_t)0xAC005561u), &f);
    edi = M32(esp); esi = M32(esp + 4); ebp = M32(esp + 8); ebx = M32(esp + 16); edx = M32(esp + 20); ecx = M32(esp + 24); eax = M32(esp + 28); esp += 32;
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x5562A7u);
    { SPILL(); rt_call(c, 0x5562A8u); return; }
}

void f_5561C8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5561C8:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    SPILL(); rt_int3(c, 0x5562A6u);
    { SPILL(); rt_call(c, 0x5562A7u); return; }
}

void f_5562B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5562B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3298u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x5562E5u; SPILL(); f_555840(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5562F6;
    goto L_5562EB;
L_5562EB:
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5562F3u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5562F6:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_556310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_556310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3410u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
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
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)((uint32_t)0xBB8u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), TL16((uint32_t)(esi + 0x5Cu)), &f));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x633D18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x633CF4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x633D04u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x633D20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[3].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(0x633D00u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A28u));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x10u)), (uint32_t)0x240u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[2].u[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(ecx*8 + 0x633FC0u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    if (!f.zf) goto L_556440;
    goto L_5563FC;
L_5563FC:
    c->xmm[0].u[0] = M32((uint32_t)(0x633D24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x633D30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x633D40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x633D3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x633D2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[0].u[0];
L_556440:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_55699A;
    goto L_55644E;
L_55644E:
    { jt_ = TL32((uint32_t)(eax*4 + 0x556AFCu)); goto L_dispatch; }
L_556455:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556460u; SPILL(); f_554210(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x10u);
    goto L_55699A;
L_55646A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556475u; SPILL(); f_554210(c); RELOAD();
    TS8((uint32_t)(esi + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    edi = (uint32_t)((uint32_t)0x10u);
    goto L_55699A;
L_556483:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556491u; SPILL(); f_554210(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x10u);
    goto L_55699A;
L_55649B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5564A9u; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_5564BD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2DFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5564CBu; SPILL(); f_554210(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x10u);
    goto L_55699A;
L_5564D5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5564E0u; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633C10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_5564E8:
    edi = (uint32_t)((uint32_t)0x10u);
L_5564ED:
    TS8((uint32_t)(esi + 0x2Fu), (uint8_t)((uint8_t)0x0u));
L_5564F1:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633B8Cu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_55650D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556518u; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x10u);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633B1Cu));
    TS8((uint32_t)(esi + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A94u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_55654A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x361u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556558u; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633BE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_5564E8;
L_556562:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556570u; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x10u);
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633B38u));
L_556582:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A88u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_55659E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5565A9u; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x10u);
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633B28u));
    TS8((uint32_t)(esi + 0x2Fu), (uint8_t)((uint8_t)0x0u));
L_5565BF:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633AB0u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_5565DB:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
L_5565DF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5565E6u; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x11u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    goto L_55699A;
L_5565FA:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556605u; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x11u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_556623:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x388u; esp -= 4; M32(esp) = v_; }
    goto L_5565DF;
L_55662C:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    goto L_5565DF;
L_556632:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C1u; esp -= 4; M32(esp) = v_; }
    goto L_5565DF;
L_55663B:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    goto L_5565DF;
L_556644:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55664Fu; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633C98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x11u);
    goto L_5564F1;
L_556661:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55666Cu; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x11u);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633B48u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A94u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_55669A:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5566A5u; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633D4Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x11u);
    goto L_5564F1;
L_5566B7:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5566C2u; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x11u);
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633B54u));
    goto L_556582;
L_5566D9:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5566E4u; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x11u);
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633B4Cu));
    goto L_5565BF;
L_5566FB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24Fu; esp -= 4; M32(esp) = v_; }
L_556702:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556709u; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x12u);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_55671D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55672Bu; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x12u);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_556742:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BDu; esp -= 4; M32(esp) = v_; }
    goto L_556702;
L_55674B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BDu; esp -= 4; M32(esp) = v_; }
L_556752:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556759u; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x12u);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_55676D:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55677Bu; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x12u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    goto L_55699A;
L_55678F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18Eu; esp -= 4; M32(esp) = v_; }
    goto L_556702;
L_55679B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x258u; esp -= 4; M32(esp) = v_; }
    goto L_556702;
L_5567A7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x198u; esp -= 4; M32(esp) = v_; }
    goto L_556752;
L_5567B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x387u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5567BEu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edi = (uint32_t)((uint32_t)0x12u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(0x633D00u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(0x633C30u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    goto L_55699A;
L_55680A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x38Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556818u; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633CB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x12u);
    goto L_5564ED;
L_55682A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x44Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556838u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edi = (uint32_t)((uint32_t)0x12u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633B60u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_556884:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x197u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556892u; SPILL(); f_554210(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x13u);
    goto L_55699A;
L_55689C:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5568AAu; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x13u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_5568CB:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5568E2u; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x13u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_556900:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55690Eu; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x13u);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_55691F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55692Du; SPILL(); f_554210(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633D34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x13u);
    goto L_5564F1;
L_55693F:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x55694Du; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x15u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_556968:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556976u; SPILL(); f_554210(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x14u);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    goto L_55699A;
L_556987:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3CCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556995u; SPILL(); f_554210(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x18u);
L_55699A:
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5569A7u; SPILL(); f_42EE80(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5569E6;
    goto L_5569AB;
L_5569AB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633B18u));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5569E4u; SPILL(); f_5558F0(c); RELOAD();
    goto L_556A24;
L_5569E6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633B18u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x556A24u; SPILL(); f_5558F0(c); RELOAD();
L_556A24:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_556A3C;
    goto L_556A31;
L_556A31:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x556A39u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_556A3C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x556A4Au; SPILL(); f_51D070(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F333333u));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F333333u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F0F5C29u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    esp -= 4; M32(esp) = 0x556A8Fu; SPILL(); f_4FA670(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    esp -= 4; M32(esp) = 0x556A97u; SPILL(); f_482CF0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF90u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633B60u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x556AB9u; SPILL(); f_482C70(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFF78u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF94u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B18u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x556AF3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x556310u: goto L_556310; case 0x5563FCu: goto L_5563FC; case 0x556440u: goto L_556440; case 0x55644Eu: goto L_55644E; case 0x556455u: goto L_556455; case 0x55646Au: goto L_55646A; case 0x556483u: goto L_556483; case 0x55649Bu: goto L_55649B; case 0x5564BDu: goto L_5564BD; case 0x5564D5u: goto L_5564D5; case 0x5564E8u: goto L_5564E8; case 0x5564EDu: goto L_5564ED; case 0x5564F1u: goto L_5564F1; case 0x55650Du: goto L_55650D; case 0x55654Au: goto L_55654A; case 0x556562u: goto L_556562; case 0x556582u: goto L_556582; case 0x55659Eu: goto L_55659E; case 0x5565BFu: goto L_5565BF; case 0x5565DBu: goto L_5565DB; case 0x5565DFu: goto L_5565DF; case 0x5565FAu: goto L_5565FA; case 0x556623u: goto L_556623; case 0x55662Cu: goto L_55662C; case 0x556632u: goto L_556632; case 0x55663Bu: goto L_55663B; case 0x556644u: goto L_556644; case 0x556661u: goto L_556661; case 0x55669Au: goto L_55669A; case 0x5566B7u: goto L_5566B7; case 0x5566D9u: goto L_5566D9; case 0x5566FBu: goto L_5566FB; case 0x556702u: goto L_556702; case 0x55671Du: goto L_55671D; case 0x556742u: goto L_556742; case 0x55674Bu: goto L_55674B; case 0x556752u: goto L_556752; case 0x55676Du: goto L_55676D; case 0x55678Fu: goto L_55678F; case 0x55679Bu: goto L_55679B; case 0x5567A7u: goto L_5567A7; case 0x5567B0u: goto L_5567B0; case 0x55680Au: goto L_55680A; case 0x55682Au: goto L_55682A; case 0x556884u: goto L_556884; case 0x55689Cu: goto L_55689C; case 0x5568CBu: goto L_5568CB; case 0x556900u: goto L_556900; case 0x55691Fu: goto L_55691F; case 0x55693Fu: goto L_55693F; case 0x556968u: goto L_556968; case 0x556987u: goto L_556987; case 0x55699Au: goto L_55699A; case 0x5569ABu: goto L_5569AB; case 0x5569E6u: goto L_5569E6; case 0x556A24u: goto L_556A24; case 0x556A31u: goto L_556A31; case 0x556A3Cu: goto L_556A3C; default: SPILL(); rt_call(c, jt_); return; }
}


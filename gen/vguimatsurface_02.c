#include "funcs_vguimatsurface.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2910C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910C50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2910C61u; SPILL(); f_29101F0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910C6Cu; SPILL(); f_2910250(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2910C87u; SPILL(); f_2910250(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2910CA6;
    goto L_2910C91;
L_2910C91:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910C99u; SPILL(); f_2910250(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2910CA6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2910CC7;
    goto L_2910CB0;
L_2910CB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910CB8u; SPILL(); f_2910190(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2910CC7:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2910D0F;
    goto L_2910CCD;
L_2910CCD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910CD5u; SPILL(); f_2910190(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910CE0u; SPILL(); f_2910250(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2910CFC;
    goto L_2910CE8;
L_2910CE8:
    esp -= 4; M32(esp) = 0x2910CEDu; SPILL(); f_2910190(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2910D13;
L_2910CFC:
    esp -= 4; M32(esp) = 0x2910D01u; SPILL(); f_2910190(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_2910D13;
L_2910D0F:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2910D13:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2910D34;
    goto L_2910D29;
L_2910D29:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2910D34:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2910D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2910D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC59Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(0x2A53604u)), ebx, &f);
    if (f.zf) goto L_2910D86;
    goto L_2910D77;
L_2910D77:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2910D86;
    goto L_2910D7C;
L_2910D7C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2910D83u; SPILL(); f_2946190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2910D86:
    fpush(c, 0.0);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x29BECE0u)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2910DABu; SPILL(); f_2940C70(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2910DB2u; SPILL(); f_2943610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2910DD1;
    goto L_2910DBF;
L_2910DBF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE500u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2910DCDu; SPILL(); f_2943650(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2910DD3;
L_2910DD1:
    edi = (uint32_t)(logic32(0, &f));
L_2910DD3:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x2910DE8u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2910DF6u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2910E04u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2910E12u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE944u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2910E20u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE92Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BECD4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x220u));
    esp -= 4; M32(esp) = 0x2910E36u; SPILL(); f_29494A0(c); RELOAD();
    { uint32_t v_ = 0x29BE99Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2910E42u; SPILL(); f_2907ED0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2910E55u; SPILL(); f_2901000(c); RELOAD();
    { uint32_t v_ = 0x186A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x186A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2910E66u; SPILL(); f_2901010(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x14Cu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esi + 0x10u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x2910E7Du; SPILL(); f_2915540(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2910EB3;
    goto L_2910E90;
L_2910E90:
    { uint32_t v_ = 0x29BE910u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2910E9Du; SPILL(); f_295B540(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x29BE5C4u));
    esp -= 4; M32(esp) = 0x2910EAFu; SPILL(); f_294ED40(c); RELOAD();
    ecx = (uint32_t)(edi);
    goto L_2910EB5;
L_2910EB3:
    ecx = (uint32_t)(logic32(0, &f));
L_2910EB5:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x248u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2910ECAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2910ED2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2A0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0x290u)), ebx, &f);
    if (!f.zf) goto L_2910F03;
    goto L_2910EE4;
L_2910EE4:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BECC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BECB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2910EFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x290u), (uint32_t)(eax));
L_2910F03:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2910F3D;
    goto L_2910F0D;
L_2910F0D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2910F13u; SPILL(); f_2948140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2910F36;
    goto L_2910F1A;
L_2910F1A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEC9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2910F22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x28Cu), (uint32_t)(eax));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2910F4B;
    goto L_2910F2F;
L_2910F2F:
    { uint32_t v_ = 0x29BEC78u; esp -= 4; M32(esp) = v_; }
    goto L_2910F42;
L_2910F36:
    { uint32_t v_ = 0x29BEC40u; esp -= 4; M32(esp) = v_; }
    goto L_2910F42;
L_2910F3D:
    { uint32_t v_ = 0x29BEC1Cu; esp -= 4; M32(esp) = v_; }
L_2910F42:
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x2910F48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2910F4B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2910F66;
    goto L_2910F55;
L_2910F55:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x29BEC0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEC00u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2910F66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2910F66:
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x102C0u)) & (uint8_t)0xFCu), &f)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x102D0u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2910F85u; SPILL(); f_2907970(c); RELOAD();
    esp -= 4; M32(esp) = 0x2910F8Au; SPILL(); f_2902920(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x29BE1C8u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2910F92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x29BEBF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2910FA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2910FCF;
    goto L_2910FA5;
L_2910FA5:
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2910FA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEBECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = 0x29BEBF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2910FBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2910FC6u; SPILL(); f_2941570(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2910FF6;
L_2910FCF:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5375Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEBBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2910FE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2910FF1;
    goto L_2910FEB;
L_2910FEB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2910FF6;
L_2910FF1:
    { uint32_t v_ = 0x29BEBECu; esp -= 4; M32(esp) = v_; }
L_2910FF6:
    esp -= 4; M32(esp) = 0x2910FFBu; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2911002u; SPILL(); f_2915F30(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2A536A4u)));
    esp -= 4; M32(esp) = 0x2911013u; SPILL(); f_2915F20(c); RELOAD();
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(edi));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x291101Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x29BEBB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2911029u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(0x2A280D0u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2911051u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2911060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC5E8u; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2911097u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29110A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29110C0;
    goto L_29110B7;
L_29110B7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29110C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29110C0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29110D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(edi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x102C0u)) | (uint8_t)0x2u), &f)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2911101u; SPILL(); f_290AFD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291110Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2911116u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2911122u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x291112Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2911136u; SPILL(); f_290B370(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x130u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2911146u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(edi + 0x102C0u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x102C0u)) & (uint8_t)0xFDu), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x291115Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x291116Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2911190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911190:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x102A4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29111A4;
    goto L_291119D;
L_291119D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29111A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29111A4:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x270u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x270u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_29111E5;
    goto L_29111B8;
L_29111B8:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x264u)));
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29111E2u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_29111E5:
    TS32((uint32_t)(edi + 0x270u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x270u)), &f)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2911226;
    goto L_29111EF;
L_29111EF:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x264u)));
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*4 + 0xFFFFFFE4u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2911223u; SPILL(); f_2901010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2911226:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2911230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x102F0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_291125F;
    goto L_2911241;
L_2911241:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x102E4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)((uint32_t)(esp));
L_2911250:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_2911267;
    goto L_2911254;
L_2911254:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x104u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2911250;
    goto L_291125F;
L_291125F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2911267:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_291125F;
    goto L_291126C;
L_291126C:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x104u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + edi + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2911280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2911291u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    edi = (uint32_t)(dec32(edi, &f));
    if (f.sf) goto L_29112ED;
    goto L_2911296;
L_2911296:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)(ebx));
L_29112A0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x134u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29112ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29112BB;
    goto L_29112B1;
L_29112B1:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_29112A0;
    goto L_29112B4;
L_29112B4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29112BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_29112E6;
    goto L_29112C8;
L_29112C8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29112E3u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_29112E6:
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x25Cu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29112ED:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2911390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC648u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_29113E2;
    goto L_29113C7;
L_29113C7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29113DF;
    goto L_29113CD;
L_29113CD:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29113DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_29113DF:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_29113E2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_291140C;
    goto L_29113F3;
L_29113F3:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2911409;
    goto L_29113F7;
L_29113F7:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2911407u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_2911409:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_291140C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29114B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29114B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_29115A1;
    goto L_29114C9;
L_29114C9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_29114D0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29114EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2911534;
    goto L_29114F1;
L_29114F1:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38914u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911515;
    goto L_29114FA;
L_29114FA:
    TS32((uint32_t)(0x2A38914u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38914u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A3890Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38910u), (uint32_t)((uint32_t)0x1FFFFu));
L_2911515:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_291152A;
    goto L_291151F;
L_291151F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2911589;
L_291152A:
    eax = (uint32_t)((uint32_t)0x2A3890Cu);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2911589;
L_2911534:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2911544u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2911597;
    goto L_291154B;
L_291154B:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38914u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291156F;
    goto L_2911554;
L_2911554:
    TS32((uint32_t)(0x2A38914u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38914u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A3890Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38910u), (uint32_t)((uint32_t)0x1FFFFu));
L_291156F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2911580;
    goto L_2911579;
L_2911579:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2911585;
L_2911580:
    eax = (uint32_t)((uint32_t)0x2A3890Cu);
L_2911585:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2911589:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_29114D0;
    goto L_2911597;
L_2911597:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29115A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29115B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29115B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_29115CE;
    goto L_29115C3;
L_29115C3:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29115CEu; SPILL(); f_290A290(c); RELOAD();
L_29115CE:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_291160A;
    goto L_29115E3;
L_29115E3:
    edx = (uint32_t)((uint32_t)(esi*8));
    edx = (uint32_t)(sub32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2911607u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_291160A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2911620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_291163F;
    goto L_2911634;
L_2911634:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291163Fu; SPILL(); f_290A340(c); RELOAD();
L_291163F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2911675;
    goto L_2911654;
L_2911654:
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x104u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x104u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x104u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2911672u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2911675:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x104u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    if (f.zf) goto L_291168D;
    goto L_2911681;
L_2911681:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_291168D:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29116A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29116A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2911787;
    goto L_29116B3;
L_29116B3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_29116B4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29116CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_291171A;
    goto L_29116D4;
L_29116D4:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911702;
    goto L_29116DD;
L_29116DD:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(eax));
L_2911702:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2911711;
    goto L_2911707;
L_2911707:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2911775;
L_2911711:
    eax = (uint32_t)((uint32_t)0x2A38918u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2911775;
L_291171A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291172Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_291177E;
    goto L_2911731;
L_2911731:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291175F;
    goto L_291173A;
L_291173A:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(ecx));
    goto L_2911762;
L_291175F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2911762:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_291176D;
    goto L_2911766;
L_2911766:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2911772;
L_291176D:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_2911772:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2911775:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_29116B4;
    goto L_291177E;
L_291177E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2911787:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2911790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911790:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_291184B;
    goto L_291179F;
L_291179F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2911841;
    goto L_29117B0;
L_29117B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_29117B5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2911826;
    goto L_29117B9;
L_29117B9:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2911826;
    goto L_29117BE;
L_29117BE:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2911826;
    goto L_29117C2;
L_29117C2:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_29117E8;
    goto L_29117CA;
L_29117CA:
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | ebx), &f)));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(ebx));
L_29117E8:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_29117F7;
    goto L_29117EC;
L_29117EC:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edi + edx*8));
    goto L_29117FC;
L_29117F7:
    edx = (uint32_t)((uint32_t)0x2A38918u);
L_29117FC:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2911826;
    goto L_2911805;
L_2911805:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + edi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
L_2911826:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_291183F;
    goto L_291182D;
L_291182D:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2911835;
    goto L_2911830;
L_2911830:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2911837;
    goto L_2911835;
L_2911835:
    eax = (uint32_t)(esi);
L_2911837:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_29117B5;
    goto L_291183F;
L_291183F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2911841:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
L_291184B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2911850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911850:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_2911866:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_291188A;
    goto L_291186A;
L_291186A:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(ecx));
L_291188A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_291189E;
    goto L_291188E;
L_291188E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_29118A3;
L_291189E:
    edx = (uint32_t)((uint32_t)0x2A38918u);
L_29118A3:
    (void)sub32(TL32((uint32_t)(edx)), esi, &f);
    if (f.zf) goto L_29118E5;
    goto L_29118A7;
L_29118A7:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_29118CB;
    goto L_29118AB;
L_29118AB:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(ecx));
L_29118CB:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_29118DC;
    goto L_29118CF;
L_29118CF:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2911866;
L_29118DC:
    eax = (uint32_t)((uint32_t)0x2A38918u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2911866;
L_29118E5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29118F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29118F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    if (!f.zf) goto L_2911928;
    goto L_2911901;
L_2911901:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | eax), &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(eax));
    goto L_291192B;
L_2911928:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_291192B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_291193D;
    goto L_2911932;
L_2911932:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_2911942;
L_291193D:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_2911942:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (f.zf) goto L_29119F0;
    goto L_291194E;
L_291194E:
    esp -= 4; M32(esp) = 0x2911953u; SPILL(); f_290FF50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    esp = (uint32_t)((uint32_t)(esp));
L_2911960:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291198A;
    goto L_2911965;
L_2911965:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_291198A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2911999;
    goto L_291198E;
L_291198E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_291199E;
L_2911999:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_291199E:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_2911A52;
    goto L_29119A6;
L_29119A6:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29119D0;
    goto L_29119AB;
L_29119AB:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_29119D0:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_29119E4;
    goto L_29119D4;
L_29119D4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2911960;
L_29119E4:
    eax = (uint32_t)((uint32_t)0x2A38918u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2911960;
L_29119F0:
    esp -= 4; M32(esp) = 0x29119F5u; SPILL(); f_290FEF0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29119FFu; SPILL(); f_290FFC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2911A50;
    goto L_2911A03;
L_2911A03:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2911A50;
    goto L_2911A0C;
L_2911A0C:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911A37;
    goto L_2911A15;
L_2911A15:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | eax), &f)));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)(eax));
L_2911A37:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2911A4Cu; SPILL(); f_290FFC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2911A03;
    goto L_2911A50;
L_2911A50:
    eax = (uint32_t)(esi);
L_2911A52:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2911A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2911B4D;
    goto L_2911A79;
L_2911A79:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2911A80:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2911A96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2911AE0;
    goto L_2911A9D;
L_2911A9D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38934u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911AC1;
    goto L_2911AA6;
L_2911AA6:
    TS32((uint32_t)(0x2A38934u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38934u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2911AC1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2911AD6;
    goto L_2911ACB;
L_2911ACB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2911B35;
L_2911AD6:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2911B35;
L_2911AE0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2911AF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2911B43;
    goto L_2911AF7;
L_2911AF7:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38934u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911B1B;
    goto L_2911B00;
L_2911B00:
    TS32((uint32_t)(0x2A38934u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38934u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2911B1B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2911B2C;
    goto L_2911B25;
L_2911B25:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2911B31;
L_2911B2C:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
L_2911B31:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2911B35:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2911A80;
    goto L_2911B43;
L_2911B43:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2911B4D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2911B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2911C0A;
    goto L_2911B79;
L_2911B79:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2911C02;
    goto L_2911B90;
L_2911B90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2911B91:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2911BD2;
    goto L_2911B98;
L_2911B98:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2911BD2;
    goto L_2911B9D;
L_2911B9D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2911BD2;
    goto L_2911BA2;
L_2911BA2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2911BADu; SPILL(); f_29101F0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2911BD2;
    goto L_2911BB7;
L_2911BB7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2911BD2:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2911C01;
    goto L_2911BDB;
L_2911BDB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2911BEE;
    goto L_2911BE6;
L_2911BE6:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2911BF3;
    goto L_2911BEE;
L_2911BEE:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2911BF3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2911B91;
    goto L_2911C01;
L_2911C01:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2911C02:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2911C0A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2911C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911C10:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x2A38934u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_2911C20:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911C54;
    goto L_2911C25;
L_2911C25:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(ebx));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)edx)));
L_2911C54:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2911C69;
    goto L_2911C5E;
L_2911C5E:
    edx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_2911C6E;
L_2911C69:
    edx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2911C6E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_2911CCE;
    goto L_2911C78;
L_2911C78:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911CA9;
    goto L_2911C7D;
L_2911C7D:
    edx = (uint32_t)(esi);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(ebx));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)edx)));
L_2911CA9:
    edx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2911CC1;
    goto L_2911CB0;
L_2911CB0:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2911C20;
L_2911CC1:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2911C20;
L_2911CCE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2911CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2911CF0u; SPILL(); f_2910250(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_2911DC2;
    goto L_2911D01;
L_2911D01:
    esp -= 4; M32(esp) = 0x2911D06u; SPILL(); f_2910250(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x2A38934u)));
    eax = (uint32_t)(((uint16_t)eax));
L_2911D10:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911D44;
    goto L_2911D15;
L_2911D15:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(edx));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)ecx)));
L_2911D44:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2911D59;
    goto L_2911D4E;
L_2911D4E:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2911D5E;
L_2911D59:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2911D5E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_2911EC0;
    goto L_2911D6C;
L_2911D6C:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911D9D;
    goto L_2911D71;
L_2911D71:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(edx));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)ecx)));
L_2911D9D:
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2911DB5;
    goto L_2911DA4;
L_2911DA4:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2911D10;
L_2911DB5:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2911D10;
L_2911DC2:
    esp -= 4; M32(esp) = 0x2911DC7u; SPILL(); f_2910190(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x2A38934u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2911DD1:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911E05;
    goto L_2911DD6;
L_2911DD6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(edx));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)ecx)));
L_2911E05:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2911E1A;
    goto L_2911E0F;
L_2911E0F:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2911E1F;
L_2911E1A:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2911E1F:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911E57;
    goto L_2911E28;
L_2911E28:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(edx));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)ebx)));
L_2911E57:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2911E69;
    goto L_2911E61;
L_2911E61:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2911E6E;
L_2911E69:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2911E6E:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2911EBF;
    goto L_2911E74;
L_2911E74:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2911EBF;
    goto L_2911E7E;
L_2911E7E:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911EAD;
    goto L_2911E83;
L_2911E83:
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(edx));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)ecx)));
L_2911EAD:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    goto L_2911DD1;
L_2911EBF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2911EC0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2911ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2911F7D;
    goto L_2911EE9;
L_2911EE9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2911F75;
    goto L_2911F00;
L_2911F00:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2911F01:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2911F45;
    goto L_2911F08;
L_2911F08:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2911F45;
    goto L_2911F0D;
L_2911F0D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2911F45;
    goto L_2911F12;
L_2911F12:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2911F1Du; SPILL(); f_290FBE0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2911F45;
    goto L_2911F27;
L_2911F27:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2911F45:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2911F74;
    goto L_2911F4E;
L_2911F4E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2911F61;
    goto L_2911F59;
L_2911F59:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2911F66;
    goto L_2911F61;
L_2911F61:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2911F66:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2911F01;
    goto L_2911F74;
L_2911F74:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2911F75:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2911F7D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2911FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2911FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_291252C;
    goto L_2911FB5;
L_2911FB5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2911FB6:
    eax = (uint32_t)(TL32((uint32_t)(0x2A38914u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2911FDB;
    goto L_2911FBF;
L_2911FBF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3890Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38910u), (uint32_t)((uint32_t)0x1FFFFu));
L_2911FDB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2911FF3;
    goto L_2911FE5;
L_2911FE5:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2911FF8;
L_2911FF3:
    ecx = (uint32_t)((uint32_t)0x2A3890Cu);
L_2911FF8:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291202E;
    goto L_2912000;
L_2912000:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)edx)));
L_291202E:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2912043;
    goto L_2912038;
L_2912038:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2912048;
L_2912043:
    ecx = (uint32_t)((uint32_t)0x2A3890Cu);
L_2912048:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_291252B;
    goto L_2912053;
L_2912053:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912073;
    goto L_2912057;
L_2912057:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3890Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38910u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912073:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_291208B;
    goto L_291207D;
L_291207D:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2912090;
L_291208B:
    ecx = (uint32_t)((uint32_t)0x2A3890Cu);
L_2912090:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29120B7;
    goto L_291209B;
L_291209B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3890Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38910u), (uint32_t)((uint32_t)0x1FFFFu));
L_29120B7:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_29120CF;
    goto L_29120C1;
L_29120C1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_29120D4;
L_29120CF:
    ecx = (uint32_t)((uint32_t)0x2A3890Cu);
L_29120D4:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291210A;
    goto L_29120DC;
L_29120DC:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)edx)));
L_291210A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2912122;
    goto L_2912114;
L_2912114:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2912127;
L_2912122:
    edx = (uint32_t)((uint32_t)0x2A3890Cu);
L_2912127:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291215D;
    goto L_291212F;
L_291212F:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)ebx)));
L_291215D:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2912172;
    goto L_2912167;
L_2912167:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2912177;
L_2912172:
    edx = (uint32_t)((uint32_t)0x2A3890Cu);
L_2912177:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2912346;
    goto L_2912180;
L_2912180:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29121B2;
    goto L_2912184;
L_2912184:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)edx)));
L_29121B2:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_29121C9;
    goto L_29121BC;
L_29121BC:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_29121CE;
L_29121C9:
    edx = (uint32_t)((uint32_t)0x2A3890Cu);
L_29121CE:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912207;
    goto L_29121D9;
L_29121D9:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)ebx)));
L_2912207:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2912222;
    goto L_2912211;
L_2912211:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    ebx = (uint32_t)((uint32_t)(ebx + edx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2912227;
L_2912222:
    ebx = (uint32_t)((uint32_t)0x2A3890Cu);
L_2912227:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2912249;
    goto L_291222E;
L_291222E:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(((uint16_t)edx));
    goto L_2912404;
L_2912249:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291227B;
    goto L_291224D;
L_291224D:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)edx)));
L_291227B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2912299;
    goto L_2912288;
L_2912288:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_291229E;
L_2912299:
    edx = (uint32_t)((uint32_t)0x2A3890Cu);
L_291229E:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29122D0;
    goto L_29122A6;
L_29122A6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)eax)));
L_29122D0:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_29122E7;
    goto L_29122DA;
L_29122DA:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_29122EC;
L_29122E7:
    eax = (uint32_t)((uint32_t)0x2A3890Cu);
L_29122EC:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2912316;
    goto L_29122F2;
L_29122F2:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2912300u; SPILL(); f_2910590(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2912308u; SPILL(); f_290AD40(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2912313u; SPILL(); f_290AD40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_2912316:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2912341u; SPILL(); f_2910690(c); RELOAD();
    goto L_2912521;
L_2912346:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912378;
    goto L_291234A;
L_291234A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)edx)));
L_2912378:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_291238F;
    goto L_2912382;
L_2912382:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2912394;
L_291238F:
    edx = (uint32_t)((uint32_t)0x2A3890Cu);
L_2912394:
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29123C9;
    goto L_291239B;
L_291239B:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)ebx)));
L_29123C9:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_29123E3;
    goto L_29123D3;
L_29123D3:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(edi + edi*4));
    ebx = (uint32_t)((uint32_t)(ebx + edi*4));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_29123E8;
L_29123E3:
    ebx = (uint32_t)((uint32_t)0x2A3890Cu);
L_29123E8:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_291242A;
    goto L_29123EF;
L_29123EF:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(edx);
L_2912404:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_2912521;
L_291242A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291245C;
    goto L_291242E;
L_291242E:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)edx)));
L_291245C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_291247A;
    goto L_2912469;
L_2912469:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_291247F;
L_291247A:
    edx = (uint32_t)((uint32_t)0x2A3890Cu);
L_291247F:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29124B1;
    goto L_2912487;
L_2912487:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38914u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3890Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A3890Eu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A38910u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2A38912u), (uint16_t)(((uint16_t)eax)));
L_29124B1:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_29124C8;
    goto L_29124BB;
L_29124BB:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_29124CD;
L_29124C8:
    eax = (uint32_t)((uint32_t)0x2A3890Cu);
L_29124CD:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_29124F6;
    goto L_29124D2;
L_29124D2:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29124E0u; SPILL(); f_2910690(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29124E8u; SPILL(); f_290AD40(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29124F3u; SPILL(); f_290AD40(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_29124F6:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2912521u; SPILL(); f_2910590(c); RELOAD();
L_2912521:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2911FB6;
    goto L_291252B;
L_291252B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_291252C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edx + ecx*4 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2912550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2912550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.zf) goto L_291298E;
    goto L_2912562;
L_2912562:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2912569;
L_2912566:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2912569:
    eax = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291259B;
    goto L_2912572;
L_2912572:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
    goto L_291259E;
L_291259B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_291259E:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_29125AD;
    goto L_29125A2;
L_29125A2:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_29125B2;
L_29125AD:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_29125B2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29125DD;
    goto L_29125B9;
L_29125B9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_29125DD:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_29125EC;
    goto L_29125E1;
L_29125E1:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_29125F1;
L_29125EC:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_29125F1:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_291298C;
    goto L_29125FB;
L_29125FB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912623;
    goto L_29125FF;
L_29125FF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_2912623:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2912632;
    goto L_2912627;
L_2912627:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2912637;
L_2912632:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_2912637:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912662;
    goto L_291263E;
L_291263E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edi));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_2912662:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2912671;
    goto L_2912666;
L_2912666:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2912676;
L_2912671:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_2912676:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2912681u; SPILL(); f_2910790(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29127F5;
    goto L_291268F;
L_291268F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29126BE;
    goto L_2912694;
L_2912694:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
    goto L_29126C1;
L_29126BE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_29126C1:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_29126D3;
    goto L_29126C5;
L_29126C5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29126D8;
L_29126D3:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_29126D8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912705;
    goto L_29126E0;
L_29126E0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_2912705:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2912714;
    goto L_2912709;
L_2912709:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2912719;
L_2912714:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_2912719:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2912884;
    goto L_2912723;
L_2912723:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x291272Eu; SPILL(); f_290FFC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29127CC;
    goto L_2912736;
L_2912736:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2912741u; SPILL(); f_2910840(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912773;
    goto L_291274A;
L_291274A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
    goto L_2912776;
L_2912773:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2912776:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2912785;
    goto L_291277A;
L_291277A:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_291278A;
L_2912785:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_291278A:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29127B5;
    goto L_2912791;
L_2912791:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_29127B5:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_29127C4;
    goto L_29127B9;
L_29127B9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_29127C9;
L_29127C4:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_29127C9:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_29127CC:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29127F0u; SPILL(); f_29109F0(c); RELOAD();
    goto L_2912980;
L_29127F5:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912824;
    goto L_29127FA;
L_29127FA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
    goto L_2912827;
L_2912824:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2912827:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2912839;
    goto L_291282B;
L_291282B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_291283E;
L_2912839:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_291283E:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_291286A;
    goto L_2912845;
L_2912845:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_291286A:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2912879;
    goto L_291286E;
L_291286E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_291287E;
L_2912879:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_291287E:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29128B3;
    goto L_2912884;
L_2912884:
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + edx*8 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + eax*8 + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_2912980;
L_29128B3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29128BEu; SPILL(); f_2910790(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_291295C;
    goto L_29128C6;
L_29128C6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29128D1u; SPILL(); f_29109F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2A38928u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912903;
    goto L_29128DA;
L_29128DA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
    goto L_2912906;
L_2912903:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2912906:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2912915;
    goto L_291290A;
L_291290A:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_291291A;
L_2912915:
    ecx = (uint32_t)((uint32_t)0x2A38918u);
L_291291A:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912945;
    goto L_2912921;
L_2912921:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38928u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
L_2912945:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2912954;
    goto L_2912949;
L_2912949:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2912959;
L_2912954:
    eax = (uint32_t)((uint32_t)0x2A38918u);
L_2912959:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_291295C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2912980u; SPILL(); f_2910840(c); RELOAD();
L_2912980:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.zf) goto L_2912566;
    goto L_291298C;
L_291298C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_291298E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29129B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29129B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2912F7E;
    goto L_29129C3;
L_29129C3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_29129D3;
L_29129D0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_29129D3:
    eax = (uint32_t)(TL32((uint32_t)(0x2A38934u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912A0A;
    goto L_29129DC;
L_29129DC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)ecx)));
L_2912A0A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2912A1F;
    goto L_2912A14;
L_2912A14:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912A24;
L_2912A1F:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912A24:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912A5A;
    goto L_2912A2C;
L_2912A2C:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)edi)));
L_2912A5A:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_2912A6C;
    goto L_2912A64;
L_2912A64:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912A71;
L_2912A6C:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912A71:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2912F7C;
    goto L_2912A7C;
L_2912A7C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912AAB;
    goto L_2912A80;
L_2912A80:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)ecx)));
L_2912AAB:
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2912ABD;
    goto L_2912AB2;
L_2912AB2:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912AC2;
L_2912ABD:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912AC2:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912AE6;
    goto L_2912ACA;
L_2912ACA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912AE6:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2912AFA;
    goto L_2912AF0;
L_2912AF0:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912AFF;
L_2912AFA:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912AFF:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912B23;
    goto L_2912B07;
L_2912B07:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912B23:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2912B34;
    goto L_2912B2A;
L_2912B2A:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912B39;
L_2912B34:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912B39:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912B6A;
    goto L_2912B41;
L_2912B41:
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)edx)));
L_2912B6A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2912B7C;
    goto L_2912B74;
L_2912B74:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912B81;
L_2912B7C:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912B81:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2912D68;
    goto L_2912B8A;
L_2912B8A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912BAA;
    goto L_2912B8E;
L_2912B8E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912BAA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2912BBB;
    goto L_2912BB1;
L_2912BB1:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912BC0;
L_2912BBB:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912BC0:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912BF6;
    goto L_2912BC8;
L_2912BC8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)ecx)));
L_2912BF6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2912C0A;
    goto L_2912C00;
L_2912C00:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912C0F;
L_2912C0A:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912C0F:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2912DF1;
    goto L_2912C1A;
L_2912C1A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912C3A;
    goto L_2912C1E;
L_2912C1E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912C3A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2912C52;
    goto L_2912C47;
L_2912C47:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912C57;
L_2912C52:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912C57:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912C89;
    goto L_2912C5F;
L_2912C5F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)eax)));
L_2912C89:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2912C9D;
    goto L_2912C93;
L_2912C93:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912CA2;
L_2912C9D:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912CA2:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2912D3A;
    goto L_2912CAC;
L_2912CAC:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2912CB9u; SPILL(); f_2910B60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A38934u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912CE1;
    goto L_2912CC4;
L_2912CC4:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912CE1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2912CF5;
    goto L_2912CEB;
L_2912CEB:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912CFA;
L_2912CF5:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912CFA:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912D20;
    goto L_2912D03;
L_2912D03:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912D20:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2912D31;
    goto L_2912D27;
L_2912D27:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912D36;
L_2912D31:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912D36:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_2912D3A:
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
    esp -= 4; M32(esp) = 0x2912D63u; SPILL(); f_2910C50(c); RELOAD();
    goto L_2912F6E;
L_2912D68:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912D88;
    goto L_2912D6C;
L_2912D6C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912D88:
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2912D97;
    goto L_2912D8D;
L_2912D8D:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912D9C;
L_2912D97:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912D9C:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912DD1;
    goto L_2912DA3;
L_2912DA3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)ecx)));
L_2912DD1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2912DE5;
    goto L_2912DDB;
L_2912DDB:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912DEA;
L_2912DE5:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912DEA:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2912E26;
    goto L_2912DF1;
L_2912DF1:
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
    goto L_2912F6E;
L_2912E26:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912E46;
    goto L_2912E2A;
L_2912E2A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912E46:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2912E5E;
    goto L_2912E53;
L_2912E53:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912E63;
L_2912E5E:
    ecx = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912E63:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912E95;
    goto L_2912E6B;
L_2912E6B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2A3892Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A3892Eu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2A38930u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2A38932u), (uint16_t)(((uint16_t)eax)));
L_2912E95:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2912EA9;
    goto L_2912E9F;
L_2912E9F:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912EAE;
L_2912EA9:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912EAE:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2912F45;
    goto L_2912EB7;
L_2912EB7:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2912EC4u; SPILL(); f_2910C50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A38934u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912EEC;
    goto L_2912ECF;
L_2912ECF:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912EEC:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2912F00;
    goto L_2912EF6;
L_2912EF6:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912F05;
L_2912F00:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912F05:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2912F2B;
    goto L_2912F0E;
L_2912F0E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2A38934u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2A3892Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2A38930u), (uint32_t)((uint32_t)0x1FFFFu));
L_2912F2B:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2912F3C;
    goto L_2912F32;
L_2912F32:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2912F41;
L_2912F3C:
    eax = (uint32_t)((uint32_t)0x2A3892Cu);
L_2912F41:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_2912F45:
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
    esp -= 4; M32(esp) = 0x2912F6Eu; SPILL(); f_2910B60(c); RELOAD();
L_2912F6E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_29129D0;
    goto L_2912F7C;
L_2912F7C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2912F7E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2912FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2912FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_2913011;
    goto L_2912FEB;
L_2912FEB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2912FF6u; SPILL(); f_2947FA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2913011;
    goto L_2912FFF;
L_2912FFF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x291300Au; SPILL(); f_2948F10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
L_2913011:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_2913022;
    goto L_2913014;
L_2913014:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x291301Fu; SPILL(); f_2949560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2913022:
    (void)sub32(TL32((uint32_t)(0x2A536A4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2913041;
    goto L_291302B;
L_291302B:
    { uint32_t v_ = 0x29BEDF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x2913036u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2913041:
    (void)sub32(TL32((uint32_t)(0x2A536ACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2913060;
    goto L_291304A;
L_291304A:
    { uint32_t v_ = 0x29BEDBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x2913055u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2913060:
    (void)sub32(TL32((uint32_t)(0x2A5374Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_291307F;
    goto L_2913069;
L_2913069:
    { uint32_t v_ = 0x29BED80u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x2913074u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_291307F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BED68u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = 0x2913089u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x2A280CCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29130AB;
    goto L_2913095;
L_2913095:
    { uint32_t v_ = 0x29BED2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x29130A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29130AB:
    (void)sub32(TL32((uint32_t)(0x2A53750u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29130CA;
    goto L_29130B4;
L_29130B4:
    { uint32_t v_ = 0x29BECF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x29130BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29130CA:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BECE4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29130DAu; SPILL(); f_295EFC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29130F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29130F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(0x2A280CCu), (uint32_t)((uint32_t)0x0u));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2913117;
    goto L_2913103;
L_2913103:
    esp -= 4; M32(esp) = 0x2913108u; SPILL(); f_2949760(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2913117;
    goto L_291310E;
L_291310E:
    esp -= 4; M32(esp) = 0x2913113u; SPILL(); f_29490E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
L_2913117:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_291311F;
    goto L_291311A;
L_291311A:
    goto L_2948060;
L_291311F:
    esp += 4; SPILL(); return;
L_2948060:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x2A5360Cu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2948088;
    goto L_294806A;
L_294806A:
    TS32((uint32_t)(0x2A53600u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A53604u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A53608u), (uint32_t)(eax));
    TS8((uint32_t)(0x2A5360Cu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(0x2A53610u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A53614u), (uint32_t)(eax));
L_2948088:
    esp += 4; SPILL(); return;
}

void f_2913120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2913130u; SPILL(); f_2911280(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x102F0u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_291318C;
    goto L_291313C;
L_291313C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x102E4u)));
L_2913142:
    (void)sub32(TL32((uint32_t)(edx)), edi, &f);
    if (f.zf) goto L_2913157;
    goto L_2913146;
L_2913146:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x104u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2913142;
    goto L_2913151;
L_2913151:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2913157:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_291318C;
    goto L_291315C;
L_291315C:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913186;
    goto L_2913163;
L_2913163:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x104u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x104u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x102E4u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x104u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913183u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2913186:
    TS32((uint32_t)(esi + 0x102F0u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x102F0u)), &f)));
L_291318C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29131A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29131A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10380u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29131D8u; SPILL(); f_29114B0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_2913201;
    goto L_29131E2;
L_29131E2:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x29131FBu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2913201:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10384u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + edx*4 + 0x8u));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2913226u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2913350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC70Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2913384u; SPILL(); f_2911790(c); RELOAD();
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_29133AD;
    goto L_2913390;
L_2913390:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29133AA;
    goto L_2913397;
L_2913397:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29133A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_29133AA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_29133AD:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_29133DD;
    goto L_29133C0;
L_29133C0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29133DA;
    goto L_29133C7;
L_29133C7:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29133D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_29133DA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_29133DD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29133F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29133F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC73Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2913424u; SPILL(); f_2911B60(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_291344F;
    goto L_2913432;
L_2913432:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_291344C;
    goto L_2913439;
L_2913439:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913449u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_291344C:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_291344F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2913481;
    goto L_2913464;
L_2913464:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_291347E;
    goto L_291346B;
L_291346B:
    edx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x291347Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_291347E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2913481:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29134A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29134A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2913508;
    goto L_29134D8;
L_29134D8:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (f.zf) goto L_29134F7;
    goto L_29134E7;
L_29134E7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*4), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x29134F1u; SPILL(); f_2911FA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_29134F7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*4 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x2913502u; SPILL(); f_2911FA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2913508:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x2913512u; SPILL(); f_2911FA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2913520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2913578;
    goto L_291354F;
L_291354F:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (f.zf) goto L_2913569;
    goto L_291355B;
L_291355B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*8), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2913564u; SPILL(); f_2912550(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2913569:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2913573u; SPILL(); f_2912550(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2913578:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2913581u; SPILL(); f_2912550(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2913590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_29135F4;
    goto L_29135C5;
L_29135C5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29135E3;
    goto L_29135D3;
L_29135D3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x29135DDu; SPILL(); f_29129B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_29135E3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x29135EEu; SPILL(); f_29129B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_29135F4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x29135FEu; SPILL(); f_29129B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2913610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2913659;
    goto L_291363B;
L_291363B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913659u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2913659:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291366Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913685u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFC4u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29136B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x270u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x264u));
    esp -= 4; M32(esp) = 0x29136C7u; SPILL(); f_29115B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x264u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x14u)), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x18u)), &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x14u)), &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x18u)), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x14u)), &f));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x18u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913738u; SPILL(); f_2901010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2913748u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2913750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC76Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x144u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29137A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29137BF;
    goto L_29137A9;
L_29137A9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEEA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x29137B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29139B2;
L_29137BF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29137CBu; SPILL(); f_2941250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    esp -= 4; M32(esp) = 0x29137E0u; SPILL(); f_2943050(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10304u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913811;
    goto L_29137EC;
L_29137EC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x102F8u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFEE4u)));
    esp = (uint32_t)((uint32_t)(esp));
L_2913800:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_291380D;
    goto L_2913805;
L_2913805:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2913800;
    goto L_291380D;
L_291380D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2913815;
    goto L_2913811;
L_2913811:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2913894;
    goto L_2913815;
L_2913815:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEEAu));
    esp -= 4; M32(esp) = 0x2913827u; SPILL(); f_2943050(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10304u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x102FCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_291384B;
    goto L_291383A;
L_291383A:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x102F8u));
    esp -= 4; M32(esp) = 0x291384Bu; SPILL(); f_290AB70(c); RELOAD();
L_291384B:
    TS32((uint32_t)(esi + 0x10304u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10304u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10304u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x102F8u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10308u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_291387D;
    goto L_291386A;
L_291386A:
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x291387Au; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_291387D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x102F8u)));
    eax = (uint32_t)((uint32_t)(ecx + edi*2));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2913894;
    goto L_291388A;
L_291388A:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFEEAu)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
L_2913894:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB0u));
    esp -= 4; M32(esp) = 0x29138A4u; SPILL(); f_29477F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29138C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2913907;
    goto L_29138C8;
L_29138C8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEE7Cu; esp -= 4; M32(esp) = v_; }
L_29138CE:
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x29138D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEB8u)), esi, &f);
    if ((f.sf != f.of)) goto L_2913900;
    goto L_29138E6;
L_29138E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2913900;
    goto L_29138F0;
L_29138F0:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913900u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2913900:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29139B2;
L_2913907:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913913u; SPILL(); f_290A670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2913956;
    goto L_291391A;
L_291391A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEE54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x2913926u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEB8u)), esi, &f);
    if ((f.sf != f.of)) goto L_2913952;
    goto L_2913938;
L_2913938:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2913952;
    goto L_2913942;
L_2913942:
    edx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913952u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2913952:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29139B2;
L_2913956:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x29BE048u)); esp -= 4; M32(esp) = 0x2913978u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2913987;
    goto L_291397C;
L_291397C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEE28u; esp -= 4; M32(esp) = v_; }
    goto L_29138CE;
L_2913987:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEB8u)), esi, &f);
    if ((f.sf != f.of)) goto L_29139B0;
    goto L_2913996;
L_2913996:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_29139B0;
    goto L_29139A0;
L_29139A0:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29139B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29139B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_29139B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x29139CAu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29139D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29139D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x168u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29139FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2913A39;
    goto L_29139FE;
L_29139FE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2913A12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2913A39;
    goto L_2913A16;
L_2913A16:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEECCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x2913A22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2913A33u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2913A39:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913A4Bu; SPILL(); f_2941570(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913A57u; SPILL(); f_2941250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    esp -= 4; M32(esp) = 0x2913A6Cu; SPILL(); f_2943050(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10318u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913A96;
    goto L_2913A78;
L_2913A78:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1030Cu)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFEF0u)));
L_2913A85:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_2913A92;
    goto L_2913A8A;
L_2913A8A:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2913A85;
    goto L_2913A92;
L_2913A92:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2913A9E;
    goto L_2913A96;
L_2913A96:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2913B22;
    goto L_2913A9E;
L_2913A9E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF6u));
    esp -= 4; M32(esp) = 0x2913AB0u; SPILL(); f_2943050(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10310u)));
    esi = (uint32_t)((uint32_t)(edi + 0x1030Cu));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2913AD3;
    goto L_2913AC6;
L_2913AC6:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2913AD3u; SPILL(); f_290AB70(c); RELOAD();
L_2913AD3:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913AF8;
    goto L_2913AE5;
L_2913AE5:
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913AF5u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2913AF8:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*2));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2913B0B;
    goto L_2913B01;
L_2913B01:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFEF6u)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
L_2913B0B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913B22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2913B22:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2913B30u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2913B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x102F0u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913B77;
    goto L_2913B55;
L_2913B55:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x102E4u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x102E4u));
L_2913B61:
    (void)sub32(TL32((uint32_t)(edx)), ebx, &f);
    if (f.zf) goto L_2913B72;
    goto L_2913B65;
L_2913B65:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x104u, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_2913B61;
    goto L_2913B70;
L_2913B70:
    goto L_2913B77;
L_2913B72:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2913B8B;
    goto L_2913B77;
L_2913B77:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x102F0u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x102E4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2913B8Bu; SPILL(); f_2911620(c); RELOAD();
L_2913B8B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x104u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913BA7u; SPILL(); f_29A2271(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2913BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2913BD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2913BFA;
    goto L_2913BDD;
L_2913BDD:
    eax = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913BEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2913BFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2913BFA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2913C05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2913C15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2913C25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x25Cu)));
    esi = (uint32_t)((uint32_t)(ebx + 0x250u));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913C53;
    goto L_2913C37;
L_2913C37:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)((uint32_t)(esp));
L_2913C40:
    (void)sub32(TL32((uint32_t)(edx)), edi, &f);
    if (f.zf) goto L_2913C4E;
    goto L_2913C44;
L_2913C44:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2913C40;
    goto L_2913C4C;
L_2913C4C:
    goto L_2913C53;
L_2913C4E:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2913CA5;
    goto L_2913C53;
L_2913C53:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2913C6C;
    goto L_2913C5F;
L_2913C5F:
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2913C6Cu; SPILL(); f_290AC00(c); RELOAD();
L_2913C6C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913C93;
    goto L_2913C7E;
L_2913C7E:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913C90u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2913C93:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)((uint32_t)(ecx + ebx*4));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2913CB2;
    goto L_2913C9C;
L_2913C9C:
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_2913CA5:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x148u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913CB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2913CB2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2913CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC7ABu; esp -= 4; M32(esp) = v_; }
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
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x25Cu)));
    esi = (uint32_t)((uint32_t)(ecx + 0x250u));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913EE9;
    goto L_2913CFB;
L_2913CFB:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2913D00:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi)), ebx, &f);
    if (f.zf) goto L_2913D23;
    goto L_2913D07;
L_2913D07:
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2913D00;
    goto L_2913D0F;
L_2913D0F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2913D23:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2913EE9;
    goto L_2913D2C;
L_2913D2C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x25Cu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2913DDC;
    goto L_2913D3B;
L_2913D3B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913D5B;
    goto L_2913D44;
L_2913D44:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913D58u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2913D5B:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0xCu)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2913D78;
    goto L_2913D6B;
L_2913D6B:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2913D78u; SPILL(); f_290AC00(c); RELOAD();
L_2913D78:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913D9F;
    goto L_2913D8A;
L_2913D8A:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913D9Cu; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2913D9F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2913DAA;
    goto L_2913DA8;
L_2913DA8:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2913DAA:
    (void)sub8(TL8((uint32_t)(0x2A280D0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2913DDC;
    goto L_2913DB3;
L_2913DB3:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913DC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2913DCD;
    goto L_2913DC8;
L_2913DC8:
    eax = (uint32_t)((uint32_t)0x29BEF1Cu);
L_2913DCD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEF08u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x2913DD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2913DDC:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913DE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2913E9F;
    goto L_2913DF1;
L_2913DF1:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    edx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2913E06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2A5374Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913E13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2913E9F;
    goto L_2913E1B;
L_2913E1B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53744u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913E28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913E9C;
    goto L_2913E33;
L_2913E33:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
L_2913E35:
    (void)sub32(TL32((uint32_t)(edx)), ebx, &f);
    if (f.zf) goto L_2913E43;
    goto L_2913E39;
L_2913E39:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2913E35;
    goto L_2913E41;
L_2913E41:
    goto L_2913E9C;
L_2913E43:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2913E9C;
    goto L_2913E48;
L_2913E48:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2913E50u; SPILL(); f_290FAB0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2913E6A;
    goto L_2913E5D;
L_2913E5D:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2913E6Au; SPILL(); f_290AC00(c); RELOAD();
L_2913E6A:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913E91;
    goto L_2913E7C;
L_2913E7C:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913E8Eu; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2913E91:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2913E9C;
    goto L_2913E9A;
L_2913E9A:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2913E9C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2913E9F:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913EA6u; SPILL(); f_2943610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2913EC9;
    goto L_2913EB7;
L_2913EB7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BEEF4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2913EC7u; SPILL(); f_2943650(c); RELOAD();
    goto L_2913ECB;
L_2913EC9:
    eax = (uint32_t)(logic32(0, &f));
L_2913ECB:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A53750u)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2913EE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2913EE9:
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

void f_2913F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x250u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913F9B;
    goto L_2913F17;
L_2913F17:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2913F20:
    (void)sub32(TL32((uint32_t)(edx)), edi, &f);
    if (f.zf) goto L_2913F32;
    goto L_2913F24;
L_2913F24:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2913F20;
    goto L_2913F2C;
L_2913F2C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2913F32:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2913F9A;
    goto L_2913F37;
L_2913F37:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913F55;
    goto L_2913F3E;
L_2913F3E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913F52u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2913F55:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2913F70;
    goto L_2913F65;
L_2913F65:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2913F70u; SPILL(); f_290AC00(c); RELOAD();
L_2913F70:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2913F92;
    goto L_2913F80;
L_2913F80:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2913F8Fu; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2913F92:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2913F9A;
    goto L_2913F98;
L_2913F98:
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_2913F9A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2913F9B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2913FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913FA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2913FA9u; SPILL(); f_2911850(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2913FDA;
    goto L_2913FB0;
L_2913FB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2913FB1:
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2913FCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2913FD2u; SPILL(); f_29118F0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2913FB1;
    goto L_2913FD9;
L_2913FD9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2913FDA:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2911790(c); return; }
}

void f_2913FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2913FF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2913FF9u; SPILL(); f_2911C10(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2914042;
    goto L_2914006;
L_2914006:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2914010;
L_2914010:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291402Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2914034u; SPILL(); f_2911CE0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2914010;
    goto L_2914041;
L_2914041:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2914042:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2911B60(c); return; }
}

void f_2914050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC7DBu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2914084u; SPILL(); f_2911ED0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_29140AF;
    goto L_2914092;
L_2914092:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29140AC;
    goto L_2914099;
L_2914099:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29140A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_29140AC:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_29140AF:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_29140E1;
    goto L_29140C4;
L_29140C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29140DE;
    goto L_29140CB;
L_29140CB:
    edx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29140DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_29140DE:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_29140E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2914120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10348u));
    esp -= 4; M32(esp) = 0x2914134u; SPILL(); f_2911C10(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_2914173;
    goto L_291413F;
L_291413F:
L_2914140:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1034Cu)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_291415C;
    goto L_2914153;
L_2914153:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x291415Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_291415C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10348u));
    esp -= 4; M32(esp) = 0x2914168u; SPILL(); f_2911CE0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_2914140;
    goto L_2914173;
L_2914173:
    ecx = (uint32_t)((uint32_t)(esi + 0x10348u));
    esp -= 4; M32(esp) = 0x291417Eu; SPILL(); f_2913FF0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2914183u; SPILL(); f_29170C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x291418Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x220u));
    TS32((uint32_t)(esi + 0x2A0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x29141A4u; SPILL(); f_2949300(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x228u));
    esp -= 4; M32(esp) = 0x29141B0u; SPILL(); f_2949300(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x224u));
    esp -= 4; M32(esp) = 0x29141BCu; SPILL(); f_2949350(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_29141D3;
    goto L_29141C6;
L_29141C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29141CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28Cu), (uint32_t)(edi));
L_29141D3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29141F1;
    goto L_29141DD;
L_29141DD:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536A4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29141EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x290u), (uint32_t)(edi));
L_29141F1:
    TS32((uint32_t)(esi + 0x102F0u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x102ECu)), edi, &f);
    if ((f.sf != f.of)) goto L_2914225;
    goto L_29141FF;
L_29141FF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x102E4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_291421F;
    goto L_2914209;
L_2914209:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914219u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x102E4u), (uint32_t)(edi));
L_291421F:
    TS32((uint32_t)(esi + 0x102E8u), (uint32_t)(edi));
L_2914225:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x102E4u)));
    TS32((uint32_t)(esi + 0x102F4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x270u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x26Cu)), edi, &f);
    if ((f.sf != f.of)) goto L_2914265;
    goto L_291423F;
L_291423F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x264u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_291425F;
    goto L_2914249;
L_2914249:
    edx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914259u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x264u), (uint32_t)(edi));
L_291425F:
    TS32((uint32_t)(esi + 0x268u), (uint32_t)(edi));
L_2914265:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x264u)));
    TS32((uint32_t)(esi + 0x274u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x10304u), (uint32_t)(edi));
    ecx = (uint32_t)((uint32_t)(esi + 0x10320u));
    TS32((uint32_t)(esi + 0x10318u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2914288u; SPILL(); f_2911850(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29142C6;
    goto L_291428F;
L_291428F:
L_2914290:
    edx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10324u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29142B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10320u));
    esp -= 4; M32(esp) = 0x29142BFu; SPILL(); f_29118F0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2914290;
    goto L_29142C6;
L_29142C6:
    ecx = (uint32_t)((uint32_t)(esi + 0x10320u));
    esp -= 4; M32(esp) = 0x29142D1u; SPILL(); f_2911790(c); RELOAD();
    esp -= 4; M32(esp) = 0x29142D6u; SPILL(); f_2903DB0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0x2A53604u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29142EA;
    goto L_29142DF;
L_29142DF:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29142EA;
    goto L_29142E5;
L_29142E5:
    esp -= 4; M32(esp) = 0x29142EAu; SPILL(); f_2946240(c); RELOAD();
L_29142EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2914300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2914327;
    goto L_2914310;
L_2914310:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10320u));
    esp -= 4; M32(esp) = 0x2914322u; SPILL(); f_29116A0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2914333;
    goto L_2914327;
L_2914327:
    eax = (uint32_t)((uint32_t)0x29BE5B8u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2914333:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10324u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1030Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*2));
    esp -= 4; M32(esp) = 0x291434Eu; SPILL(); f_29430A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2914420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291443Cu; SPILL(); f_290FCB0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2914443u; SPILL(); f_290FDD0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2914456u; SPILL(); f_29134A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(edx + ecx*4 + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_291447A;
    goto L_291446A;
L_291446A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_291447A:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2914490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BC913u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BEF2Cu));
    esp -= 4; M32(esp) = 0x29144CCu; SPILL(); f_2907C30(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x220u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29144E0u; SPILL(); f_2949500(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x224u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x29144EFu; SPILL(); f_2949340(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x228u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esp -= 4; M32(esp) = 0x2914502u; SPILL(); f_2949500(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x230u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    esp -= 4; M32(esp) = 0x2914511u; SPILL(); f_2947020(c); RELOAD();
    TS32((uint32_t)(esi + 0x244u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x250u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x254u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x258u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x260u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x264u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x268u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x26Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x270u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x274u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x278u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x27Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x280u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x284u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x288u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x102E4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x102E8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x102ECu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x102F0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x102F4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x102F8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x102FCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10300u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10304u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10308u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1030Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10310u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10314u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10318u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1031Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10320u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10324u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10328u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1032Cu), (uint32_t)(ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x10330u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x10334u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10338u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x1033Cu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10324u)));
    TS32((uint32_t)(esi + 0x10340u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)0x29028F0u);
    (void)sub32(TL32((uint32_t)(esi + 0x10320u)), ebx, &f);
    if (!f.zf) goto L_291461D;
    goto L_2914617;
L_2914617:
    TS32((uint32_t)(esi + 0x10320u), (uint32_t)(edx));
L_291461D:
    TS32((uint32_t)(esi + 0x10348u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1034Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10350u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10354u), (uint32_t)(ebx));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x10358u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x1035Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1035Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x1035Eu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1034Cu)));
    TS32((uint32_t)(esi + 0x10360u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10348u)), ebx, &f);
    if (!f.zf) goto L_2914677;
    goto L_2914671;
L_2914671:
    TS32((uint32_t)(esi + 0x10348u), (uint32_t)(edx));
L_2914677:
    TS8((uint32_t)(esi + 0x10364u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x1036Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10368u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x10370u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x10378u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10374u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10380u), (uint32_t)((uint32_t)0x2907E10u));
    TS32((uint32_t)(esi + 0x10384u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10388u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1038Cu), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10384u)));
    TS32((uint32_t)(esi + 0x10390u), (uint32_t)((uint32_t)0xFFFFu));
    TS32((uint32_t)(esi + 0x10394u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x10398u), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x102C0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xB0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x30u), &f));
    TS8((uint32_t)(esi + 0x102C0u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2A0u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x102BCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x102CCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x102D0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x102C4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x290u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x294u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x24Cu), (uint32_t)(ebx));
    TS16((uint32_t)(esi + 0x240u), (uint16_t)(((uint16_t)ebx)));
    TS32((uint32_t)(esi + 0x22Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x102D4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x102D8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x102DCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x102E0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x102A4u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x102A8u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0x1037Cu), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2914770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914770:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2914780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x280u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1E0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29147A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29147A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_29147B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29147B0:
    eax = (uint32_t)((uint32_t)0x29BF1CCu);
    esp += 4; SPILL(); return;
}

void f_29147C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29147C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28Cu)));
    esp += 4; SPILL(); return;
}

void f_29147D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29147D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x25Cu)));
    esp += 4; SPILL(); return;
}

void f_29147E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29147E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x250u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2914800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BCA23u; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x29BEF2Cu));
    ecx = (uint32_t)((uint32_t)(edi + 0x10380u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xCu);
    esp -= 4; M32(esp) = 0x2914845u; SPILL(); f_2914050(c); RELOAD();
    esi = (uint32_t)((uint32_t)(edi + 0x10348u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    esp -= 4; M32(esp) = 0x2914859u; SPILL(); f_2913FF0(c); RELOAD();
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    esp -= 4; M32(esp) = 0x2914864u; SPILL(); f_29133F0(c); RELOAD();
    esi = (uint32_t)((uint32_t)(edi + 0x10320u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    esp -= 4; M32(esp) = 0x2914878u; SPILL(); f_2913FA0(c); RELOAD();
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    esp -= 4; M32(esp) = 0x2914883u; SPILL(); f_2913350(c); RELOAD();
    esi = (uint32_t)((uint32_t)(edi + 0x1030Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ebx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_29148B5;
    goto L_291489A;
L_291489A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29148B2;
    goto L_29148A0;
L_29148A0:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29148B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_29148B2:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_29148B5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_29148DC;
    goto L_29148C3;
L_29148C3:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29148D9;
    goto L_29148C7;
L_29148C7:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29148D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_29148D9:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_29148DC:
    esi = (uint32_t)((uint32_t)(edi + 0x102F8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_291490C;
    goto L_29148F1;
L_29148F1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2914909;
    goto L_29148F7;
L_29148F7:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914907u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2914909:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_291490C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2914933;
    goto L_291491A;
L_291491A:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2914930;
    goto L_291491E;
L_291491E:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x291492Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2914930:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2914933:
    esi = (uint32_t)((uint32_t)(edi + 0x102E4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2914963;
    goto L_2914948;
L_2914948:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2914960;
    goto L_291494E;
L_291494E:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x291495Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2914960:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2914963:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_291498A;
    goto L_2914971;
L_2914971:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2914987;
    goto L_2914975;
L_2914975:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914985u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2914987:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_291498A:
    esi = (uint32_t)((uint32_t)(edi + 0x278u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x12u);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_29149BA;
    goto L_291499F;
L_291499F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29149B7;
    goto L_29149A5;
L_29149A5:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29149B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_29149B7:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_29149BA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_29149E1;
    goto L_29149C8;
L_29149C8:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29149DE;
    goto L_29149CC;
L_29149CC:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29149DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_29149DE:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_29149E1:
    esi = (uint32_t)((uint32_t)(edi + 0x264u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x13u);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2914A11;
    goto L_29149F6;
L_29149F6:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2914A0E;
    goto L_29149FC;
L_29149FC:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914A0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2914A0E:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2914A11:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2914A38;
    goto L_2914A1F;
L_2914A1F:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2914A35;
    goto L_2914A23;
L_2914A23:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914A33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2914A35:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2914A38:
    esi = (uint32_t)((uint32_t)(edi + 0x250u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x14u);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2914A68;
    goto L_2914A4D;
L_2914A4D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2914A65;
    goto L_2914A53;
L_2914A53:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914A63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2914A65:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2914A68:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2914A8F;
    goto L_2914A76;
L_2914A76:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2914A8C;
    goto L_2914A7A;
L_2914A7A:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914A8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_2914A8C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_2914A8F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(TL32((uint32_t)(edi + 0x238u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2914AC1;
    goto L_2914A9B;
L_2914A9B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x230u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2914ABB;
    goto L_2914AA5;
L_2914AA5:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914AB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x230u), (uint32_t)(ebx));
L_2914ABB:
    TS32((uint32_t)(edi + 0x234u), (uint32_t)(ebx));
L_2914AC1:
    ecx = (uint32_t)((uint32_t)(edi + 0x228u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esp -= 4; M32(esp) = 0x2914AD0u; SPILL(); f_2949390(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x224u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x2914ADFu; SPILL(); f_29493C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x220u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x2914AEDu; SPILL(); f_2949390(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x2914AFCu; SPILL(); f_2907B90(c); RELOAD();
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

void f_2914B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10380u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2914B41u; SPILL(); f_29114B0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_2914B5D;
    goto L_2914B4B;
L_2914B4B:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10380u));
    esp -= 4; M32(esp) = 0x2914B5Au; SPILL(); f_2914420(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_2914B5D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10384u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4 + 0x8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2914B85u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2914B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2914BBDu; SPILL(); f_29102B0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2914BC4u; SPILL(); f_2910490(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2914BD7u; SPILL(); f_2913590(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2914BF5;
    goto L_2914BEA;
L_2914BEA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_2914BF5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2914C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2914C0Bu; SPILL(); f_2914800(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2914C1A;
    goto L_2914C11;
L_2914C11:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2914C17u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2914C1A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2914C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2914C7C;
    goto L_2914C42;
L_2914C42:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2914C47:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2914C47;
    goto L_2914C4E;
L_2914C4E:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914C61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2914C7C;
    goto L_2914C65;
L_2914C65:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    goto L_2914C70;
L_2914C70:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2914C70;
    goto L_2914C7A;
L_2914C7A:
    goto L_2914C7E;
L_2914C7C:
    eax = (uint32_t)(logic32(0, &f));
L_2914C7E:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2914C94u; SPILL(); f_2910070(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2914C9Bu; SPILL(); f_29103D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2914CADu; SPILL(); f_2913520(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2914CC9;
    goto L_2914CBE;
L_2914CBE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_2914CC9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2914CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2914D25;
    goto L_2914CEE;
L_2914CEE:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2914CF3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2914CF3;
    goto L_2914CFA;
L_2914CFA:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2914D0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2914D25;
    goto L_2914D11;
L_2914D11:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
L_2914D18:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2914D18;
    goto L_2914D22;
L_2914D22:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2914D27;
L_2914D25:
    eax = (uint32_t)(logic32(0, &f));
L_2914D27:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2914D39u; SPILL(); f_2914B90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2914D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x118u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2914D76u; SPILL(); f_2941570(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2914D82u; SPILL(); f_2941250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    esp -= 4; M32(esp) = 0x2914D97u; SPILL(); f_2943050(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10318u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2914E73;
    goto L_2914DA7;
L_2914DA7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1030Cu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFEF4u)));
L_2914DB4:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edx), &f);
    if (f.zf) goto L_2914DD4;
    goto L_2914DB9;
L_2914DB9:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_2914DB4;
    goto L_2914DC1;
L_2914DC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2914DCEu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2914DD4:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2914DF2;
    goto L_2914DD8;
L_2914DD8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    ecx = (uint32_t)((uint32_t)(edi + 0x10320u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2914DF0u; SPILL(); f_29116A0(c); RELOAD();
    goto L_2914DF5;
L_2914DF2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2914DF5:
    ecx = (uint32_t)((uint32_t)(edi + 0x10320u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2914E60;
    goto L_2914DFF;
L_2914DFF:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2914E60;
    goto L_2914E04;
L_2914E04:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x1Cu)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2914E60;
    goto L_2914E09;
L_2914E09:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38928u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2914E3A;
    goto L_2914E12;
L_2914E12:
    TS32((uint32_t)(0x2A38928u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38928u)) | (uint32_t)0x1u), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2A38918u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A3891Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38920u), (uint32_t)(edx));
    TS32((uint32_t)(0x2A38924u), (uint32_t)((uint32_t)0x1u));
    goto L_2914E3D;
L_2914E3A:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2914E3D:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2914E52;
    goto L_2914E41;
L_2914E41:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    goto L_2914E57;
L_2914E52:
    edx = (uint32_t)((uint32_t)0x2A38918u);
L_2914E57:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2914E66;
    goto L_2914E60;
L_2914E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2914E66u; SPILL(); f_2914C30(c); RELOAD();
L_2914E66:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10324u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0x14u), (uint32_t)(esi));
L_2914E73:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2914E80u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2914E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2914E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BCA4Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3B0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x15Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC74u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFC6Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFC70u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2914EE3u; SPILL(); f_29A1E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x505u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x160u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE178u)); esp -= 4; M32(esp) = 0x2914EFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29150C1;
    goto L_2914F07;
L_2914F07:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD80u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29150B4;
    goto L_2914F14;
L_2914F14:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2914F20u; SPILL(); f_2941B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2914F23:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2A220D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2914F33u; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2914F48;
    goto L_2914F3A;
L_2914F3A:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0xCu, &f);
    if (f.cf) goto L_2914F23;
    goto L_2914F42;
L_2914F42:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
L_2914F48:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF1DCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2914F5Fu; SPILL(); f_29415E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC58u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    ecx = (uint32_t)((uint32_t)(ebx + 0x10348u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFC58u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2914F80u; SPILL(); f_2911A60(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_29150A5;
    goto L_2914F91;
L_2914F91:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC70u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1A8u)); esp -= 4; M32(esp) = 0x2914FA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2915089;
    goto L_2914FAD;
L_2914FAD:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x102CCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFC68u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(0x29BE1ACu)); esp -= 4; M32(esp) = 0x2914FC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC68u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC64u));
    esp -= 4; M32(esp) = 0x2914FE8u; SPILL(); f_2909FC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_291507B;
    goto L_2914FF3;
L_2914FF3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC68u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2914FFFu; SPILL(); f_2915540(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2915072;
    goto L_2915008;
L_2915008:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC68u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC64u));
    esp -= 4; M32(esp) = 0x2915029u; SPILL(); f_2909FC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2915072;
    goto L_2915030;
L_2915030:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915037u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFC6Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2915063;
    goto L_291504B;
L_291504B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC60u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC64u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2915061u; SPILL(); f_2915260(c); RELOAD();
    goto L_2915065;
L_2915063:
    eax = (uint32_t)(logic32(0, &f));
L_2915065:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFC6Cu)) = (uint32_t)(eax);
L_2915072:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915078u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_291507B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x102CCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1B0u)); esp -= 4; M32(esp) = 0x2915089u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2915089:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC6Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x10348u));
    esp -= 4; M32(esp) = 0x29150A2u; SPILL(); f_2914CE0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_29150A5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1034Cu)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
L_29150B4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC70u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1A4u)); esp -= 4; M32(esp) = 0x29150C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29150C1:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x29150DBu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2915100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BF1E8u));
    if (f.zf) goto L_291511B;
    goto L_2915112;
L_2915112:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915118u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_291511B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2915130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    (void)sub8(TL8((uint32_t)(ecx + 0x5u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_291515B;
    goto L_291514B;
L_291514B:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x291515Bu; SPILL(); f_29085D0(c); RELOAD();
L_291515B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2915160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2915160u: goto L_2915160; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2915170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915170:
    esp += 12; SPILL(); return;
}

void f_2915180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29151A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29151A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29151B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29151B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), edi, &f);
    if (!f.zf) goto L_29151D2;
    goto L_29151C9;
L_29151C9:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ebx, &f);
    if (!f.zf) goto L_29151D2;
    goto L_29151CE;
L_29151CE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29151D4;
L_29151D2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_29151D4:
    (void)sub8(TL8((uint32_t)(esi + 0x5u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    if (f.zf) goto L_2915249;
    goto L_29151E0;
L_29151E0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2915249;
    goto L_29151E4;
L_29151E4:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2915249;
    goto L_29151E8;
L_29151E8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_291520B;
    goto L_29151EC;
L_29151EC:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2915211;
    goto L_29151F2;
L_29151F2:
    esp -= 4; M32(esp) = 0x29151F7u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2915204u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_291520B:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2915220;
    goto L_2915211;
L_2915211:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x291521Du; SPILL(); f_2908450(c); RELOAD();
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
L_2915220:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x2915234u; SPILL(); f_2909A60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2915246u; SPILL(); f_2909A30(c); RELOAD();
    TS8((uint32_t)(esi + 0x5u), (uint8_t)(((uint8_t)eax)));
L_2915249:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2915250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915250:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esp += 4; SPILL(); return;
}

void f_2915260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BCA88u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BF21Cu));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x5u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x29152CEu; SPILL(); f_29151B0(c); RELOAD();
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_29152F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29152F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BCAB8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BF21Cu));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_291533E;
    goto L_291532C;
L_291532C:
    esp -= 4; M32(esp) = 0x2915331u; SPILL(); f_29170C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291533Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_291533E:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BF1E8u));
    if (f.zf) goto L_291535A;
    goto L_2915351;
L_2915351:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915357u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_291535A:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2915370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x5u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29153F5;
    goto L_291537F;
L_291537F:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2915398;
    goto L_2915385;
L_2915385:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2915398u; SPILL(); f_29151B0(c); RELOAD();
L_2915398:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x29153A6u; SPILL(); f_290D910(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x17u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x15u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x29153C4u; SPILL(); f_29081E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29153D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A28560u);
    esp -= 4; M32(esp) = 0x29153F5u; SPILL(); f_290D940(c); RELOAD();
L_29153F5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2915415u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2915435u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2915455u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0xCu)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x291547Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915486u; SPILL(); f_29A1E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29154A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29154B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29154B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0x10u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29154CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29154DAu; SPILL(); f_29A1E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29154F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29154F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2915505u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915510:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2915520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915520:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_2915530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915530:
    esp += 4; SPILL(); return;
}

void f_2915540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2915555u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2915575u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1DCu)); esp -= 4; M32(esp) = 0x291558Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2915598;
    goto L_2915595;
L_2915595:
    SPILL(); rt_int3(c, 0x2915595u);
    { SPILL(); f_2915596(c); return; }
L_2915598:
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D8u)); esp -= 4; M32(esp) = 0x291559Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D4u)); esp -= 4; M32(esp) = 0x29155A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915596(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915596:
    goto L_29155A9;
L_29155A9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29155B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29155B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29155BAu; SPILL(); f_2915580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29155C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29155C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29155CAu; SPILL(); f_2915580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29155D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29155D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_29155E1;
    goto L_29155DD;
L_29155DD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29155E1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29155EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915600:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x29BF284u));
    { SPILL(); f_2919FB0(c); return; }
}

void f_2915610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x291563Bu; SPILL(); f_2941790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x2915646u; SPILL(); f_29430A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915653u; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2915699;
    goto L_291565A;
L_291565A:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2915699;
    goto L_2915669;
L_2915669:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0x10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2915699;
    goto L_2915678;
L_2915678:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x1Au)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x100u), &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) & eax), &f);
    if (f.zf) goto L_2915699;
    goto L_2915686;
L_2915686:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2915693u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2915699:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29156A6u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29156B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29156B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x48u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x4Cu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29156D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29156D0:
    { uint32_t v_ = 0x29BF2BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C0u)); esp -= 4; M32(esp) = 0x29156DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29156E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29156E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2915700u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2915740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915740:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2915748u; SPILL(); f_2919EF0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BF284u));
    M32((uint32_t)(esi + 0x48u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x4Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_29157F9;
    goto L_291577E;
L_291577E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2915796;
    goto L_291578A;
L_291578A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_29157A9;
L_2915796:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_291579F;
    goto L_291579A;
L_291579A:
    eax = (uint32_t)((uint32_t)0x2u);
L_291579F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29157CB;
    goto L_29157A3;
L_29157A3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_29157A3;
    goto L_29157A9;
L_29157A9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29157CB;
    goto L_29157AD;
L_29157AD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29157C0;
    goto L_29157B1;
L_29157B1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29157C0;
    goto L_29157B6;
L_29157B6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29157CB;
L_29157C0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_29157C0;
    goto L_29157CB;
L_29157CB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_29157F0;
    goto L_29157E0;
L_29157E0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29157E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29157F0:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29157F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_29157F9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2915800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x2A22448u)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL8((uint32_t)(edx + esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(esi*8));
    edx = (uint32_t)(sub32(edx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    esi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + edx + 0x8u)));
    c->xmm[0].f[0] = (float)(int32_t)esi;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x48u));
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + edx + 0xAu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)esi;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x48u));
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(edi), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + edx + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x48u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2915890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x2A22448u)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + edx + 0x16u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(edx*8));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + esi*2)));
    eax = (uint32_t)((uint32_t)(eax + esi*2));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x8u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0x2u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0xAu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    esi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(add32(edx, esi, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x8u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0x6u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0xAu)));
    edx = (uint32_t)(add32(edx, eax, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2915950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915950:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A22448u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_29159D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29159D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_29159EF;
    goto L_29159E4;
L_29159E4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29159EFu; SPILL(); f_2915770(c); RELOAD();
L_29159EF:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2915A1C;
    goto L_2915A04;
L_2915A04:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915A19u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2915A1C:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    if (f.zf) goto L_2915A42;
    goto L_2915A25;
L_2915A25:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
L_2915A42:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2915AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x218u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2915E0B;
    goto L_2915AF8;
L_2915AF8:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2915E0B;
    goto L_2915B01;
L_2915B01:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915B14u; SPILL(); f_2941790(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915B20u; SPILL(); f_2941250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF2u));
    esp -= 4; M32(esp) = 0x2915B35u; SPILL(); f_2943050(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A22454u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2915B71;
    goto L_2915B41;
L_2915B41:
    eax = (uint32_t)(TL32((uint32_t)(0x2A22448u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDF2u)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2915B50:
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(eax)), &f);
    if (f.zf) goto L_2915B5F;
    goto L_2915B55;
L_2915B55:
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf != f.of)) goto L_2915B50;
    goto L_2915B5D;
L_2915B5D:
    goto L_2915B71;
L_2915B5F:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x2A22448u)), &f));
    if (!f.zf) goto L_2915CDF;
    goto L_2915B71;
L_2915B71:
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x2915B80u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF2F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2915BA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2915DF6;
    goto L_2915BAC;
L_2915BAC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2915DF6;
    goto L_2915BBA;
L_2915BBA:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x544E4656u, &f);
    if (!f.zf) goto L_2915DF6;
    goto L_2915BC6;
L_2915BC6:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2915DF6;
    goto L_2915BD0;
L_2915BD0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A22454u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2A22448u);
    esp -= 4; M32(esp) = 0x2915BE1u; SPILL(); f_29159D0(c); RELOAD();
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x2A22448u)), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF2u));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2915C01u; SPILL(); f_2943050(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDF2u)));
    { uint32_t v_ = 0x116u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2915C15u; SPILL(); f_2915540(c); RELOAD();
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x45u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    M16(edi) = M16(esi); esi += (c->df ? -2 : 2); edi += (c->df ? -2 : 2);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x14u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0xEu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915C46u; SPILL(); f_2915540(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x116u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915C6Fu; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp -= 4; M32(esp) = 0x2915C77u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x150u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2915C8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF2E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915CA8u; SPILL(); f_29415E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp -= 4; M32(esp) = 0x2915CB0u; SPILL(); f_2915F20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x134u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE518u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2915CCDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2915CD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
L_2915CDF:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(esi + 0x48u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x4Cu)) = c->xmm[0].u[0];
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2915D10;
    goto L_2915D07;
L_2915D07:
    ecx = (uint32_t)((uint32_t)0x810u);
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(((uint16_t)ecx)));
L_2915D10:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2915D19;
    goto L_2915D14;
L_2915D14:
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x1Au)) | (uint16_t)0x1u), &f)));
L_2915D19:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2915D2B;
    goto L_2915D1D;
L_2915D1D:
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x1Au)) | (uint16_t)0x20u), &f)));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(esi + 0x1Eu), (uint16_t)(((uint16_t)edx)));
L_2915D2B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2915D38;
    goto L_2915D2F;
L_2915D2F:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(((uint16_t)ecx)));
L_2915D38:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2915D4C;
    goto L_2915D3C;
L_2915D3C:
    edx = (uint32_t)((uint32_t)0x200u);
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x1Au)) | ((uint16_t)edx)), &f)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x24u)) | (uint32_t)0x2000000u), &f)));
L_2915D4C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2915D60;
    goto L_2915D50;
L_2915D50:
    eax = (uint32_t)((uint32_t)0x80u);
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x1Au)) | ((uint16_t)eax)), &f)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x24u)) | (uint32_t)0x1000000u), &f)));
L_2915D60:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2915D79;
    goto L_2915D69;
L_2915D69:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x24u)) | (uint32_t)0x10000000u), &f)));
    ecx = (uint32_t)((uint32_t)0x100u);
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x1Au)) | ((uint16_t)ecx)), &f)));
L_2915D79:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0xCu)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS8((uint32_t)(esi + 0x25u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0xEu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS8((uint32_t)(esi + 0x24u), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x12u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    TS8((uint32_t)(esi + 0x26u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF2u));
    esp -= 4; M32(esp) = 0x2915DD6u; SPILL(); f_2943050(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDF2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2915DF0u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2915DF6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2915E05u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2915E0B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2915E19u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2915E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915E20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38A34u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2915E75;
    goto L_2915E30;
L_2915E30:
    TS32((uint32_t)(0x2A38A34u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38A34u)) | eax), &f)));
    { uint32_t v_ = 0x29BD830u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A38A18u), (uint32_t)((uint32_t)0x29BF26Cu));
    TS32((uint32_t)(0x2A38A20u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38A24u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38A28u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38A2Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38A30u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38A1Cu), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0x2915E72u; SPILL(); f_29A1A2F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2915E75:
    TS32((uint32_t)(0x2A2240Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A22404u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(0x2A22400u), (uint32_t)((uint32_t)0x2A224D4u));
    eax = (uint32_t)((uint32_t)0x2A22400u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915EA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2A38A54u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2915EF5;
    goto L_2915EB0;
L_2915EB0:
    TS32((uint32_t)(0x2A38A54u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A38A54u)) | eax), &f)));
    { uint32_t v_ = 0x29BD840u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2A38A38u), (uint32_t)((uint32_t)0x29BF25Cu));
    TS32((uint32_t)(0x2A38A40u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38A44u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38A48u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38A4Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38A50u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A38A3Cu), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x2915EF2u; SPILL(); f_29A1A2F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2915EF5:
    TS32((uint32_t)(0x2A22424u), (uint32_t)(esi));
    TS32((uint32_t)(0x2A2241Cu), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(0x2A22418u), (uint32_t)((uint32_t)0x2A226B4u));
    eax = (uint32_t)((uint32_t)0x2A22418u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915F20:
    eax = (uint32_t)((uint32_t)0x2A38AA0u);
    esp += 4; SPILL(); return;
}

void f_2915F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x28u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915F42u; SPILL(); f_2941570(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2915F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915F50:
    (void)sub8(TL8((uint32_t)(0x2A38BEDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2915F5F;
    goto L_2915F59;
L_2915F59:
    eax = (uint32_t)((uint32_t)0x29BF3CCu);
    esp += 4; SPILL(); return;
L_2915F5F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x2A22944u)), esi, &f);
    if (f.zf) goto L_2915F95;
    goto L_2915F6B;
L_2915F6B:
    edi = (uint32_t)((uint32_t)(ecx + 0x28u));
    eax = (uint32_t)((uint32_t)0x2A22944u);
L_2915F73:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2915F7Cu; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2915F95;
    goto L_2915F83;
L_2915F83:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(TL32((uint32_t)(esi*8 + 0x2A22944u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi*8 + 0x2A22944u));
    if (!f.zf) goto L_2915F73;
    goto L_2915F95;
L_2915F95:
    eax = (uint32_t)(TL32((uint32_t)(esi*8 + 0x2A22948u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2915FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2915FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_291605A;
    goto L_2915FC2;
L_2915FC2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2915FDA;
    goto L_2915FCE;
L_2915FCE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2915FED;
L_2915FDA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2915FE3;
    goto L_2915FDE;
L_2915FDE:
    eax = (uint32_t)((uint32_t)0x2u);
L_2915FE3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_291600B;
    goto L_2915FE7;
L_2915FE7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2915FE7;
    goto L_2915FED;
L_2915FED:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_291600B;
    goto L_2915FF1;
L_2915FF1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2916000;
    goto L_2915FF5;
L_2915FF5:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2916000;
    goto L_2915FFA;
L_2915FFA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_291600B;
L_2916000:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2916000;
    goto L_291600B;
L_291600B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_291603C;
    goto L_2916014;
L_2916014:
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
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2916033u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_291603C:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2916058u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_291605A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2916060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_29160EA;
    goto L_291606E;
L_291606E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2916086;
    goto L_291607A;
L_291607A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2916099;
L_2916086:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_291608F;
    goto L_291608A;
L_291608A:
    eax = (uint32_t)((uint32_t)0x8u);
L_291608F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29160BB;
    goto L_2916093;
L_2916093:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2916093;
    goto L_2916099;
L_2916099:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_29160BB;
    goto L_291609D;
L_291609D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29160B0;
    goto L_29160A1;
L_29160A1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29160B0;
    goto L_29160A6;
L_29160A6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29160BB;
L_29160B0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_29160B0;
    goto L_29160BB;
L_29160BB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_29160E1;
    goto L_29160D1;
L_29160D1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29160D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29160E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29160E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_29160EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29160F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29160F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_2916154;
    goto L_29160FE;
L_29160FE:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2916154;
    goto L_2916104;
L_2916104:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2916136;
    goto L_291610D;
L_291610D:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*8));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291612Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2916136:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2916152u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2916154:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2916160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2916189u; SPILL(); f_291A490(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2916190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29161ABu; SPILL(); f_291A3A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29161B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29161B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29161CBu; SPILL(); f_291A3F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29161D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29161D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29161EEu; SPILL(); f_291A310(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2916200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916225u; SPILL(); f_291A310(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916248;
    goto L_2916229;
L_2916229:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2916241u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2916248:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2916263u; SPILL(); f_291A250(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2916270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    esp -= 4; M32(esp) = 0x2916289u; SPILL(); f_291A360(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2916290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    esp -= 4; M32(esp) = 0x29162A9u; SPILL(); f_291A380(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29162B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29162B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29162CEu; SPILL(); f_291A310(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29162DF;
    goto L_29162D2;
L_29162D2:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29162DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29162DF:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29162F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29162F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x291630Bu; SPILL(); f_291A430(c); RELOAD();
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2916320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x291633Bu; SPILL(); f_291A430(c); RELOAD();
    eax = (uint32_t)(shr32(eax, (uint8_t)0xBu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2916350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2916361u; SPILL(); f_29A2080(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29163D0;
    goto L_2916368;
L_2916368:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916383u; SPILL(); f_291A310(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_29163B2;
    goto L_2916389;
L_2916389:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29163A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29163B2:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x29163C1u; SPILL(); f_291A250(c); RELOAD();
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29163D0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29163E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29163E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    esp -= 4; M32(esp) = 0x29163F9u; SPILL(); f_291A460(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2916400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29164B8;
    goto L_2916422;
L_2916422:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x291643Fu; SPILL(); f_291A310(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_291646D;
    goto L_2916449;
L_2916449:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x2916458u; SPILL(); f_291A250(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_291646D:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916477u; SPILL(); f_291A310(c); RELOAD();
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2916482;
    goto L_291647B;
L_291647B:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
L_2916482:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(((uint16_t)esi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916492u; SPILL(); f_291A310(c); RELOAD();
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2916498;
    goto L_2916496;
L_2916496:
    esi = (uint32_t)(logic32(0, &f));
L_2916498:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29164B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29164B8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_29164C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29164C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_29164F0;
    goto L_29164CA;
L_29164CA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi*8));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    goto L_29164E0;
L_29164E0:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x29164E9u; SPILL(); f_291A5B0(c); RELOAD();
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1Cu, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_29164E0;
    goto L_29164EF;
L_29164EF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29164F0:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), esi, &f);
    if ((f.sf != f.of)) goto L_291651D;
    goto L_29164FA;
L_29164FA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2916512;
    goto L_2916500;
L_2916500:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2916510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(esi));
L_2916512:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_291651D:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2916530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916530:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2916560;
    goto L_291653C;
L_291653C:
    esp = (uint32_t)((uint32_t)(esp));
L_2916540:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_291655A;
    goto L_291654A;
L_291654A:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2916551u; SPILL(); f_2919FB0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916557u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_291655A:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x20u)), &f);
    if ((f.sf != f.of)) goto L_2916540;
    goto L_2916560;
L_2916560:
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2916582;
    goto L_291656C;
L_291656C:
    esp = (uint32_t)((uint32_t)(esp));
L_2916570:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x2916579u; SPILL(); f_291A480(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1Cu, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2916570;
    goto L_2916582;
L_2916582:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2916590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_2916696;
    goto L_29165B6;
L_29165B6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x29165D0u; SPILL(); f_291A360(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ebx = (uint32_t)(TL16((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_2916695;
    goto L_29165F2;
L_29165F2:
    eax = (uint32_t)(edx);
L_29165F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_2916615;
    goto L_29165FD;
L_29165FD:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2916606u; SPILL(); f_291A360(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    goto L_291667A;
L_2916615:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x26u, &f);
    if (f.zf) goto L_291667A;
    goto L_291661B;
L_291661B:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((uint16_t)(int8_t)((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2916641u; SPILL(); f_2916400(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(eax));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_291667A;
    goto L_291665F;
L_291665F:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x291666Du; SPILL(); f_29A2B30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x2916675u; SPILL(); f_29A20A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_291667A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (!f.zf) goto L_29165F4;
    goto L_2916695;
L_2916695:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2916696:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29166A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29166A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_29166D3;
    goto L_29166B0;
L_29166B0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29166CC;
    goto L_29166B6;
L_29166B6:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29166C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_29166CC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_29166D3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_29166FF;
    goto L_29166DE;
L_29166DE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29166F8;
    goto L_29166E2;
L_29166E2:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29166F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_29166F8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_29166FF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2916710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_291672F;
    goto L_2916724;
L_2916724:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291672Fu; SPILL(); f_2915FB0(c); RELOAD();
L_291672F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_291676B;
    goto L_2916744;
L_2916744:
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916768u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_291676B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2916782;
    goto L_291677D;
L_291677D:
    esp -= 4; M32(esp) = 0x2916782u; SPILL(); f_291A570(c); RELOAD();
L_2916782:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2916800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916800:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x291682Au; SPILL(); f_29160F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x291683Au; SPILL(); f_2916710(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x64u, &f);
    if ((f.sf == f.of)) goto L_291687C;
    goto L_2916840;
L_2916840:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if ((f.sf != f.of)) goto L_291687C;
    goto L_2916845;
L_2916845:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x64u));
    { uint32_t v_ = 0x190u; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_291686A;
    goto L_2916858;
L_2916858:
    edx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2916868u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2916879;
L_291686A:
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2916879u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2916879:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_291687C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = 0x29BE5B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x291688Eu; SPILL(); f_29A371D(c); RELOAD();
    { uint32_t v_ = 0x29BE5B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x291689Au; SPILL(); f_29A371D(c); RELOAD();
    { uint32_t v_ = 0x29BE5B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29168A6u; SPILL(); f_29A371D(c); RELOAD();
    { uint32_t v_ = 0x29BE5B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29168B2u; SPILL(); f_29A371D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29168D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29168D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_291691E;
    goto L_29168E2;
L_29168E2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2916904u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2916910;
    goto L_2916908;
L_2916908:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x20u)), &f);
    if ((f.sf != f.of)) goto L_29168E2;
    goto L_291690E;
L_291690E:
    goto L_291691E;
L_2916910:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_29169AB;
    goto L_291691E;
L_291691E:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2916939;
    goto L_291692B;
L_291692B:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x2916939u; SPILL(); f_2916060(c); RELOAD();
L_2916939:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x20u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2916961;
    goto L_291694C;
L_291694C:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x291695Eu; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2916961:
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916968u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916978;
    goto L_291696F;
L_291696F:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2916976u; SPILL(); f_2919EF0(c); RELOAD();
    goto L_291697A;
L_2916978:
    eax = (uint32_t)(logic32(0, &f));
L_291697A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ecx + edi*4), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29169A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29169B4;
    goto L_29169A5;
L_29169A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
L_29169AB:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_29169B4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_29169CE;
    goto L_29169BE;
L_29169BE:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29169C5u; SPILL(); f_2919FB0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29169CBu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_29169CE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_29169F3;
    goto L_29169D8;
L_29169D8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29169F0u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_29169F3:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x20u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2916A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2916A51;
    goto L_2916A0F;
L_2916A0F:
L_2916A10:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2916A1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_2916A4B;
    goto L_2916A26;
L_2916A26:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2916A47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2916AAE;
    goto L_2916A4B;
L_2916A4B:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x20u)), &f);
    if ((f.sf != f.of)) goto L_2916A10;
    goto L_2916A51;
L_2916A51:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)((uint32_t)(edi + 0x14u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2916A6E;
    goto L_2916A61;
L_2916A61:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2916A6Eu; SPILL(); f_2916060(c); RELOAD();
L_2916A6E:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2916A95;
    goto L_2916A80;
L_2916A80:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916A92u; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2916A95:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916A9Cu; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916AB7;
    goto L_2916AA3;
L_2916AA3:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2916AAAu; SPILL(); f_2915740(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2916AB9;
L_2916AAE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2916AB7:
    ebx = (uint32_t)(logic32(0, &f));
L_2916AB9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2916ADAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2916AEC;
    goto L_2916ADE;
L_2916ADE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + edi*4), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2916AEC:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2916AF3u; SPILL(); f_2915600(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916AF9u; SPILL(); f_2915560(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2916B20;
    goto L_2916B06;
L_2916B06:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916B1Du; SPILL(); f_29410F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2916B20:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0xCu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2916B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2916B5Au; SPILL(); f_291A300(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2916B67;
    goto L_2916B5E;
L_2916B5E:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2916B67u; SPILL(); f_291A480(c); RELOAD();
L_2916B67:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x29BF458u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2916B79u; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916C29;
    goto L_2916B84;
L_2916B84:
    { uint32_t v_ = 0x29BF44Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916B8Fu; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916C29;
    goto L_2916B9A;
L_2916B9A:
    ebx = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = 0x29BF444u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916BA8u; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916C1B;
    goto L_2916BAF;
L_2916BAF:
    { uint32_t v_ = 0x29BF438u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916BBAu; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916C1B;
    goto L_2916BC1;
L_2916BC1:
    { uint32_t v_ = 0x29BF42Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916BCCu; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916C1B;
    goto L_2916BD3;
L_2916BD3:
    { uint32_t v_ = 0x29BF3C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916BDEu; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916C1B;
    goto L_2916BE5;
L_2916BE5:
    { uint32_t v_ = 0x29BF398u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916BF0u; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916C1B;
    goto L_2916BF7;
L_2916BF7:
    { uint32_t v_ = 0x29BF3B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916C02u; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916C1B;
    goto L_2916C09;
L_2916C09:
    { uint32_t v_ = 0x29BF424u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916C14u; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2916C29;
    goto L_2916C1B;
L_2916C1B:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2916C22u; SPILL(); f_2915F50(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
L_2916C29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2916C48u; SPILL(); f_29168D0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    if (f.zf) goto L_2916C7D;
    goto L_2916C53;
L_2916C53:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2916C73;
    goto L_2916C57;
L_2916C57:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2916C68u; SPILL(); f_291A5C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
L_2916C73:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2916D9A;
    goto L_2916C7D;
L_2916C7D:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2A2290Cu)), esi, &f);
    if (f.zf) goto L_2916CB9;
    goto L_2916C87;
L_2916C87:
    eax = (uint32_t)((uint32_t)0x2A2290Cu);
    esp = (uint32_t)((uint32_t)(esp));
L_2916C90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916C9Cu; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916D97;
    goto L_2916CA7;
L_2916CA7:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(TL32((uint32_t)(esi*4 + 0x2A2290Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi*4 + 0x2A2290Cu));
    if (!f.zf) goto L_2916C90;
    goto L_2916CB9;
L_2916CB9:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2916CC0u; SPILL(); f_2915F50(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2916CDB;
    goto L_2916CC6;
L_2916CC6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916CD0u; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916DFA;
    goto L_2916CDB;
L_2916CDB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2916CF7u; SPILL(); f_29168D0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2916D76;
    goto L_2916CFD;
L_2916CFD:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2916DA2;
    goto L_2916D05;
L_2916D05:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0xFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2916D1A;
    goto L_2916D16;
L_2916D16:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2916D3E;
    goto L_2916D1A;
L_2916D1A:
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2916D26;
    goto L_2916D22;
L_2916D22:
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(eax);
L_2916D26:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2916D3E;
    goto L_2916D2A;
L_2916D2A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916D3Eu; SPILL(); f_291A5C0(c); RELOAD();
L_2916D3E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    esp -= 4; M32(esp) = 0x2916D51u; SPILL(); f_291A5C0(c); RELOAD();
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if ((f.sf == f.of)) goto L_2916D6B;
    goto L_2916D59;
L_2916D59:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916D6Bu; SPILL(); f_291A5C0(c); RELOAD();
L_2916D6B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
L_2916D76:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2916DA2;
    goto L_2916D7A;
L_2916D7A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916D8Cu; SPILL(); f_291A5C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
L_2916D97:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2916D9A:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2916C57;
    goto L_2916DA2;
L_2916DA2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2A22914u)), esi, &f);
    if (f.zf) goto L_2916DD6;
    goto L_2916DAC;
L_2916DAC:
    eax = (uint32_t)((uint32_t)0x2A22914u);
L_2916DB1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916DBDu; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916DEE;
    goto L_2916DC4;
L_2916DC4:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(TL32((uint32_t)(esi*8 + 0x2A22914u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(esi*8 + 0x2A22914u));
    if (!f.zf) goto L_2916DB1;
    goto L_2916DD6;
L_2916DD6:
    ecx = (uint32_t)(TL32((uint32_t)(esi*8 + 0x2A22918u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_2916DE0:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2916E17;
    goto L_2916DE6;
L_2916DE6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2916C73;
L_2916DEE:
    eax = (uint32_t)(TL32((uint32_t)(esi*8 + 0x2A22918u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    goto L_2916DE0;
L_2916DFA:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916E0Cu; SPILL(); f_291A5C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
L_2916E17:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_2916E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2916E50u; SPILL(); f_291A300(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2916E5D;
    goto L_2916E54;
L_2916E54:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2916E5Du; SPILL(); f_291A480(c); RELOAD();
L_2916E5D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2916E7Cu; SPILL(); f_2916A00(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2916E99;
    goto L_2916E80;
L_2916E80:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2916E91u; SPILL(); f_291A5C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2916E99:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2916EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916EBCu; SPILL(); f_291AE60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2916ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xAu)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916EEEu; SPILL(); f_291AE90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_2916F6D;
    goto L_2916EF9;
L_2916EF9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916F02u; SPILL(); f_291AE60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2916F73;
    goto L_2916F0B;
L_2916F0B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2916F6C;
    goto L_2916F16;
L_2916F16:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi)), &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2916F3F;
    goto L_2916F3A;
L_2916F3A:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2916F44;
L_2916F3F:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
L_2916F44:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916F63u; SPILL(); f_29205B0(c); RELOAD();
    ebx = (uint32_t)(inc32(ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2916F16;
    goto L_2916F6C;
L_2916F6C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2916F6D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2916F73:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (!f.zf) goto L_2916F6D;
    goto L_2916F7F;
L_2916F7F:
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0xAu)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), edx, &f);
    if (!f.zf) goto L_2916F6D;
    goto L_2916F88;
L_2916F88:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2916F96u; SPILL(); f_29410E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2916FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2916FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if (f.zf) goto L_291701B;
    goto L_2916FBC;
L_2916FBC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_291701A;
    goto L_2916FC4;
L_2916FC4:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x28u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_291701A;
    goto L_2916FCA;
L_2916FCA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x291700Bu; SPILL(); f_2916ED0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291701Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_291701A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_291701B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2917026u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2917030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if (f.zf) goto L_29170B0;
    goto L_291704B;
L_291704B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29170AF;
    goto L_2917053;
L_2917053:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x28u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29170AF;
    goto L_2917059;
L_2917059:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x29170A0u; SPILL(); f_2916ED0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29170AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29170AF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29170B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x29170BAu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_29170C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29170C0:
    eax = (uint32_t)((uint32_t)0x2A38B38u);
    esp += 4; SPILL(); return;
}

void f_29170D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29170D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29170EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2917100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2917120u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2917130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2917154u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2917160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x29BF468u));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x2917193u; SPILL(); f_291AE90(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29171B9;
    goto L_291719C;
L_291719C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29171A2u; SPILL(); f_2915540(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x29171AEu; SPILL(); f_29A1E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_29171B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_29171D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29171D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    if (f.zf) goto L_2917280;
    goto L_29171E6;
L_29171E6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29171EFu; SPILL(); f_291AE60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_29176B8;
    goto L_29171FE;
L_29171FE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291720Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), eax, &f);
    if (!f.zf) goto L_2917287;
    goto L_2917211;
L_2917211:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if ((f.sf == f.of)) goto L_291727E;
    goto L_2917223;
L_2917223:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291723Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917258u; SPILL(); f_291AE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917275u; SPILL(); f_29410E0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_2917223;
    goto L_291727E;
L_291727E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2917280:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2917287:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917292u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29172A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29172B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_2917490;
    goto L_29172BD;
L_29172BD:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2917744u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x2917710u)); goto L_dispatch; }
L_29172CB:
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    goto L_29174B7;
L_29172F0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x200000u);
    ebx = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x600040u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    goto L_29174B7;
L_291731B:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x100000u);
    ebx = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x300020u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    goto L_29174B7;
L_2917348:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x80000u);
    ebx = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x180010u);
L_291735B:
    eax = (uint32_t)((uint32_t)0xFFu);
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    goto L_29174B7;
L_2917375:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x80010u);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x180000u);
    goto L_291735B;
L_2917387:
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x4u);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x180000u);
L_2917394:
    eax = (uint32_t)((uint32_t)0xFFu);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    goto L_29174B7;
L_29173B1:
    eax = (uint32_t)((uint32_t)0xF0u);
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)((uint32_t)0xFFFFFFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x8FFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    goto L_29174B7;
L_29173DE:
    ebx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    goto L_2917394;
L_29173E9:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x30008u);
    ebx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0xFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0xFCu);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    goto L_29174B7;
L_291741E:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x20007u);
    ebx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x8FFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x80u);
    goto L_29174B7;
L_291744C:
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xFFu);
    goto L_29174B7;
L_291746E:
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0xFFu);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    goto L_29174B7;
L_2917490:
    (void)sub8(TL8((uint32_t)(esi + 0x2A26FECu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29174AF;
    goto L_2917499;
L_2917499:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE43Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x29174A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(esi + 0x2A26FECu), (uint8_t)((uint8_t)0x1u));
L_29174AF:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFC0u)));
    M8((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint8_t)((uint8_t)0x0u);
L_29174B7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)sub32(esi, edx, &f);
    if ((f.sf == f.of)) goto L_291727E;
    goto L_29174DA;
L_29174DA:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFBAu)));
    edi = (uint32_t)(((uint16_t)edi));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(ecx));
L_29174F0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_2917699;
    goto L_2917520;
L_2917520:
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_2917525:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFBAu)));
    edi = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    esi = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_291767B;
    goto L_291753B;
L_291753B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    if (!f.cf) goto L_29175CC;
    goto L_2917546;
L_2917546:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFBEu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_291756C;
    goto L_2917565;
L_2917565:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_2917573;
L_291756C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_2917573:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC2u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_291767B;
    goto L_2917595;
L_2917595:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2917764u)); goto L_dispatch; }
L_291759C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_291767B;
L_29175A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_291767B;
L_29175B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_291767B;
L_29175C2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_291767B;
L_29175CC:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x29175D9u; SPILL(); f_29A1A80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFBEu)));
    esi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x29175F4u; SPILL(); f_29A1A80(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2917615;
    goto L_2917600;
L_2917600:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2917613u; SPILL(); f_29A1A80(c); RELOAD();
    goto L_291762A;
L_2917615:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x291762Au; SPILL(); f_29A1A50(c); RELOAD();
L_291762A:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFC2u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2917647u; SPILL(); f_29A1A80(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFD4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_291766D;
    goto L_2917659;
L_2917659:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_291767B;
    goto L_291765E;
L_291765E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax), (uint32_t)(edi));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    goto L_291767B;
L_291766D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(esi);
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)esi)));
L_291767B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2917525;
    goto L_2917693;
L_2917693:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2917699:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if ((f.sf != f.of)) goto L_29174F0;
    goto L_29176AF;
L_29176AF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_29176B8:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), ecx, &f);
    if (!f.zf) goto L_2917280;
    goto L_29176C8;
L_29176C8:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0xAu)));
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), eax, &f);
    if (!f.zf) goto L_2917280;
    goto L_29176D5;
L_29176D5:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29176E4u; SPILL(); f_291AE90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29176FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917705u; SPILL(); f_29410E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x29171D0u: goto L_29171D0; case 0x29171E6u: goto L_29171E6; case 0x29171FEu: goto L_29171FE; case 0x2917211u: goto L_2917211; case 0x2917223u: goto L_2917223; case 0x291727Eu: goto L_291727E; case 0x2917280u: goto L_2917280; case 0x2917287u: goto L_2917287; case 0x29172BDu: goto L_29172BD; case 0x29172CBu: goto L_29172CB; case 0x29172F0u: goto L_29172F0; case 0x291731Bu: goto L_291731B; case 0x2917348u: goto L_2917348; case 0x291735Bu: goto L_291735B; case 0x2917375u: goto L_2917375; case 0x2917387u: goto L_2917387; case 0x2917394u: goto L_2917394; case 0x29173B1u: goto L_29173B1; case 0x29173DEu: goto L_29173DE; case 0x29173E9u: goto L_29173E9; case 0x291741Eu: goto L_291741E; case 0x291744Cu: goto L_291744C; case 0x291746Eu: goto L_291746E; case 0x2917490u: goto L_2917490; case 0x2917499u: goto L_2917499; case 0x29174AFu: goto L_29174AF; case 0x29174B7u: goto L_29174B7; case 0x29174DAu: goto L_29174DA; case 0x29174F0u: goto L_29174F0; case 0x2917520u: goto L_2917520; case 0x2917525u: goto L_2917525; case 0x291753Bu: goto L_291753B; case 0x2917546u: goto L_2917546; case 0x2917565u: goto L_2917565; case 0x291756Cu: goto L_291756C; case 0x2917573u: goto L_2917573; case 0x2917595u: goto L_2917595; case 0x291759Cu: goto L_291759C; case 0x29175A6u: goto L_29175A6; case 0x29175B1u: goto L_29175B1; case 0x29175C2u: goto L_29175C2; case 0x29175CCu: goto L_29175CC; case 0x2917600u: goto L_2917600; case 0x2917615u: goto L_2917615; case 0x291762Au: goto L_291762A; case 0x2917659u: goto L_2917659; case 0x291765Eu: goto L_291765E; case 0x291766Du: goto L_291766D; case 0x291767Bu: goto L_291767B; case 0x2917693u: goto L_2917693; case 0x2917699u: goto L_2917699; case 0x29176AFu: goto L_29176AF; case 0x29176B8u: goto L_29176B8; case 0x29176C8u: goto L_29176C8; case 0x29176D5u: goto L_29176D5; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2917780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917780:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_291779A;
    goto L_291778A;
L_291778A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917790u; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_291779A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29177A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29177A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29177DA;
    goto L_29177AC;
L_29177AC:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29177B3u; SPILL(); f_2915540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29177D5;
    goto L_29177BA;
L_29177BA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29177CDu; SPILL(); f_2917160(c); RELOAD();
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_29177D5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
L_29177DA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_29177E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29177E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_291787C;
    goto L_29177F2;
L_29177F2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_291780A;
    goto L_29177FE;
L_29177FE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_291781D;
L_291780A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2917813;
    goto L_291780E;
L_291780E:
    eax = (uint32_t)((uint32_t)0x1u);
L_2917813:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_291781D;
    goto L_2917817;
L_2917817:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2917817;
    goto L_291781D;
L_291781D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_291784E;
    goto L_2917824;
L_2917824:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2917834;
    goto L_2917829;
L_2917829:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2917834;
    goto L_2917831;
L_2917831:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_291784E;
L_2917834:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_291787C;
    goto L_291783B;
L_291783B:
    goto L_2917840;
L_2917840:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2917840;
    goto L_291784E;
L_291784E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x29BE1B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2917873;
    goto L_2917863;
L_2917863:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291786Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2917873:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x291787Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_291787C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2917890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29178A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29178BB;
    goto L_29178A6;
L_29178A6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF470u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x29178B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_29178BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29178E1u; SPILL(); f_2916FA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_29178F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29178F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917902u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_291791B;
    goto L_2917906;
L_2917906:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF49Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x2917912u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_291791B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917941u; SPILL(); f_2917030(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_2917950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2917960;
    goto L_291795A;
L_291795A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2917960:
    eax = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_291795A;
    goto L_2917967;
L_2917967:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_291795A;
    goto L_291796C;
L_291796C:
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x1Au)), &f);
    if ((!f.cf && !f.zf)) goto L_291795A;
    goto L_2917972;
L_2917972:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub16(TL16((uint32_t)(eax + 0x30u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2917986;
    goto L_2917980;
L_2917980:
    (void)sub16(TL16((uint32_t)(eax + 0x32u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_291795A;
    goto L_2917986;
L_2917986:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2917990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29179A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29179AE;
    goto L_29179A6;
L_29179A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29179AE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29179D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29179D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29179E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29179FE;
    goto L_29179E6;
L_29179E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_29179FE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2917A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917A42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2917A73;
    goto L_2917A49;
L_2917A49:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2917A73:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2917AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2917BDD;
    goto L_2917ABA;
L_2917ABA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2917AEB;
    goto L_2917AC7;
L_2917AC7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2917AEB;
    goto L_2917ACE;
L_2917ACE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2917AE4;
    goto L_2917ADC;
L_2917ADC:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2917AE4;
    goto L_2917AE0;
L_2917AE0:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_2917AFB;
L_2917AE4:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2917AFB;
L_2917AEB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_2917AFB:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2917B14;
    goto L_2917B0C;
L_2917B0C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2917B9C;
    goto L_2917B14;
L_2917B14:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2917B1Cu; SPILL(); f_29177E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2917B4D;
    goto L_2917B29;
L_2917B29:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2917B4D;
    goto L_2917B30;
L_2917B30:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2917B46;
    goto L_2917B3E;
L_2917B3E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2917B46;
    goto L_2917B42;
L_2917B42:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_2917B5D;
L_2917B46:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2917B5D;
L_2917B4D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_2917B5D:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2917B72;
    goto L_2917B6E;
L_2917B6E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2917B9C;
    goto L_2917B72;
L_2917B72:
    (void)sub32(TL32((uint32_t)(0x2A38B14u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2917B8F;
    goto L_2917B7B;
L_2917B7B:
    TS32((uint32_t)(0x2A38B14u), (uint32_t)(add32(TL32((uint32_t)(0x2A38B14u)), edi, &f)));
    { uint32_t v_ = 0x29BF500u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x2917B8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2917B8F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2917B9C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2917BD0;
    goto L_2917BA6;
L_2917BA6:
    (void)sub32(TL32((uint32_t)(0x2A38B10u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2917B8F;
    goto L_2917BAF;
L_2917BAF:
    TS32((uint32_t)(0x2A38B10u), (uint32_t)(add32(TL32((uint32_t)(0x2A38B10u)), edi, &f)));
    { uint32_t v_ = 0x29BF4CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1D0u)); esp -= 4; M32(esp) = 0x2917BC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2917BD0:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_2917BEF;
L_2917BDD:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x34u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx + 0x32u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_2917BEF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2917C11;
    goto L_2917BFD;
L_2917BFD:
    TS16((uint32_t)(ecx + edx + 0x32u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x30u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2917C11:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0x32u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x30u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2917C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917C30:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2917C55;
    goto L_2917C3E;
L_2917C3E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917C45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917C52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
L_2917C55:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2917C7B;
    goto L_2917C5C;
L_2917C5C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917C64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917C6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917C78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
L_2917C7B:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2917CB0;
    goto L_2917C82;
L_2917C82:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2917CAD;
    goto L_2917C8B;
L_2917C8B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x29BF468u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2917CA4;
    goto L_2917C98;
L_2917C98:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917C9Eu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_2917CA4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917CAAu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2917CAD:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
L_2917CB0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2917CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2917CD7;
    goto L_2917CCE;
L_2917CCE:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917CD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2917CD7:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2917CDEu; SPILL(); f_2917C30(c); RELOAD();
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2917D0F;
    goto L_2917CE5;
L_2917CE5:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2917D0F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917D18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917D25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x1Cu));
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    c->xmm[1] = c->xmm[0];
    if ((f.cf || f.zf)) goto L_2917D5A;
    goto L_2917D3B;
L_2917D3B:
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)eax;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2917D5A;
    goto L_2917D47;
L_2917D47:
    c->xmm[1].u[0] = M32((uint32_t)(0x29BE41Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[3].f[0];
L_2917D5A:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x28u)) & (uint8_t)0x1u), &f);
    c->xmm[2].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0xCu)) = c->xmm[2].u[0];
    if (f.zf) goto L_2917DE1;
    goto L_2917D86;
L_2917D86:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xBu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF538u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2917D9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2917DE1;
    goto L_2917DA1;
L_2917DA1:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2917DA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2917DE1;
    goto L_2917DB0;
L_2917DB0:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2917DB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2917DC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2917DD3u; SPILL(); f_29177A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2917DE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2917DE1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2917DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2917DFCu; SPILL(); f_2917C30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x28u)) | (uint32_t)0x2u), &f)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2917E35;
    goto L_2917E0A;
L_2917E0A:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2917E35:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(edi)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0xCu)));
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917E62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF538u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2917E77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2917E9B;
    goto L_2917E7D;
L_2917E7D:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2917E85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2917E9B;
    goto L_2917E8C;
L_2917E8C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2917E95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
L_2917E9B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2917EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE518u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917ED5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2917EEB;
    goto L_2917EDB;
L_2917EDB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917EE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2917EFA;
    goto L_2917EEB;
L_2917EEB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF548u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x2917EF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2917EFA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2917F02u; SPILL(); f_2917CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2917F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917F22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2917F3E;
    goto L_2917F26;
L_2917F26:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF568u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x2917F35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2917F3E:
    esi = (uint32_t)(((uint16_t)esi));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x34u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x4u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917F50u; SPILL(); f_2948160(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    goto L_2917F60;
L_2917F60:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2917F60;
    goto L_2917F67;
L_2917F67:
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917F74u; SPILL(); f_2948180(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917F7Du; SPILL(); f_2948170(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2917F8E;
    goto L_2917F89;
L_2917F89:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2917F99;
    goto L_2917F8E;
L_2917F8E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2917F99u; SPILL(); f_2917EB0(c); RELOAD();
L_2917F99:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2917FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2917FB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2917FCB;
    goto L_2917FB6;
L_2917FB6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF59Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x2917FC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2917FCB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2917FDDu; SPILL(); f_2917CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2917FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2917FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2918003u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_291803C;
    goto L_291800A;
L_291800A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2918014u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_291803C;
    goto L_2918018;
L_2918018:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x2918035u; SPILL(); f_2917DF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_291803C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF5C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x2918049u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2918060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2918060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_29180B1;
    goto L_2918074;
L_2918074:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x34u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, esi, &f));
    if (f.zf) goto L_29180A1;
    goto L_2918081;
L_2918081:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29180A1;
    goto L_2918088;
L_2918088:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2918094u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x291809Au; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29180BB;
    goto L_29180A1;
L_29180A1:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(ecx + esi + 0x32u)));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_2918074;
    goto L_29180B1;
L_29180B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29180BB:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29180D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29180D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2918154;
    goto L_29180DF;
L_29180DF:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2918154;
    goto L_29180E4;
L_29180E4:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_2918154;
    goto L_29180EA;
L_29180EA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub16(TL16((uint32_t)(eax + 0x30u)), ((uint16_t)ebx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2918153;
    goto L_29180FD;
L_29180FD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x30u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x32u)));
    if (f.zf) goto L_2918120;
    goto L_2918110;
L_2918110:
    ebx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0x34u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(ebx + esi + 0x32u), (uint16_t)(((uint16_t)edx)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_2918124;
L_2918120:
    TS16((uint32_t)(ecx + 0xCu), (uint16_t)(((uint16_t)edx)));
L_2918124:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (f.zf) goto L_291813D;
    goto L_291812E;
L_291812E:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x34u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(edx + esi + 0x30u), (uint16_t)(((uint16_t)edi)));
    goto L_2918141;
L_291813D:
    TS16((uint32_t)(ecx + 0xEu), (uint16_t)(((uint16_t)edi)));
L_2918141:
    TS16((uint32_t)(eax + 0x32u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(eax + 0x30u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(add16(TL16((uint32_t)(ecx + 0x12u)), ((uint16_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2918153:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2918154:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2918160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2918160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x28u)) & (uint8_t)0x1u), &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_29182C2;
    goto L_2918197;
L_2918197:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29182AD;
    goto L_29181A1;
L_29181A1:
    edx = (uint32_t)(TL32((uint32_t)(0x2A38B18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF5F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29181B8u; SPILL(); f_29415E0(c); RELOAD();
    TS32((uint32_t)(0x2A38B18u), (uint32_t)(inc32(TL32((uint32_t)(0x2A38B18u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x13Cu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC0B0Cu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE518u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29181EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29181F7u; SPILL(); f_2943610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2918212;
    goto L_29181FE;
L_29181FE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE500u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x291820Eu; SPILL(); f_2943650(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2918214;
L_2918212:
    esi = (uint32_t)(logic32(0, &f));
L_2918214:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2918222u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2918230u; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291823Eu; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291824Cu; SPILL(); f_29444F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291825Au; SPILL(); f_29444F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BE4A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291826Au; SPILL(); f_29443F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2A536ACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291827Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x291828Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2918296u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x291829Eu; SPILL(); f_2917CC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29182A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
L_29182AD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x29182C2u; SPILL(); f_2916FA0(c); RELOAD();
L_29182C2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29182CFu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_29182E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29182E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x29182F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_291830B;
    goto L_29182F6;
L_29182F6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF60Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C4u)); esp -= 4; M32(esp) = 0x2918302u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_291830B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    esp -= 4; M32(esp) = 0x291832Du; SPILL(); f_2918160(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2918340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2918340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2918351u; SPILL(); f_29180D0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + ebx + 0x32u), (uint16_t)(((uint16_t)ecx)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_291837D;
    goto L_291836C;
L_291836C:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    edx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + ebx + 0x30u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_2918392;
L_291837D:
    ecx = (uint32_t)(((uint16_t)ecx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL16((uint32_t)(ecx + ebx + 0x30u)));
    TS16((uint32_t)(eax + ebx + 0x30u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(ecx + ebx + 0x30u), (uint16_t)(((uint16_t)edi)));
L_2918392:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_29183AB;
    goto L_291839C;
L_291839C:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_29183AB:
    ecx = (uint32_t)(((uint16_t)edx));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(ecx + ebx + 0x32u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_29183D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29183D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_2918451;
    goto L_29183E2;
L_29183E2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2918431;
    goto L_29183EE;
L_29183EE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_29183F0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(((uint16_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x34u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL16((uint32_t)(esi + ecx + 0x32u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2918406u; SPILL(); f_2917C30(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x30u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_291841D;
    goto L_2918414;
L_2918414:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x10u)));
    goto L_291841F;
L_291841D:
    eax = (uint32_t)(edi);
L_291841F:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(esi + 0x32u), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(edi);
    if (!f.zf) goto L_29183F0;
    goto L_291842F;
L_291842F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2918431:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2918444;
    goto L_2918440;
L_2918440:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_2918444:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_2918451:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2918460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2918460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2918473u; SPILL(); f_2917AA0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_29184C7;
    goto L_2918480;
L_2918480:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2918489u; SPILL(); f_2918340(c); RELOAD();
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    if (f.zf) goto L_29184C5;
    goto L_2918492;
L_2918492:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ebx));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ebx));
L_29184C5:
    eax = (uint32_t)(edi);
L_29184C7:
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x34u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ebx), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    if (f.zf) goto L_29184E4;
    goto L_29184DC;
L_29184DC:
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x28u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_29184E4:
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x28u)) & (uint32_t)0xFFFFFFFEu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29184F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29184F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29184FDu; SPILL(); f_29183D0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2918507u; SPILL(); f_2917AA0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_291856B;
    goto L_2918514;
L_2918514:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x291851Du; SPILL(); f_2918340(c); RELOAD();
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    if (f.zf) goto L_2918562;
    goto L_2918526;
L_2918526:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ebx));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2918562:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x24u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_291856B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2918580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2918580:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x29BF63Cu));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    TS16((uint32_t)(edi + 0x1Au), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(edi + 0x18u), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x29185BEu; SPILL(); f_2917AA0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2918614;
    goto L_29185CB;
L_29185CB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x29185D5u; SPILL(); f_2918340(c); RELOAD();
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    if (f.zf) goto L_2918614;
    goto L_29185DF;
L_29185DF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
L_2918614:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2918620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2918620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2918656;
    goto L_291862C;
L_291862C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2918639u; SPILL(); f_29180D0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x34u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi)), &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2918648u; SPILL(); f_2917C30(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x10u)));
    TS16((uint32_t)(esi + 0x32u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(edi + 0x10u), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2918656:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2918660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2918660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Au));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x291868Du; SPILL(); f_2943050(c); RELOAD();
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFF9Au)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x10u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x18u)));
    TS16((uint32_t)(esi + 0x18u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0x1Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x10u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x100u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x200u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xC0FFFFFFu), &f));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ebx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ebx = (uint32_t)(edi);
    { uint32_t v_ = 0x29BF3A0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(((uint16_t)edi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x2u), &f));
    esp -= 4; M32(esp) = 0x291871Au; SPILL(); f_29411D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_291873B;
    goto L_2918721;
L_2918721:
    { uint32_t v_ = 0x29BF3CCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Au));
    ebx = (uint32_t)((uint32_t)0x80u);
    esp -= 4; M32(esp) = 0x2918733u; SPILL(); f_2943050(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFF9Au)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edx)));
L_291873B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE038u)); esp -= 4; M32(esp) = 0x2918743u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x4u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE03Cu)); esp -= 4; M32(esp) = 0x2918789u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29187C0;
    goto L_2918790;
L_2918790:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29BF680u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE1C0u)); esp -= 4; M32(esp) = 0x291879Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x29187BAu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_29187C0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE04Cu)); esp -= 4; M32(esp) = 0x29187CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(0x29BE050u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x29187DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE054u)); esp -= 4; M32(esp) = 0x29187E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29187F5u; SPILL(); f_29A1E40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE004u)); esp -= 4; M32(esp) = 0x2918806u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2918828;
    goto L_291880A;
L_291880A:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2918822u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_2918828:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x19u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ebx), &f));
    TS8((uint32_t)(esi + 0x24u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0x26u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x25u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x19u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x20u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    edx = (uint32_t)(((uint16_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x22u), (uint16_t)(((uint16_t)ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x28u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x200001u);
    { uint32_t t_ = TL32((uint32_t)(0x29BE030u)); esp -= 4; M32(esp) = 0x29188C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x29188CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29188DEu; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_29188F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29188F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2918930u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE050u)); esp -= 4; M32(esp) = 0x291893Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ecx & (uint32_t)0x20000000u), &f);
    if (f.zf) goto L_291895C;
    goto L_291894F;
L_291894F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF94u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(eax);
L_291895C:
    edx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)0x1u);
    M16((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint16_t)(((uint16_t)edx));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    M16((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint16_t)(((uint16_t)edx));
    M16((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint16_t)(((uint16_t)edx));
    M16((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint16_t)(((uint16_t)edx));
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)edx));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Au, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)edx)), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint16_t)(((uint16_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFAFu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFu), &f));
    edx = (uint32_t)((uint32_t)0xFFu);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_29189BC;
    goto L_29189AD;
L_29189AD:
    edx = (uint32_t)((uint32_t)0x400u);
    (void)logic16((uint16_t)(TL16((uint32_t)(esi + 0x1Au)) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_29189BC;
    goto L_29189B8;
L_29189B8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29189BF;
L_29189BC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFAFu)));
L_29189BF:
    (void)sub8(TL8((uint32_t)(0x2A38BEDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29189DF;
    goto L_29189C8;
L_29189C8:
    (void)sub16(((uint16_t)eax), (uint16_t)0x49u, &f);
    if (f.zf) goto L_29189D4;
    goto L_29189CE;
L_29189CE:
    (void)sub16(((uint16_t)eax), (uint16_t)0x31u, &f);
    if (!f.zf) goto L_29189D6;
    goto L_29189D4;
L_29189D4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_29189D6:
    (void)sub8(((uint8_t)ecx), (uint8_t)0xDu, &f);
    if (!f.cf) goto L_2918BAF;
    goto L_29189DF;
L_29189DF:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2918BAF;
    goto L_29189E7;
L_29189E7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE050u)); esp -= 4; M32(esp) = 0x29189F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE01Cu)); esp -= 4; M32(esp) = 0x2918A11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2918BAC;
    goto L_2918A1B;
L_2918A1B:
    esp -= 4; M32(esp) = 0x2918A20u; SPILL(); f_29A1AF0(c); RELOAD();
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE01Cu)); esp -= 4; M32(esp) = 0x2918A3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000003u), &f));
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    if (!f.sf) goto L_2918A54;
    goto L_2918A4F;
L_2918A4F:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_2918A54:
    if (f.zf) goto L_2918A6B;
    goto L_2918A56;
L_2918A56:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_2918A66;
    goto L_2918A61;
L_2918A61:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_2918A66:
    if (!f.zf) goto L_2918A56;
    goto L_2918A68;
L_2918A68:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
L_2918A6B:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2918A8F;
    goto L_2918A86;
L_2918A86:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
L_2918A8F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_2918E12;
    goto L_2918AA0;
L_2918AA0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    c->xmm[5].u[0] = M32((uint32_t)(0x29BE994u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(0x29BF6B0u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[6].u[0] = M32((uint32_t)(0x29BEBACu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_2918AD0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_2918B8E;
    goto L_2918ADB;
L_2918ADB:
    goto L_2918AE0;
L_2918AE0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0x1Eu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x19u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_2918B85;
    goto L_2918AFC;
L_2918AFC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_2918B82;
    goto L_2918B07;
L_2918B07:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2918B32;
    goto L_2918B11;
L_2918B11:
    edx = (uint32_t)(((uint8_t)edx));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[1] = c->xmm[5];
    c->xmm[2] = c->xmm[5];
    c->xmm[3] = c->xmm[5];
    if ((f.cf || f.zf)) goto L_2918B3E;
    goto L_2918B2D;
L_2918B2D:
    c->xmm[0] = c->xmm[5];
    goto L_2918B3E;
L_2918B32:
    c->xmm[0] = c->xmm[4];
    c->xmm[1] = c->xmm[4];
    c->xmm[2] = c->xmm[4];
    c->xmm[3] = c->xmm[4];
L_2918B3E:
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x9u, &f);
    if (!f.zf) goto L_2918B4E;
    goto L_2918B45;
L_2918B45:
    c->xmm[1] = c->xmm[4];
    c->xmm[2] = c->xmm[4];
    c->xmm[3] = c->xmm[4];
L_2918B4E:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)edx)));
L_2918B82:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
L_2918B85:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_2918AE0;
    goto L_2918B8E;
L_2918B8E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFC4u)), &f);
    if (f.cf) goto L_2918AD0;
    goto L_2918BA7;
L_2918BA7:
    goto L_2918E12;
L_2918BAC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
L_2918BAF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE020u)); esp -= 4; M32(esp) = 0x2918BBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0xFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE024u)); esp -= 4; M32(esp) = 0x2918BCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE028u)); esp -= 4; M32(esp) = 0x2918BD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x24u)) & (uint32_t)0x20000000u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2918BEB;
    goto L_2918BE3;
L_2918BE3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_2918BF5;
L_2918BEB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_2918BF5:
    { uint32_t t_ = TL32((uint32_t)(0x29BE02Cu)); esp -= 4; M32(esp) = 0x2918BFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(0x2A38BEDu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2918C49;
    goto L_2918C1B;
L_2918C1B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE000u)); esp -= 4; M32(esp) = 0x2918C2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE000u)); esp -= 4; M32(esp) = 0x2918C47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2918CA5;
L_2918C49:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE034u)); esp -= 4; M32(esp) = 0x2918C5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)eax));
    { uint32_t t_ = TL32((uint32_t)(0x29BE088u)); esp -= 4; M32(esp) = 0x2918C7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2918C83:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2918C83;
    goto L_2918C8A;
L_2918C8A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE034u)); esp -= 4; M32(esp) = 0x2918CA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2918CA5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE028u)); esp -= 4; M32(esp) = 0x2918CB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x20u)));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2918CBE;
    goto L_2918CB9;
L_2918CB9:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(eax);
L_2918CBE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x22u)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2918CCB;
    goto L_2918CC6;
L_2918CC6:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    edi = (uint32_t)(eax);
L_2918CCB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x19u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    (void)sub32(edx, edi, &f);
    if ((f.sf == f.of)) goto L_2918DE8;
    goto L_2918CE3;
L_2918CE3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x29BF6ACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[1].u[0] = M32((uint32_t)(0x29BF6A8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x29BF6A4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
L_2918D04:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x19u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_2918DC5;
    goto L_2918D21;
L_2918D21:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    if ((f.sf == f.of)) goto L_2918DA4;
    goto L_2918D2A;
L_2918D2A:
    (void)sub32(edx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_2918DA4;
    goto L_2918D2F;
L_2918D2F:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x9u, &f);
    edi = (uint32_t)((uint32_t)(edi + edx*4));
    if (!f.zf) goto L_2918D58;
    goto L_2918D50;
L_2918D50:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2918D60;
L_2918D58:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
L_2918D60:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(((uint8_t)edx));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ebx)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edx;
    ebx = (uint32_t)(((uint8_t)ebx));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)ebx;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    eax = (uint32_t)(((uint8_t)eax));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)eax;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
L_2918DA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x19u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_2918D21;
    goto L_2918DC5;
L_2918DC5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x19u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2918D04;
    goto L_2918DE8;
L_2918DE8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_2918E12;
    goto L_2918DF2;
L_2918DF2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFA0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2918E12;
    goto L_2918E06;
L_2918E06:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_2918E06;
    goto L_2918E12;
L_2918E12:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2918E2Bu; SPILL(); f_291A770(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x19u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2918E40u; SPILL(); f_291A800(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x1Eu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2918E52u; SPILL(); f_291A910(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2918E62u; SPILL(); f_291A6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Bu, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    edx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2918E7Du; SPILL(); f_291A680(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2918E90u; SPILL(); f_29A17D7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}


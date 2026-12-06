#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D643E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D643E2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1D643F6u; SPILL(); f_1D611EB(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D64417;
    goto L_1D64402;
L_1D64402:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
L_1D6440C:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if (f.zf) goto L_1D64417;
    goto L_1D64410;
L_1D64410:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1D6440C;
    goto L_1D64417;
L_1D64417:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D64454;
    goto L_1D6441E;
L_1D6441E:
    goto L_1D6442B;
L_1D64420:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x65u, &f);
    if (f.zf) goto L_1D64431;
    goto L_1D64425;
L_1D64425:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x45u, &f);
    if (f.zf) goto L_1D64431;
    goto L_1D6442A;
L_1D6442A:
    eax = (uint32_t)(inc32(eax, &f));
L_1D6442B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1D64420;
    goto L_1D64431;
L_1D64431:
    edx = (uint32_t)(eax);
L_1D64433:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1D64433;
    goto L_1D64439;
L_1D64439:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_1D6444A;
    goto L_1D64449;
L_1D64449:
    eax = (uint32_t)(dec32(eax, &f));
L_1D6444A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1D6444A;
    goto L_1D64454;
L_1D64454:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1D64462;
    goto L_1D6445B;
L_1D6445B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D64462:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D64464(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64464:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fcompare(c, ST(0), MF64((uint32_t)(eax))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1D6447C;
    goto L_1D64477;
L_1D64477:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D6447C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D64480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64480:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D644AC;
    goto L_1D64493;
L_1D64493:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6449Cu; SPILL(); f_1D6DB4D(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_1D644BD;
L_1D644AC:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D644B5u; SPILL(); f_1D6DBF5(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_1D644BD:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D644C2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D644C2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D644D7u; SPILL(); f_1D64480(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D644DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D644DC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D644F9;
    goto L_1D644E5;
L_1D644E5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D644EBu; SPILL(); f_1D6C8D0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D644F6u; SPILL(); f_1D63790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D644F9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D644FB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D644FB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6450Au; SPILL(); f_1D6436E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D6450E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D6450E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6451Du; SPILL(); f_1D643E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D64521(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64521:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D64538u; SPILL(); f_1D611EB(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, ecx, &f);
    if (!f.zf) goto L_1D64560;
    goto L_1D6453E;
L_1D6453E:
    esp -= 4; M32(esp) = 0x1D64543u; SPILL(); f_1D662FC(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_1D64545:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1D6454Du; SPILL(); f_1D608A4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D6455A;
    goto L_1D64553;
L_1D64553:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D6455A:
    eax = (uint32_t)(esi);
L_1D6455C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1D64560:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1D6453E;
    goto L_1D64565;
L_1D64565:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D6456F;
    goto L_1D6456A;
L_1D6456A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_1D64571;
L_1D6456F:
    eax = (uint32_t)(logic32(0, &f));
L_1D64571:
    eax = (uint32_t)(add32(eax, (uint32_t)0x9u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_1D64582;
    goto L_1D64579;
L_1D64579:
    esp -= 4; M32(esp) = 0x1D6457Eu; SPILL(); f_1D662FC(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_1D64545;
L_1D64582:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1D645A6;
    goto L_1D64588;
L_1D64588:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x2Du, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D645A6u; SPILL(); f_1D644DC(c); RELOAD();
L_1D645A6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_1D645B6;
    goto L_1D645B0;
L_1D645B0:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_1D645B6:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D645D1;
    goto L_1D645BC;
L_1D645BC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_1D645D1:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D645E9;
    goto L_1D645E4;
L_1D645E4:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D645EE;
L_1D645E9:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0x8u)), &f));
L_1D645EE:
    { uint32_t v_ = 0x1DBCC48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D645FAu; SPILL(); f_1D6C95B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D64675;
    goto L_1D64601;
L_1D64601:
    ecx = (uint32_t)((uint32_t)(esi + 0x2u));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.zf) goto L_1D6460C;
    goto L_1D64609;
L_1D64609:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x45u));
L_1D6460C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1D64643;
    goto L_1D64614;
L_1D64614:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_1D64620;
    goto L_1D6461A;
L_1D6461A:
    eax = (uint32_t)(neg32(eax, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
L_1D64620:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.sf != f.of)) goto L_1D64630;
    goto L_1D64625;
L_1D64625:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x2u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(edx);
L_1D64630:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((f.sf != f.of)) goto L_1D64640;
    goto L_1D64635;
L_1D64635:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x3u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(edx);
L_1D64640:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)eax), &f)));
L_1D64643:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DEFAF0u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_1D64661;
    goto L_1D6464D;
L_1D6464D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_1D64661;
    goto L_1D64652;
L_1D64652:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6465Eu; SPILL(); f_1D63790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D64661:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D6466E;
    goto L_1D64667;
L_1D64667:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D6466E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D6455C;
L_1D64675:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64681u; SPILL(); f_1D60852(c); RELOAD();
    SPILL(); rt_int3(c, 0x1D64681u);
    { SPILL(); f_1D64682(c); return; }
}

void f_1D64682(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64682:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D646B6u; SPILL(); f_1D6DE03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D646CD;
    goto L_1D646BD;
L_1D646BD:
    esp -= 4; M32(esp) = 0x1D646C2u; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1D646C9u; SPILL(); f_1D608A4(c); RELOAD();
    eax = (uint32_t)(ebx);
    goto L_1D6473A;
L_1D646CD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D646BD;
    goto L_1D646D4;
L_1D646D4:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D646DD;
    goto L_1D646D9;
L_1D646D9:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_1D646F1;
L_1D646DD:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_1D646F1:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64714u; SPILL(); f_1D6DC9D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D64720;
    goto L_1D6471B;
L_1D6471B:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_1D6473A;
L_1D64720:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64737u; SPILL(); f_1D64521(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1D6473A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D64747u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D64749(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64749:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64764u; SPILL(); f_1D64682(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D64769(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64769:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3FFu);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x30u);
    esp -= 4; M32(esp) = 0x1D6478Eu; SPILL(); f_1D611EB(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D64796;
    goto L_1D64793;
L_1D64793:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edi);
L_1D64796:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1D647C0;
    goto L_1D6479D;
L_1D6479D:
    esp -= 4; M32(esp) = 0x1D647A2u; SPILL(); f_1D662FC(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_1D647A4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1D647ACu; SPILL(); f_1D608A4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D647B9;
    goto L_1D647B2;
L_1D647B2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D647B9:
    eax = (uint32_t)(esi);
    goto L_1D64ADB;
L_1D647C0:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if ((f.cf || f.zf)) goto L_1D6479D;
    goto L_1D647C5;
L_1D647C5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_1D647DC;
    goto L_1D647D3;
L_1D647D3:
    esp -= 4; M32(esp) = 0x1D647D8u; SPILL(); f_1D662FC(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_1D647A4;
L_1D647DC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    edx = (uint32_t)((uint32_t)0x7FFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_1D64890;
    goto L_1D647FE;
L_1D647FE:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D64890;
    goto L_1D64806;
L_1D64806:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D64812;
    goto L_1D6480E;
L_1D6480E:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_1D64815;
L_1D64812:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_1D64815:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64825u; SPILL(); f_1D64749(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D64845;
    goto L_1D6482C;
L_1D6482C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_1D64ADA;
    goto L_1D64839;
L_1D64839:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1D64ADA;
L_1D64845:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1D6484E;
    goto L_1D6484A;
L_1D6484A:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_1D6484E:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x78u, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6486Cu; SPILL(); f_1D6DB20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D64ACB;
    goto L_1D64876;
L_1D64876:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xE0u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x70u, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x0u));
    goto L_1D64ACB;
L_1D64890:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (f.zf) goto L_1D6489F;
    goto L_1D6489B;
L_1D6489B:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_1D6489F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x78u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, ebx, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FF00000u), &f));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x27u, &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_1D648F2;
    goto L_1D648CE;
L_1D648CE:
    TS8((uint32_t)(esi + 0x2u), (uint8_t)((uint8_t)0x30u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_1D648E9;
    goto L_1D648E4;
L_1D648E4:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    goto L_1D648F9;
L_1D648E9:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3FEu);
    goto L_1D648F9;
L_1D648F2:
    TS8((uint32_t)(esi + 0x2u), (uint8_t)((uint8_t)0x31u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
L_1D648F9:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_1D64908;
    goto L_1D64904;
L_1D64904:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_1D64917;
L_1D64908:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_1D64917:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((!f.cf && !f.zf)) goto L_1D6492F;
    goto L_1D64927;
L_1D64927:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1D649E3;
    goto L_1D6492F;
L_1D6492F:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xF0000u);
L_1D64939:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D6498B;
    goto L_1D6493F;
L_1D6493F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    esp -= 4; M32(esp) = 0x1D64959u; SPILL(); f_1D60C30(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), (uint16_t)0x30u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_1D64967;
    goto L_1D64965;
L_1D64965:
    eax = (uint32_t)(add32(eax, ebx, &f));
L_1D64967:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(shrd32(eax, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x14u)), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), (uint16_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_1D64939;
    goto L_1D6498B;
L_1D6498B:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), (uint16_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1D649E3;
    goto L_1D64992;
L_1D64992:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    esp -= 4; M32(esp) = 0x1D649ACu; SPILL(); f_1D60C30(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1D649E3;
    goto L_1D649B2;
L_1D649B2:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_1D649B5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x66u, &f);
    if (f.zf) goto L_1D649C1;
    goto L_1D649BC;
L_1D649BC:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x46u, &f);
    if (!f.zf) goto L_1D649C7;
    goto L_1D649C1;
L_1D649C1:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1D649B5;
L_1D649C7:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_1D649E0;
    goto L_1D649CC;
L_1D649CC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_1D649DA;
    goto L_1D649D3;
L_1D649D3:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), (uint8_t)0x3Au, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_1D649E3;
L_1D649DA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_1D649E3;
L_1D649E0:
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(inc8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), &f)));
L_1D649E3:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D649FA;
    goto L_1D649E9;
L_1D649E9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D649F4u; SPILL(); f_1D605B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x14u)), &f));
L_1D649FA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D64A04;
    goto L_1D64A02;
L_1D64A02:
    esi = (uint32_t)(eax);
L_1D64A04:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x34u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x70u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x1D64A1Fu; SPILL(); f_1D60C30(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sbb32(edx, ecx, &f));
    if (f.sf) goto L_1D64A40;
    goto L_1D64A31;
L_1D64A31:
    if ((!f.zf && f.sf == f.of)) goto L_1D64A37;
    goto L_1D64A33;
L_1D64A33:
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_1D64A40;
    goto L_1D64A37;
L_1D64A37:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Bu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_1D64A4D;
L_1D64A40:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, ebx, &f));
    edx = (uint32_t)(neg32(edx, &f));
L_1D64A4D:
    edi = (uint32_t)(esi);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D64A7A;
    goto L_1D64A56;
L_1D64A56:
    ecx = (uint32_t)((uint32_t)0x3E8u);
    if ((!f.zf && f.sf == f.of)) goto L_1D64A61;
    goto L_1D64A5D;
L_1D64A5D:
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1D64A7A;
    goto L_1D64A61;
L_1D64A61:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64A6Au; SPILL(); f_1D6DEA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1D64A85;
    goto L_1D64A7A;
L_1D64A7A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_1D64A9C;
    goto L_1D64A7E;
L_1D64A7E:
    if ((!f.zf && f.sf == f.of)) goto L_1D64A85;
    goto L_1D64A80;
L_1D64A80:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.cf) goto L_1D64A9C;
    goto L_1D64A85;
L_1D64A85:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64A90u; SPILL(); f_1D6DEA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
L_1D64A9C:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1D64AAB;
    goto L_1D64AA0;
L_1D64AA0:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_1D64AC3;
    goto L_1D64AA4;
L_1D64AA4:
    if ((!f.zf && f.sf == f.of)) goto L_1D64AAB;
    goto L_1D64AA6;
L_1D64AA6:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_1D64AC3;
    goto L_1D64AAB;
L_1D64AAB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64AB6u; SPILL(); f_1D6DEA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
L_1D64AC3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x0u));
L_1D64ACB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D64AD8;
    goto L_1D64AD1;
L_1D64AD1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D64AD8:
    eax = (uint32_t)(logic32(0, &f));
L_1D64ADA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D64ADB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D64ADF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64ADF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esi = (uint32_t)(dec32(esi, &f));
    esp -= 4; M32(esp) = 0x1D64AFDu; SPILL(); f_1D611EB(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D64B24;
    goto L_1D64B01;
L_1D64B01:
    esp -= 4; M32(esp) = 0x1D64B06u; SPILL(); f_1D662FC(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1D64B10u; SPILL(); f_1D608A4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D64B1D;
    goto L_1D64B16;
L_1D64B16:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D64B1D:
    eax = (uint32_t)(esi);
    goto L_1D64BDD;
L_1D64B24:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1D64B01;
    goto L_1D64B2A;
L_1D64B2A:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D64B45;
    goto L_1D64B30;
L_1D64B30:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_1D64B45;
    goto L_1D64B35;
L_1D64B35:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    TS16((uint32_t)(eax + ebx), (uint16_t)((uint16_t)0x30u));
L_1D64B45:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_1D64B52;
    goto L_1D64B4C;
L_1D64B4C:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_1D64B52:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D64B75;
    goto L_1D64B59;
L_1D64B59:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x1D64B62u; SPILL(); f_1D6C8D0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64B6Bu; SPILL(); f_1D63790(c); RELOAD();
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(ebx);
    goto L_1D64B77;
L_1D64B75:
    esi = (uint32_t)(add32(esi, eax, &f));
L_1D64B77:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D64BCE;
    goto L_1D64B7D;
L_1D64B7D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x1D64B86u; SPILL(); f_1D6C8D0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64B8Fu; SPILL(); f_1D63790(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1D64BCE;
    goto L_1D64BA8;
L_1D64BA8:
    edi = (uint32_t)(neg32(edi, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D64BB5;
    goto L_1D64BB0;
L_1D64BB0:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1D64BB8;
    goto L_1D64BB5;
L_1D64BB5:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
L_1D64BB8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D64BC2u; SPILL(); f_1D644DC(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64BCBu; SPILL(); f_1D605B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D64BCE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D64BDB;
    goto L_1D64BD4;
L_1D64BD4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D64BDB:
    eax = (uint32_t)(logic32(0, &f));
L_1D64BDD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D64BE2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64BE2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64C12u; SPILL(); f_1D6DE03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D64C29;
    goto L_1D64C19;
L_1D64C19:
    esp -= 4; M32(esp) = 0x1D64C1Eu; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1D64C25u; SPILL(); f_1D608A4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1D64C95;
L_1D64C29:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D64C41;
    goto L_1D64C31;
L_1D64C31:
    esp -= 4; M32(esp) = 0x1D64C36u; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1D64C3Du; SPILL(); f_1D608A4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1D64C94;
L_1D64C41:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1D64C55;
    goto L_1D64C48;
L_1D64C48:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_1D64C55:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64C74u; SPILL(); f_1D6DC9D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D64C80;
    goto L_1D64C7B;
L_1D64C7B:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_1D64C94;
L_1D64C80:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D64C91u; SPILL(); f_1D64ADF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D64C94:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D64C95:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D64CA1u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D64CA3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64CA3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64CD3u; SPILL(); f_1D6DE03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D64CED;
    goto L_1D64CDA;
L_1D64CDA:
    esp -= 4; M32(esp) = 0x1D64CDFu; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1D64CE6u; SPILL(); f_1D608A4(c); RELOAD();
    eax = (uint32_t)(edi);
    goto L_1D64D82;
L_1D64CED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D64CDA;
    goto L_1D64CF4;
L_1D64CF4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edi = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D64D0E;
    goto L_1D64D0A;
L_1D64D0A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    goto L_1D64D10;
L_1D64D0E:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_1D64D10:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64D1Eu; SPILL(); f_1D6DC9D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D64D2A;
    goto L_1D64D25;
L_1D64D25:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_1D64D81;
L_1D64D2A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ebx, eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    (void)sub32(eax, (uint32_t)0xFFFFFFFCu, &f);
    if ((f.sf != f.of)) goto L_1D64D65;
    goto L_1D64D38;
L_1D64D38:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_1D64D65;
    goto L_1D64D3D;
L_1D64D3D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D64D4B;
    goto L_1D64D41;
L_1D64D41:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D64D41;
    goto L_1D64D48;
L_1D64D48:
    TS8((uint32_t)(edi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
L_1D64D4B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64D60u; SPILL(); f_1D64ADF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1D64D81;
L_1D64D65:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64D7Eu; SPILL(); f_1D64521(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1D64D81:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D64D82:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D64D8Eu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D64D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64D90:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if (f.zf) goto L_1D64DFC;
    goto L_1D64D9D;
L_1D64D9D:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if (f.zf) goto L_1D64DFC;
    goto L_1D64DA2;
L_1D64DA2:
    (void)sub32(eax, (uint32_t)0x66u, &f);
    if (!f.zf) goto L_1D64DC0;
    goto L_1D64DA7;
L_1D64DA7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64DBBu; SPILL(); f_1D64BE2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D64DC0:
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (f.zf) goto L_1D64DE3;
    goto L_1D64DC5;
L_1D64DC5:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_1D64DE3;
    goto L_1D64DCA;
L_1D64DCA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64DE1u; SPILL(); f_1D64CA3(c); RELOAD();
    goto L_1D64E13;
L_1D64DE3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64DFAu; SPILL(); f_1D64769(c); RELOAD();
    goto L_1D64E13;
L_1D64DFC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64E13u; SPILL(); f_1D64682(c); RELOAD();
L_1D64E13:
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D64E18(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64E18:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64E36u; SPILL(); f_1D64D90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D64E3B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64E3B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
L_1D64E41:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1DCC970u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7310Cu)); esp -= 4; M32(esp) = 0x1D64E4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x1DCC970u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_1D64E41;
    goto L_1D64E5B;
L_1D64E5B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D64E5E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64E5E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64E73u; SPILL(); f_1D696AF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D64E84;
    goto L_1D64E7A;
L_1D64E7A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64E84u; SPILL(); f_1D60852(c); RELOAD();
L_1D64E84:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D64E86(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64E86:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DC6F90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64E92u; SPILL(); f_1D65200(c); RELOAD();
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64E99u; SPILL(); f_1D6B357(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D64ED7;
    goto L_1D64EA8;
L_1D64EA8:
    eax = (uint32_t)(TL32((uint32_t)(0x1DEEEE0u)));
    edx = (uint32_t)((uint32_t)0x1DEEEDCu);
L_1D64EB2:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D64ECA;
    goto L_1D64EB9;
L_1D64EB9:
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_1D64EE9;
    goto L_1D64EBD;
L_1D64EBD:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64EC9u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D64ECA:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64ED2u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_1D64ED7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1D64EE3u; SPILL(); f_1D64EED(c); RELOAD();
    esp -= 4; M32(esp) = 0x1D64EE8u; SPILL(); f_1D65245(c); RELOAD();
    esp += 4; SPILL(); return;
L_1D64EE9:
    edx = (uint32_t)(eax);
    goto L_1D64EB2;
}

void f_1D64EED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64EED:
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64EF4u; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D64F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64F00:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_1D64F4C;
    goto L_1D64F10;
L_1D64F10:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D64F44;
    goto L_1D64F16;
L_1D64F16:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1D64F40;
    goto L_1D64F1A;
L_1D64F1A:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_1D64F44;
    goto L_1D64F1F;
L_1D64F1F:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_1D64F40;
    goto L_1D64F23;
L_1D64F23:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (!f.zf) goto L_1D64F44;
    goto L_1D64F2B;
L_1D64F2B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1D64F40;
    goto L_1D64F2F;
L_1D64F2F:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x3u)), &f);
    if (!f.zf) goto L_1D64F44;
    goto L_1D64F34;
L_1D64F34:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (!f.zf) goto L_1D64F10;
    goto L_1D64F3E;
L_1D64F3E:
    edi = (uint32_t)(edi);
L_1D64F40:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1D64F44:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esp += 4; SPILL(); return;
L_1D64F4C:
    (void)logic32((uint32_t)(edx & (uint32_t)0x1u), &f);
    if (f.zf) goto L_1D64F6C;
    goto L_1D64F54;
L_1D64F54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D64F44;
    goto L_1D64F5D;
L_1D64F5D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1D64F40;
    goto L_1D64F64;
L_1D64F64:
    (void)logic32((uint32_t)(edx & (uint32_t)0x2u), &f);
    if (f.zf) goto L_1D64F10;
    goto L_1D64F6C;
L_1D64F6C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D64F44;
    goto L_1D64F76;
L_1D64F76:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1D64F40;
    goto L_1D64F7A;
L_1D64F7A:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_1D64F44;
    goto L_1D64F7F;
L_1D64F7F:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_1D64F40;
    goto L_1D64F83;
L_1D64F83:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_1D64F10;
}

void f_1D64F88(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64F88:
    esp -= 4; M32(esp) = 0x1D64F8Du; SPILL(); f_1D69879(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D64F99;
    goto L_1D64F91;
L_1D64F91:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64F98u; SPILL(); f_1D69886(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D64F99:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DCC9A0u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1D64FB3;
    goto L_1D64FA2;
L_1D64FA2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000015u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64FB0u; SPILL(); f_1D60702(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D64FB3:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D64FBAu; SPILL(); f_1D632C2(c); RELOAD();
    SPILL(); rt_int3(c, 0x1D64FBAu);
    { SPILL(); f_1D64FBB(c); return; }
}

void f_1D64FBB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64FBB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC9A0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xCu))), &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(0x1DCC9A0u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D64FDC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D64FDC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
L_1D64FE3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax*8 + 0x1DBD4D0u)), &f);
    if (f.zf) goto L_1D64FF9;
    goto L_1D64FEF;
L_1D64FEF:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.cf) goto L_1D64FE3;
    goto L_1D64FF5;
L_1D64FF5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D64FF9:
    eax = (uint32_t)(TL32((uint32_t)(eax*8 + 0x1DBD4D4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D65002(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D65002:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1FCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D65023u; SPILL(); f_1D64FDC(c); RELOAD();
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1D651A2;
    goto L_1D65036;
L_1D65036:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6503Du; SPILL(); f_1D6E236(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1D6514E;
    goto L_1D65047;
L_1D65047:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6504Eu; SPILL(); f_1D6E236(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D65060;
    goto L_1D65053;
L_1D65053:
    (void)sub32(TL32((uint32_t)(0x1DEEEA0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1D6514E;
    goto L_1D65060;
L_1D65060:
    (void)sub32(esi, (uint32_t)0xFCu, &f);
    if (f.zf) goto L_1D651A2;
    goto L_1D6506C;
L_1D6506C:
    { uint32_t v_ = 0x1DBD60Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x314u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1DEEEE8u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D65081u; SPILL(); f_1D6C59A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D65144;
    goto L_1D6508C;
L_1D6508C:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1DEEF1Au);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(0x1DEF122u), (uint16_t)(((uint16_t)eax)));
    { uint32_t t_ = TL32((uint32_t)(0x1D73070u)); esp -= 4; M32(esp) = 0x1D650A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)((uint32_t)0x2FBu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D650CC;
    goto L_1D650AD;
L_1D650AD:
    { uint32_t v_ = 0x1DBD5DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D650B9u; SPILL(); f_1D6C59A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D650CC;
    goto L_1D650C0;
L_1D650C0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1D650C7:
    esp -= 4; M32(esp) = 0x1D650CCu; SPILL(); f_1D60852(c); RELOAD();
L_1D650CC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D650D2u; SPILL(); f_1D6CB96(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x3Cu, &f);
    if ((f.cf || f.zf)) goto L_1D65103;
    goto L_1D650D9;
L_1D650D9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D650DFu; SPILL(); f_1D6CB96(c); RELOAD();
    eax = (uint32_t)((uint32_t)(eax*2 + 0x1DEEEA4u));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = 0x1DBD5D4u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D650FCu; SPILL(); f_1D6E169(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D650C0;
    goto L_1D65103;
L_1D65103:
    { uint32_t v_ = 0x1DBD5CCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x314u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D65114u; SPILL(); f_1D6E0F4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D650C0;
    goto L_1D6511B;
L_1D6511B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE04u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D65128u; SPILL(); f_1D6E0F4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D650C0;
    goto L_1D6512F;
L_1D6512F:
    { uint32_t v_ = 0x12010u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DBD580u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6513Fu; SPILL(); f_1D6DF88(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1D651A2;
L_1D65144:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1D650C7;
L_1D6514E:
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7306Cu)); esp -= 4; M32(esp) = 0x1D65156u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1D651A2;
    goto L_1D6515C;
L_1D6515C:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D651A2;
    goto L_1D65161;
L_1D65161:
    eax = (uint32_t)(logic32(0, &f));
L_1D65163:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax*2)));
    M8((uint32_t)(ebp + eax + 0xFFFFFE08u)) = (uint8_t)(((uint8_t)ecx));
    (void)sub16(TL16((uint32_t)(edi + eax*2)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1D6517B;
    goto L_1D65173;
L_1D65173:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1F4u, &f);
    if (f.cf) goto L_1D65163;
    goto L_1D6517B;
L_1D6517B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1D65192u; SPILL(); f_1D6C8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73068u)); esp -= 4; M32(esp) = 0x1D651A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D651A2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D651AFu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D651B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D651B1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D651B8u; SPILL(); f_1D6E236(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1D651D3;
    goto L_1D651BE;
L_1D651BE:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D651C5u; SPILL(); f_1D6E236(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D651E9;
    goto L_1D651CA;
L_1D651CA:
    (void)sub32(TL32((uint32_t)(0x1DEEEA0u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D651E9;
    goto L_1D651D3;
L_1D651D3:
    { uint32_t v_ = 0xFCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D651DDu; SPILL(); f_1D65002(c); RELOAD();
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D651E7u; SPILL(); f_1D65002(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D651E9:
    esp += 4; SPILL(); return;
}

void f_1D651EA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D651EA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x1DEF510u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D65200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D65200:
    { uint32_t v_ = 0x1D65260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

void f_1D65245(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D65245:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp += 4; SPILL(); return;
}

void f_1D65260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D65260:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0x1DCC680u))), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1D65299;
    goto L_1D6528C;
L_1D6528C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0x1D65299u; SPILL(); f_1D60C4F(c); RELOAD();
L_1D65299:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0x1D652A9u; SPILL(); f_1D60C4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x66u), &f);
    if (!f.zf) goto L_1D653CF;
    goto L_1D652B6;
L_1D652B6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1D6532C;
    goto L_1D652CD;
L_1D652CD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D652D0:
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D652FB;
    goto L_1D652E7;
L_1D652E7:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D652EEu; SPILL(); f_1D6B6B2(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D65336;
    goto L_1D652F6;
L_1D652F6:
    if ((!f.zf && f.sf == f.of)) goto L_1D6533F;
    goto L_1D652F8;
L_1D652F8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1D652FB:
    ebx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1D652D0;
    goto L_1D65302;
L_1D65302:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D6532C;
    goto L_1D65308;
L_1D65308:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1D6531C;
    goto L_1D6530F;
L_1D6530F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0x1D6531Cu; SPILL(); f_1D60C4F(c); RELOAD();
L_1D6531C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx + edi))), &f));
    esp -= 4; M32(esp) = 0x1D6532Cu; SPILL(); f_1D60C4F(c); RELOAD();
L_1D6532C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D65336:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D65308;
L_1D6533F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_1D65373;
    goto L_1D6534A;
L_1D6534A:
    (void)sub32(TL32((uint32_t)(0x1DC1688u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D65373;
    goto L_1D65353;
L_1D65353:
    { uint32_t v_ = 0x1DC1688u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6535Du; SPILL(); f_1D6B7C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D65373;
    goto L_1D65364;
L_1D65364:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1DC1688u)); esp -= 4; M32(esp) = 0x1D65370u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D65373:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x1D6537Eu; SPILL(); f_1D6B6E2(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), ebx, &f);
    if (f.zf) goto L_1D65398;
    goto L_1D65386;
L_1D65386:
    { uint32_t v_ = 0x1DCC680u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D65395u; SPILL(); f_1D6B6FB(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1D65398:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1D653B2;
    goto L_1D653A5;
L_1D653A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0x1D653B2u; SPILL(); f_1D60C4F(c); RELOAD();
L_1D653B2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx + edi))), &f));
    esp -= 4; M32(esp) = 0x1D653C2u; SPILL(); f_1D60C4F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D653CFu; SPILL(); f_1D6B6C9(c); RELOAD();
L_1D653CF:
    edx = (uint32_t)((uint32_t)0xFFFFFFFEu);
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), edx, &f);
    if (f.zf) goto L_1D6532C;
    goto L_1D653DD;
L_1D653DD:
    { uint32_t v_ = 0x1DCC680u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D653EAu; SPILL(); f_1D6B6FB(c); RELOAD();
    goto L_1D65308;
}

void f_1D654A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D654A9:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73144u)); esp -= 4; M32(esp) = 0x1D654B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1DF3C6Cu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D654B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D654B9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D654C9u; SPILL(); f_1D6A90D(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_1D654EB;
    goto L_1D654D4;
L_1D654D4:
    esp -= 4; M32(esp) = 0x1D654D9u; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1D654DF:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D6561A;
L_1D654EB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D654FC;
    goto L_1D654EF;
L_1D654EF:
    esp -= 4; M32(esp) = 0x1D654F4u; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_1D654DF;
L_1D654FC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D65519;
    goto L_1D65503;
L_1D65503:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1D65595;
    goto L_1D6550E;
L_1D6550E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1D65519:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_1D6555E;
    goto L_1D65532;
L_1D65532:
    esp -= 4; M32(esp) = 0x1D65537u; SPILL(); f_1D62D6F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1D6554A;
    goto L_1D6553E;
L_1D6553E:
    esp -= 4; M32(esp) = 0x1D65543u; SPILL(); f_1D62D6F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1D65557;
    goto L_1D6554A;
L_1D6554A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D65552u; SPILL(); f_1D6E3E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D6555E;
    goto L_1D65557;
L_1D65557:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6555Du; SPILL(); f_1D6A8C4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D6555E:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x108u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D655EC;
    goto L_1D6556C;
L_1D6556C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D655A0;
    goto L_1D65583;
L_1D65583:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6558Du; SPILL(); f_1D6B030(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1D655E2;
L_1D65595:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D65619;
L_1D655A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D655C3;
    goto L_1D655A8;
L_1D655A8:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1D655C3;
    goto L_1D655AD;
L_1D655AD:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx*4 + 0x1DF3B60u)), &f));
    goto L_1D655C8;
L_1D655C3:
    eax = (uint32_t)((uint32_t)0x1DCD2B0u);
L_1D655C8:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D655E2;
    goto L_1D655CE;
L_1D655CE:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D655D8u; SPILL(); f_1D6E2FA(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D65607;
    goto L_1D655E2;
L_1D655E2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_1D65602;
L_1D655EC:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D655FCu; SPILL(); f_1D6B030(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1D65602:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (f.zf) goto L_1D65610;
    goto L_1D65607;
L_1D65607:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D65618;
L_1D65610:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
L_1D65618:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D65619:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D6561A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D6561D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D6561D:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D65629;
    goto L_1D65623;
L_1D65623:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D6564D;
    goto L_1D65629;
L_1D65629:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (f.sf) goto L_1D65639;
    goto L_1D6562E;
L_1D6562E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_1D65645;
L_1D65639:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D65643u; SPILL(); f_1D654B9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D65645:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D6564D;
    goto L_1D6564A;
L_1D6564A:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | eax), &f)));
    esp += 4; SPILL(); return;
L_1D6564D:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp += 4; SPILL(); return;
}

void f_1D65650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D65650:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_1D65671;
    goto L_1D65664;
L_1D65664:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D65671;
    goto L_1D6566A;
L_1D6566A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    goto L_1D656AF;
L_1D65671:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D656AA;
    goto L_1D6567A;
L_1D6567A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D65689u; SPILL(); f_1D6561D(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D6569F;
    goto L_1D65691;
L_1D65691:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_1D656A5;
    goto L_1D65696;
L_1D65696:
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    esp -= 4; M32(esp) = 0x1D6569Fu; SPILL(); f_1D6561D(c); RELOAD();
L_1D6569F:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D6567A;
    goto L_1D656A5;
L_1D656A5:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D656AF;
    goto L_1D656AA;
L_1D656AA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D656AF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D656B2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D656B2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x280u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D65719u; SPILL(); f_1D611EB(c); RELOAD();
    esp -= 4; M32(esp) = 0x1D6571Eu; SPILL(); f_1D662FC(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D65753;
    goto L_1D65728;
L_1D65728:
    esp -= 4; M32(esp) = 0x1D6572Du; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1D65738u; SPILL(); f_1D608A4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDB0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D6574B;
    goto L_1D65741;
L_1D65741:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D6574B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D6628A;
L_1D65753:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1D657B7;
    goto L_1D65759;
L_1D65759:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6575Fu; SPILL(); f_1D6A90D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x1DCD2B0u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D65785;
    goto L_1D6576A;
L_1D6576A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1D65785;
    goto L_1D6576F;
L_1D6576F:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi*4 + 0x1DF3B60u)), &f));
    goto L_1D65787;
L_1D65785:
    ecx = (uint32_t)(edx);
L_1D65787:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_1D65728;
    goto L_1D6578D;
L_1D6578D:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D657AB;
    goto L_1D65792;
L_1D65792:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1D657AB;
    goto L_1D65797;
L_1D65797:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x1DF3B60u)), &f));
    goto L_1D657AD;
L_1D657AB:
    eax = (uint32_t)(edx);
L_1D657AD:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (!f.zf) goto L_1D65728;
    goto L_1D657B7;
L_1D657B7:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, ecx, &f);
    if (f.zf) goto L_1D65728;
    goto L_1D657C1;
L_1D657C1:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1D66271;
    goto L_1D657E3;
L_1D657E3:
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_1D66271;
    goto L_1D657F8;
L_1D657F8:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_1D6580E;
    goto L_1D657FF;
L_1D657FF:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x1DBD638u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_1D65810;
L_1D6580E:
    eax = (uint32_t)(logic32(0, &f));
L_1D65810:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax*8 + 0x1DBD658u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1D6624C;
    goto L_1D6582C;
L_1D6582C:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D6629Au)); goto L_dispatch; }
L_1D65833:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(esi);
    goto L_1D6624C;
L_1D65863:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1D658B5;
    goto L_1D6586B;
L_1D6586B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1D658A6;
    goto L_1D65870;
L_1D65870:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_1D6589A;
    goto L_1D65875;
L_1D65875:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D6588E;
    goto L_1D65879;
L_1D65879:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1D6624C;
    goto L_1D65882;
L_1D65882:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8u), &f));
    goto L_1D6624C;
L_1D6588E:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f));
    goto L_1D6624C;
L_1D6589A:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f));
    goto L_1D6624C;
L_1D658A6:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f));
    goto L_1D6624C;
L_1D658B5:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f));
    goto L_1D6624C;
L_1D658C1:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1D658F2;
    goto L_1D658C6;
L_1D658C6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_1D6624C;
    goto L_1D658E0;
L_1D658E0:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFDC8u)), &f));
    goto L_1D6624C;
L_1D658F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    goto L_1D6624C;
L_1D6590D:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    goto L_1D6624C;
L_1D65918:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1D65943;
    goto L_1D6591D;
L_1D6591D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_1D6624C;
    goto L_1D65937;
L_1D65937:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D6624C;
L_1D65943:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    goto L_1D6624C;
L_1D6595E:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1D659B8;
    goto L_1D65963;
L_1D65963:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1D659AC;
    goto L_1D65968;
L_1D65968:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1D65985;
    goto L_1D6596D;
L_1D6596D:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1D6624C;
    goto L_1D65976;
L_1D65976:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
    goto L_1D6624C;
L_1D65985:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1D659A0;
    goto L_1D6598A;
L_1D6598A:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_1D6624C;
L_1D659A0:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f));
    goto L_1D6624C;
L_1D659AC:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f));
    goto L_1D6624C;
L_1D659B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1D659DC;
    goto L_1D659BE;
L_1D659BE:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1D659DC;
    goto L_1D659C4;
L_1D659C4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_1D6624C;
L_1D659DC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1D659FE;
    goto L_1D659E0;
L_1D659E0:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1D659FE;
    goto L_1D659E6;
L_1D659E6:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_1D6624C;
L_1D659FE:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1D6624C;
    goto L_1D65A06;
L_1D65A06:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1D6624C;
    goto L_1D65A0E;
L_1D65A0E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1D6624C;
    goto L_1D65A16;
L_1D65A16:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1D6624C;
    goto L_1D65A1E;
L_1D65A1E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1D6624C;
    goto L_1D65A26;
L_1D65A26:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1D6624C;
    goto L_1D65A2E;
L_1D65A2E:
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(esi);
L_1D65A34:
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)) & esi), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D65A4Au; SPILL(); f_1D6C82A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1D65A78;
    goto L_1D65A56;
L_1D65A56:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1D65A67u; SPILL(); f_1D6561D(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D65728;
    goto L_1D65A78;
L_1D65A78:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1D65A89u; SPILL(); f_1D6561D(c); RELOAD();
    goto L_1D6624C;
L_1D65A8E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D65C50;
    goto L_1D65A9A;
L_1D65A9A:
    if (f.zf) goto L_1D65CF8;
    goto L_1D65AA0;
L_1D65AA0:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D65B63;
    goto L_1D65AA9;
L_1D65AA9:
    if (f.zf) goto L_1D65AF7;
    goto L_1D65AAB;
L_1D65AAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1D65AC0;
    goto L_1D65AB0;
L_1D65AB0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D65AD8;
    goto L_1D65AB4;
L_1D65AB4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D65AC0;
    goto L_1D65AB8;
L_1D65AB8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1D6606B;
    goto L_1D65AC0;
L_1D65AC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)edx));
    goto L_1D65D2E;
L_1D65AD8:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1D65B86;
    goto L_1D65AE8;
L_1D65AE8:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
    goto L_1D65B86;
L_1D65AF7:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1D65B0D;
    goto L_1D65B03;
L_1D65B03:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
L_1D65B0D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D65B1D;
    goto L_1D65B18;
L_1D65B18:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1D65B1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edi);
    if (f.zf) goto L_1D6603D;
    goto L_1D65B3F;
L_1D65B3F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D65B4E;
    goto L_1D65B43;
L_1D65B43:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC9B4u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_1D65B4E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1D6602F;
L_1D65B63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1D65E8E;
    goto L_1D65B6C;
L_1D65B6C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D65BEF;
    goto L_1D65B70;
L_1D65B70:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1D65D2E;
    goto L_1D65B78;
L_1D65B78:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1D6606B;
    goto L_1D65B80;
L_1D65B80:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1D65B86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    if (f.zf) goto L_1D65BCB;
    goto L_1D65B9B;
L_1D65B9B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D65BB8u; SPILL(); f_1D6E5A5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D65BDE;
    goto L_1D65BBF;
L_1D65BBF:
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_1D65BDE;
L_1D65BCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    M8((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x1u);
L_1D65BDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    goto L_1D6606B;
L_1D65BEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D65C39;
    goto L_1D65BFE;
L_1D65BFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D65C39;
    goto L_1D65C05;
L_1D65C05:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1D65C2E;
    goto L_1D65C1A;
L_1D65C1A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1D66065;
L_1D65C2E:
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)) & esi), &f));
    goto L_1D66065;
L_1D65C39:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC9B0u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1D65C45:
    esp -= 4; M32(esp) = 0x1D65C4Au; SPILL(); f_1D6C8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1D66065;
L_1D65C50:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D65E96;
    goto L_1D65C59;
L_1D65C59:
    if (f.zf) goto L_1D65E84;
    goto L_1D65C5F;
L_1D65C5F:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1D6606B;
    goto L_1D65C68;
L_1D65C68:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D65D28;
    goto L_1D65C71;
L_1D65C71:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1D65CF2;
    goto L_1D65C76;
L_1D65C76:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1D65CA9;
    goto L_1D65C7B;
L_1D65C7B:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1D6606B;
    goto L_1D65C84;
L_1D65C84:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_1D65D09;
    goto L_1D65C9D;
L_1D65C9D:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f));
    goto L_1D65D09;
L_1D65CA9:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1D65CBEu; SPILL(); f_1D6E43A(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D65728;
    goto L_1D65CC6;
L_1D65CC6:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D65CDB;
    goto L_1D65CCF;
L_1D65CCF:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1D65CE3;
L_1D65CDB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1D65CE3:
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_1D66230;
L_1D65CF2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1D65CF8:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f));
L_1D65CFF:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0xAu);
L_1D65D09:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_1D65EFB;
    goto L_1D65D1B;
L_1D65D1B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1D65F34;
L_1D65D28:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1D65D2E:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D65D60;
    goto L_1D65D54;
L_1D65D54:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x6u);
    goto L_1D65DCA;
L_1D65D60:
    if (!f.zf) goto L_1D65D73;
    goto L_1D65D62;
L_1D65D62:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1D65DCA;
    goto L_1D65D67;
L_1D65D67:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1D65DCA;
L_1D65D73:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D65D81;
    goto L_1D65D7B;
L_1D65D7B:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_1D65D81:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D65DCA;
    goto L_1D65D8D;
L_1D65D8D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D65D9Fu; SPILL(); f_1D041D0(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D65DC0;
    goto L_1D65DB0;
L_1D65DB0:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    goto L_1D65DCA;
L_1D65DC0:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0xA3u);
L_1D65DCA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1D73110u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DCC988u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D65E17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D65E19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1D65E47;
    goto L_1D65E2A;
L_1D65E2A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D65E47;
    goto L_1D65E33;
L_1D65E33:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DCC994u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D65E43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D65E45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D65E47:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1D65E68;
    goto L_1D65E50;
L_1D65E50:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D65E68;
    goto L_1D65E54;
L_1D65E54:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DCC990u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D65E64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D65E66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D65E68:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1D65E7E;
    goto L_1D65E6D;
L_1D65E6D:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
L_1D65E7E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1D65C45;
L_1D65E84:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x8u);
L_1D65E8E:
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(ecx);
    goto L_1D65EC0;
L_1D65E96:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1D65B0D;
    goto L_1D65E9F;
L_1D65E9F:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D65CFF;
    goto L_1D65EA7;
L_1D65EA7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1D6606B;
    goto L_1D65EB0;
L_1D65EB0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)((uint32_t)0x27u);
L_1D65EC0:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_1D65D09;
    goto L_1D65ED7;
L_1D65ED7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDB4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x30u);
    M8((uint32_t)(ebp + 0xFFFFFDD5u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0x2u);
    goto L_1D65D09;
L_1D65EFB:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1D65D1B;
    goto L_1D65F07;
L_1D65F07:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D65F27;
    goto L_1D65F0F;
L_1D65F0F:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D65F20;
    goto L_1D65F1A;
L_1D65F1A:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_1D65F24;
L_1D65F20:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_1D65F24:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1D65F3A;
L_1D65F27:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D65F32;
    goto L_1D65F2F;
L_1D65F2F:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1D65F34;
L_1D65F32:
    edx = (uint32_t)(logic32(0, &f));
L_1D65F34:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
L_1D65F3A:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D65F59;
    goto L_1D65F3F;
L_1D65F3F:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D65F59;
    goto L_1D65F43;
L_1D65F43:
    if ((f.sf != f.of)) goto L_1D65F49;
    goto L_1D65F45;
L_1D65F45:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1D65F59;
    goto L_1D65F49;
L_1D65F49:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, esi, &f));
    edx = (uint32_t)(neg32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f));
L_1D65F59:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1D65F6B;
    goto L_1D65F69;
L_1D65F69:
    edi = (uint32_t)(logic32(0, &f));
L_1D65F6B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D65F7F;
    goto L_1D65F73;
L_1D65F73:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1D65F99;
L_1D65F7F:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D65F99;
    goto L_1D65F93;
L_1D65F93:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_1D65F99:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_1D65FA5;
    goto L_1D65F9F;
L_1D65F9F:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)) & esi), &f));
L_1D65FA5:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_1D65FA8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D65FBE;
    goto L_1D65FB8;
L_1D65FB8:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_1D65FEB;
    goto L_1D65FBE;
L_1D65FBE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D65FCEu; SPILL(); f_1D6E5D0(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D65FE6;
    goto L_1D65FE0;
L_1D65FE0:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFDB4u)), &f));
L_1D65FE6:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_1D65FA8;
L_1D65FEB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(esi);
    if (f.zf) goto L_1D6606B;
    goto L_1D66009;
L_1D66009:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D66014;
    goto L_1D6600D;
L_1D6600D:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1D6606B;
    goto L_1D66014;
L_1D66014:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1D66065;
L_1D66026:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1D66033;
    goto L_1D6602C;
L_1D6602C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_1D6602F:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D66026;
    goto L_1D66033;
L_1D66033:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1D66065;
L_1D6603D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D6604C;
    goto L_1D66041;
L_1D66041:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC9B0u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_1D6604C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1D6605B;
L_1D66054:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D6605F;
    goto L_1D6605A;
L_1D6605A:
    eax = (uint32_t)(inc32(eax, &f));
L_1D6605B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D66054;
    goto L_1D6605F;
L_1D6605F:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1D66065:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
L_1D6606B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D66230;
    goto L_1D66078;
L_1D66078:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D660B8;
    goto L_1D66083;
L_1D66083:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1D66094;
    goto L_1D6608B;
L_1D6608B:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x2Du);
    goto L_1D660AE;
L_1D66094:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D660A2;
    goto L_1D66099;
L_1D66099:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x2Bu);
    goto L_1D660AE;
L_1D660A2:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1D660B8;
    goto L_1D660A7;
L_1D660A7:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x20u);
L_1D660AE:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0x1u);
L_1D660B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_1D660FA;
    goto L_1D660D5;
L_1D660D5:
    edi = (uint32_t)(eax);
    goto L_1D660F6;
L_1D660D9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1D660EDu; SPILL(); f_1D6561D(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D660FA;
    goto L_1D660F6;
L_1D660F6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D660D9;
    goto L_1D660FA;
L_1D660FA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1D6611Eu; SPILL(); f_1D65650(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1D66157;
    goto L_1D66129;
L_1D66129:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1D66157;
    goto L_1D66132;
L_1D66132:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    goto L_1D66153;
L_1D6613A:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1D6614Au; SPILL(); f_1D6561D(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D66157;
    goto L_1D66153;
L_1D66153:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D6613A;
    goto L_1D66157;
L_1D66157:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_1D661DB;
    goto L_1D66166;
L_1D66166:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D661DB;
    goto L_1D6616A;
L_1D6616A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(eax);
L_1D66176:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD98u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1D66195u; SPILL(); f_1D6E5A5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D661D2;
    goto L_1D6619C;
L_1D6619C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD90u)), eax, &f);
    if (f.zf) goto L_1D661D2;
    goto L_1D661A4;
L_1D661A4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD90u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1D661C5u; SPILL(); f_1D65650(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD98u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1D66176;
    goto L_1D661D0;
L_1D661D0:
    goto L_1D661F5;
L_1D661D2:
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D661F5;
L_1D661DB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1D661F3u; SPILL(); f_1D65650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D661F5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1D66230;
    goto L_1D661FE;
L_1D661FE:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1D66230;
    goto L_1D66207;
L_1D66207:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    goto L_1D6622C;
L_1D6620F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1D66223u; SPILL(); f_1D6561D(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D66230;
    goto L_1D6622C;
L_1D6622C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D6620F;
    goto L_1D66230;
L_1D66230:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDB8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D6624C;
    goto L_1D66239;
L_1D66239:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D66244u; SPILL(); f_1D041B0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB8u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D6624C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D66271;
    goto L_1D6625E;
L_1D6625E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_1D657E3;
L_1D66271:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDB0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D66284;
    goto L_1D6627A;
L_1D6627A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D66284:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1D6628A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D66297u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D656B2u: goto L_1D656B2; case 0x1D65728u: goto L_1D65728; case 0x1D65741u: goto L_1D65741; case 0x1D6574Bu: goto L_1D6574B; case 0x1D65753u: goto L_1D65753; case 0x1D65759u: goto L_1D65759; case 0x1D6576Au: goto L_1D6576A; case 0x1D6576Fu: goto L_1D6576F; case 0x1D65785u: goto L_1D65785; case 0x1D65787u: goto L_1D65787; case 0x1D6578Du: goto L_1D6578D; case 0x1D65792u: goto L_1D65792; case 0x1D65797u: goto L_1D65797; case 0x1D657ABu: goto L_1D657AB; case 0x1D657ADu: goto L_1D657AD; case 0x1D657B7u: goto L_1D657B7; case 0x1D657C1u: goto L_1D657C1; case 0x1D657E3u: goto L_1D657E3; case 0x1D657F8u: goto L_1D657F8; case 0x1D657FFu: goto L_1D657FF; case 0x1D6580Eu: goto L_1D6580E; case 0x1D65810u: goto L_1D65810; case 0x1D6582Cu: goto L_1D6582C; case 0x1D65833u: goto L_1D65833; case 0x1D65863u: goto L_1D65863; case 0x1D6586Bu: goto L_1D6586B; case 0x1D65870u: goto L_1D65870; case 0x1D65875u: goto L_1D65875; case 0x1D65879u: goto L_1D65879; case 0x1D65882u: goto L_1D65882; case 0x1D6588Eu: goto L_1D6588E; case 0x1D6589Au: goto L_1D6589A; case 0x1D658A6u: goto L_1D658A6; case 0x1D658B5u: goto L_1D658B5; case 0x1D658C1u: goto L_1D658C1; case 0x1D658C6u: goto L_1D658C6; case 0x1D658E0u: goto L_1D658E0; case 0x1D658F2u: goto L_1D658F2; case 0x1D6590Du: goto L_1D6590D; case 0x1D65918u: goto L_1D65918; case 0x1D6591Du: goto L_1D6591D; case 0x1D65937u: goto L_1D65937; case 0x1D65943u: goto L_1D65943; case 0x1D6595Eu: goto L_1D6595E; case 0x1D65963u: goto L_1D65963; case 0x1D65968u: goto L_1D65968; case 0x1D6596Du: goto L_1D6596D; case 0x1D65976u: goto L_1D65976; case 0x1D65985u: goto L_1D65985; case 0x1D6598Au: goto L_1D6598A; case 0x1D659A0u: goto L_1D659A0; case 0x1D659ACu: goto L_1D659AC; case 0x1D659B8u: goto L_1D659B8; case 0x1D659BEu: goto L_1D659BE; case 0x1D659C4u: goto L_1D659C4; case 0x1D659DCu: goto L_1D659DC; case 0x1D659E0u: goto L_1D659E0; case 0x1D659E6u: goto L_1D659E6; case 0x1D659FEu: goto L_1D659FE; case 0x1D65A06u: goto L_1D65A06; case 0x1D65A0Eu: goto L_1D65A0E; case 0x1D65A16u: goto L_1D65A16; case 0x1D65A1Eu: goto L_1D65A1E; case 0x1D65A26u: goto L_1D65A26; case 0x1D65A2Eu: goto L_1D65A2E; case 0x1D65A34u: goto L_1D65A34; case 0x1D65A56u: goto L_1D65A56; case 0x1D65A78u: goto L_1D65A78; case 0x1D65A8Eu: goto L_1D65A8E; case 0x1D65A9Au: goto L_1D65A9A; case 0x1D65AA0u: goto L_1D65AA0; case 0x1D65AA9u: goto L_1D65AA9; case 0x1D65AABu: goto L_1D65AAB; case 0x1D65AB0u: goto L_1D65AB0; case 0x1D65AB4u: goto L_1D65AB4; case 0x1D65AB8u: goto L_1D65AB8; case 0x1D65AC0u: goto L_1D65AC0; case 0x1D65AD8u: goto L_1D65AD8; case 0x1D65AE8u: goto L_1D65AE8; case 0x1D65AF7u: goto L_1D65AF7; case 0x1D65B03u: goto L_1D65B03; case 0x1D65B0Du: goto L_1D65B0D; case 0x1D65B18u: goto L_1D65B18; case 0x1D65B1Du: goto L_1D65B1D; case 0x1D65B3Fu: goto L_1D65B3F; case 0x1D65B43u: goto L_1D65B43; case 0x1D65B4Eu: goto L_1D65B4E; case 0x1D65B63u: goto L_1D65B63; case 0x1D65B6Cu: goto L_1D65B6C; case 0x1D65B70u: goto L_1D65B70; case 0x1D65B78u: goto L_1D65B78; case 0x1D65B80u: goto L_1D65B80; case 0x1D65B86u: goto L_1D65B86; case 0x1D65B9Bu: goto L_1D65B9B; case 0x1D65BBFu: goto L_1D65BBF; case 0x1D65BCBu: goto L_1D65BCB; case 0x1D65BDEu: goto L_1D65BDE; case 0x1D65BEFu: goto L_1D65BEF; case 0x1D65BFEu: goto L_1D65BFE; case 0x1D65C05u: goto L_1D65C05; case 0x1D65C1Au: goto L_1D65C1A; case 0x1D65C2Eu: goto L_1D65C2E; case 0x1D65C39u: goto L_1D65C39; case 0x1D65C45u: goto L_1D65C45; case 0x1D65C50u: goto L_1D65C50; case 0x1D65C59u: goto L_1D65C59; case 0x1D65C5Fu: goto L_1D65C5F; case 0x1D65C68u: goto L_1D65C68; case 0x1D65C71u: goto L_1D65C71; case 0x1D65C76u: goto L_1D65C76; case 0x1D65C7Bu: goto L_1D65C7B; case 0x1D65C84u: goto L_1D65C84; case 0x1D65C9Du: goto L_1D65C9D; case 0x1D65CA9u: goto L_1D65CA9; case 0x1D65CC6u: goto L_1D65CC6; case 0x1D65CCFu: goto L_1D65CCF; case 0x1D65CDBu: goto L_1D65CDB; case 0x1D65CE3u: goto L_1D65CE3; case 0x1D65CF2u: goto L_1D65CF2; case 0x1D65CF8u: goto L_1D65CF8; case 0x1D65CFFu: goto L_1D65CFF; case 0x1D65D09u: goto L_1D65D09; case 0x1D65D1Bu: goto L_1D65D1B; case 0x1D65D28u: goto L_1D65D28; case 0x1D65D2Eu: goto L_1D65D2E; case 0x1D65D54u: goto L_1D65D54; case 0x1D65D60u: goto L_1D65D60; case 0x1D65D62u: goto L_1D65D62; case 0x1D65D67u: goto L_1D65D67; case 0x1D65D73u: goto L_1D65D73; case 0x1D65D7Bu: goto L_1D65D7B; case 0x1D65D81u: goto L_1D65D81; case 0x1D65D8Du: goto L_1D65D8D; case 0x1D65DB0u: goto L_1D65DB0; case 0x1D65DC0u: goto L_1D65DC0; case 0x1D65DCAu: goto L_1D65DCA; case 0x1D65E2Au: goto L_1D65E2A; case 0x1D65E33u: goto L_1D65E33; case 0x1D65E47u: goto L_1D65E47; case 0x1D65E50u: goto L_1D65E50; case 0x1D65E54u: goto L_1D65E54; case 0x1D65E68u: goto L_1D65E68; case 0x1D65E6Du: goto L_1D65E6D; case 0x1D65E7Eu: goto L_1D65E7E; case 0x1D65E84u: goto L_1D65E84; case 0x1D65E8Eu: goto L_1D65E8E; case 0x1D65E96u: goto L_1D65E96; case 0x1D65E9Fu: goto L_1D65E9F; case 0x1D65EA7u: goto L_1D65EA7; case 0x1D65EB0u: goto L_1D65EB0; case 0x1D65EC0u: goto L_1D65EC0; case 0x1D65ED7u: goto L_1D65ED7; case 0x1D65EFBu: goto L_1D65EFB; case 0x1D65F07u: goto L_1D65F07; case 0x1D65F0Fu: goto L_1D65F0F; case 0x1D65F1Au: goto L_1D65F1A; case 0x1D65F20u: goto L_1D65F20; case 0x1D65F24u: goto L_1D65F24; case 0x1D65F27u: goto L_1D65F27; case 0x1D65F2Fu: goto L_1D65F2F; case 0x1D65F32u: goto L_1D65F32; case 0x1D65F34u: goto L_1D65F34; case 0x1D65F3Au: goto L_1D65F3A; case 0x1D65F3Fu: goto L_1D65F3F; case 0x1D65F43u: goto L_1D65F43; case 0x1D65F45u: goto L_1D65F45; case 0x1D65F49u: goto L_1D65F49; case 0x1D65F59u: goto L_1D65F59; case 0x1D65F69u: goto L_1D65F69; case 0x1D65F6Bu: goto L_1D65F6B; case 0x1D65F73u: goto L_1D65F73; case 0x1D65F7Fu: goto L_1D65F7F; case 0x1D65F93u: goto L_1D65F93; case 0x1D65F99u: goto L_1D65F99; case 0x1D65F9Fu: goto L_1D65F9F; case 0x1D65FA5u: goto L_1D65FA5; case 0x1D65FA8u: goto L_1D65FA8; case 0x1D65FB8u: goto L_1D65FB8; case 0x1D65FBEu: goto L_1D65FBE; case 0x1D65FE0u: goto L_1D65FE0; case 0x1D65FE6u: goto L_1D65FE6; case 0x1D65FEBu: goto L_1D65FEB; case 0x1D66009u: goto L_1D66009; case 0x1D6600Du: goto L_1D6600D; case 0x1D66014u: goto L_1D66014; case 0x1D66026u: goto L_1D66026; case 0x1D6602Cu: goto L_1D6602C; case 0x1D6602Fu: goto L_1D6602F; case 0x1D66033u: goto L_1D66033; case 0x1D6603Du: goto L_1D6603D; case 0x1D66041u: goto L_1D66041; case 0x1D6604Cu: goto L_1D6604C; case 0x1D66054u: goto L_1D66054; case 0x1D6605Au: goto L_1D6605A; case 0x1D6605Bu: goto L_1D6605B; case 0x1D6605Fu: goto L_1D6605F; case 0x1D66065u: goto L_1D66065; case 0x1D6606Bu: goto L_1D6606B; case 0x1D66078u: goto L_1D66078; case 0x1D66083u: goto L_1D66083; case 0x1D6608Bu: goto L_1D6608B; case 0x1D66094u: goto L_1D66094; case 0x1D66099u: goto L_1D66099; case 0x1D660A2u: goto L_1D660A2; case 0x1D660A7u: goto L_1D660A7; case 0x1D660AEu: goto L_1D660AE; case 0x1D660B8u: goto L_1D660B8; case 0x1D660D5u: goto L_1D660D5; case 0x1D660D9u: goto L_1D660D9; case 0x1D660F6u: goto L_1D660F6; case 0x1D660FAu: goto L_1D660FA; case 0x1D66129u: goto L_1D66129; case 0x1D66132u: goto L_1D66132; case 0x1D6613Au: goto L_1D6613A; case 0x1D66153u: goto L_1D66153; case 0x1D66157u: goto L_1D66157; case 0x1D66166u: goto L_1D66166; case 0x1D6616Au: goto L_1D6616A; case 0x1D66176u: goto L_1D66176; case 0x1D6619Cu: goto L_1D6619C; case 0x1D661A4u: goto L_1D661A4; case 0x1D661D0u: goto L_1D661D0; case 0x1D661D2u: goto L_1D661D2; case 0x1D661DBu: goto L_1D661DB; case 0x1D661F5u: goto L_1D661F5; case 0x1D661FEu: goto L_1D661FE; case 0x1D66207u: goto L_1D66207; case 0x1D6620Fu: goto L_1D6620F; case 0x1D6622Cu: goto L_1D6622C; case 0x1D66230u: goto L_1D66230; case 0x1D66239u: goto L_1D66239; case 0x1D6624Cu: goto L_1D6624C; case 0x1D6625Eu: goto L_1D6625E; case 0x1D66271u: goto L_1D66271; case 0x1D6627Au: goto L_1D6627A; case 0x1D66284u: goto L_1D66284; case 0x1D6628Au: goto L_1D6628A; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D662BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D662BA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
L_1D662C4:
    (void)sub32(eax, TL32((uint32_t)(ecx*8 + 0x1DCC9B8u)), &f);
    if (f.zf) goto L_1D662E0;
    goto L_1D662CD;
L_1D662CD:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x2Du, &f);
    if (f.cf) goto L_1D662C4;
    goto L_1D662D3;
L_1D662D3:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFEDu));
    (void)sub32(ecx, (uint32_t)0x11u, &f);
    if ((!f.cf && !f.zf)) goto L_1D662E9;
    goto L_1D662DB;
L_1D662DB:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D662E0:
    eax = (uint32_t)(TL32((uint32_t)(ecx*8 + 0x1DCC9BCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D662E9:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF44u, &f));
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D662FC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D662FC:
    esp -= 4; M32(esp) = 0x1D66301u; SPILL(); f_1D68995(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D6630B;
    goto L_1D66305;
L_1D66305:
    eax = (uint32_t)((uint32_t)0x1DCCB20u);
    esp += 4; SPILL(); return;
L_1D6630B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_1D6630F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D6630F:
    esp -= 4; M32(esp) = 0x1D66314u; SPILL(); f_1D68995(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D6631E;
    goto L_1D66318;
L_1D66318:
    eax = (uint32_t)((uint32_t)0x1DCCB24u);
    esp += 4; SPILL(); return;
L_1D6631E:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D66322(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66322:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6632Du; SPILL(); f_1D6630F(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1D66338u; SPILL(); f_1D662BA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D66340u; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D66345(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66345:
    TS32((uint32_t)(0x1DF3C68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DF3C68u)) & (uint32_t)0x0u), &f)));
    esp += 4; SPILL(); return;
}

void f_1D66554(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66554:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D66556(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66556:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0x1DEF83Cu)), eax, &f);
    if (f.zf) goto L_1D6657C;
    goto L_1D6656E;
L_1D6656E:
    { uint32_t v_ = TL32((uint32_t)(0x1DF3C64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73110u)); esp -= 4; M32(esp) = 0x1D6657Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D66581;
L_1D6657C:
    eax = (uint32_t)((uint32_t)0x1D6E665u);
L_1D66581:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)((uint32_t)0xA6u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D66734;
    goto L_1D66592;
L_1D66592:
    if (f.zf) goto L_1D66721;
    goto L_1D66598;
L_1D66598:
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D666B9;
    goto L_1D665A1;
L_1D665A1:
    if (f.zf) goto L_1D666AD;
    goto L_1D665A7;
L_1D665A7:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (f.zf) goto L_1D6669E;
    goto L_1D665B2;
L_1D665B2:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1D66695;
    goto L_1D665B9;
L_1D665B9:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    if (f.zf) goto L_1D66686;
    goto L_1D665C2;
L_1D665C2:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1D66665;
    goto L_1D665C9;
L_1D665C9:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    if (f.zf) goto L_1D66655;
    goto L_1D665D2;
L_1D665D2:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1D66623;
    goto L_1D665D5;
L_1D665D5:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x9u, &f));
    if (!f.zf) goto L_1D667EA;
    goto L_1D665DE;
L_1D665DE:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
L_1D665E5:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD77Cu);
L_1D665EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(esi)));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D6660Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D667E5;
    goto L_1D66613;
L_1D66613:
    esp -= 4; M32(esp) = 0x1D66618u; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_1D667E5;
L_1D66623:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD778u);
L_1D6662A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x4u);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D6664Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1D667E5;
L_1D66655:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD778u);
    goto L_1D665EC;
L_1D66665:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD770u);
L_1D6666C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1D66672:
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    goto L_1D667C5;
L_1D66686:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD770u);
    goto L_1D665EC;
L_1D66695:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD76Cu);
    goto L_1D6666C;
L_1D6669E:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD76Cu);
    goto L_1D665EC;
L_1D666AD:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD77Cu);
    goto L_1D6662A;
L_1D666B9:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1Au, &f));
    if (f.zf) goto L_1D66715;
    goto L_1D666BE;
L_1D666BE:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1D66709;
    goto L_1D666C1;
L_1D666C1:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1D666FD;
    goto L_1D666C4;
L_1D666C4:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1D666E7;
    goto L_1D666C7;
L_1D666C7:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1Du, &f));
    if (f.zf) goto L_1D666DE;
    goto L_1D666CC;
L_1D666CC:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1D667EA;
    goto L_1D666D5;
L_1D666D5:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD764u);
    goto L_1D6666C;
L_1D666DE:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD75Cu);
    goto L_1D6666C;
L_1D666E7:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD77Cu);
L_1D666EE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    goto L_1D66672;
L_1D666FD:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD77Cu);
    goto L_1D6666C;
L_1D66709:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x2u);
    goto L_1D665E5;
L_1D66715:
    fpush(c, 1.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    goto L_1D667EA;
L_1D66721:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD754u);
    goto L_1D665EC;
L_1D66734:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFC18u, &f));
    (void)sub32(ecx, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_1D667EA;
    goto L_1D66743;
L_1D66743:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1D667EEu)); goto L_dispatch; }
L_1D6674A:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD76Cu);
    goto L_1D666EE;
L_1D66753:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD770u);
    goto L_1D666EE;
L_1D6675C:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD778u);
    goto L_1D666EE;
L_1D66765:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD74Cu);
    goto L_1D666EE;
L_1D6676E:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD744u);
    goto L_1D666EE;
L_1D6677A:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD73Cu);
    goto L_1D666EE;
L_1D66786:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD734u);
    goto L_1D666EE;
L_1D66792:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD730u);
    goto L_1D667AB;
L_1D6679B:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD72Cu);
    goto L_1D667AB;
L_1D667A4:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1DBD728u);
L_1D667AB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    MF64((uint32_t)(esi)) = ST(0);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
L_1D667C5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D667D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D667E5;
    goto L_1D667DA;
L_1D667DA:
    esp -= 4; M32(esp) = 0x1D667DFu; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
L_1D667E5:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
L_1D667EA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D66556u: goto L_1D66556; case 0x1D6656Eu: goto L_1D6656E; case 0x1D6657Cu: goto L_1D6657C; case 0x1D66581u: goto L_1D66581; case 0x1D66592u: goto L_1D66592; case 0x1D66598u: goto L_1D66598; case 0x1D665A1u: goto L_1D665A1; case 0x1D665A7u: goto L_1D665A7; case 0x1D665B2u: goto L_1D665B2; case 0x1D665B9u: goto L_1D665B9; case 0x1D665C2u: goto L_1D665C2; case 0x1D665C9u: goto L_1D665C9; case 0x1D665D2u: goto L_1D665D2; case 0x1D665D5u: goto L_1D665D5; case 0x1D665DEu: goto L_1D665DE; case 0x1D665E5u: goto L_1D665E5; case 0x1D665ECu: goto L_1D665EC; case 0x1D66613u: goto L_1D66613; case 0x1D66623u: goto L_1D66623; case 0x1D6662Au: goto L_1D6662A; case 0x1D66655u: goto L_1D66655; case 0x1D66665u: goto L_1D66665; case 0x1D6666Cu: goto L_1D6666C; case 0x1D66672u: goto L_1D66672; case 0x1D66686u: goto L_1D66686; case 0x1D66695u: goto L_1D66695; case 0x1D6669Eu: goto L_1D6669E; case 0x1D666ADu: goto L_1D666AD; case 0x1D666B9u: goto L_1D666B9; case 0x1D666BEu: goto L_1D666BE; case 0x1D666C1u: goto L_1D666C1; case 0x1D666C4u: goto L_1D666C4; case 0x1D666C7u: goto L_1D666C7; case 0x1D666CCu: goto L_1D666CC; case 0x1D666D5u: goto L_1D666D5; case 0x1D666DEu: goto L_1D666DE; case 0x1D666E7u: goto L_1D666E7; case 0x1D666EEu: goto L_1D666EE; case 0x1D666FDu: goto L_1D666FD; case 0x1D66709u: goto L_1D66709; case 0x1D66715u: goto L_1D66715; case 0x1D66721u: goto L_1D66721; case 0x1D66734u: goto L_1D66734; case 0x1D66743u: goto L_1D66743; case 0x1D6674Au: goto L_1D6674A; case 0x1D66753u: goto L_1D66753; case 0x1D6675Cu: goto L_1D6675C; case 0x1D66765u: goto L_1D66765; case 0x1D6676Eu: goto L_1D6676E; case 0x1D6677Au: goto L_1D6677A; case 0x1D66786u: goto L_1D66786; case 0x1D66792u: goto L_1D66792; case 0x1D6679Bu: goto L_1D6679B; case 0x1D667A4u: goto L_1D667A4; case 0x1D667ABu: goto L_1D667AB; case 0x1D667C5u: goto L_1D667C5; case 0x1D667DAu: goto L_1D667DA; case 0x1D667E5u: goto L_1D667E5; case 0x1D667EAu: goto L_1D667EA; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D66822(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66822:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73144u)); esp -= 4; M32(esp) = 0x1D6682Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1DF3C60u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D6694E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D6694E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    (void)sub32(TL32((uint32_t)(0x1DCD570u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D66983;
    goto L_1D66968;
L_1D66968:
    esp -= 4; M32(esp) = 0x1D6696Du; SPILL(); f_1D66B90(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) | (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x1D66980u; SPILL(); f_1D669D3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1D66983:
    MF64((uint32_t)(ebp + 0xFFFFFF7Au)) = ST(0);
    goto L_1D66968;
}

void f_1D669CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D669CC:
    TS8((uint32_t)(ebp + 0xFFFFFD38u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFEu), &f)));
    (void)sub32(TL32((uint32_t)(0x1DEEE88u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D66A2B;
    goto L_1D669DC;
L_1D669DC:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1D66A06;
    goto L_1D669EC;
L_1D669EC:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_1D66A4B;
    goto L_1D669F0;
L_1D669F0:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_1D66A33;
    goto L_1D669F4;
L_1D669F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1D66A2B;
    goto L_1D669F8;
L_1D669F8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_1D66AB8;
L_1D66A06:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_1D66A2B;
    goto L_1D66A13;
L_1D66A13:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_1D66A2B;
    goto L_1D66A1C;
L_1D66A1C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_1D66AB8;
L_1D66A2B:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_1D66A33:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_1D66A5E;
    goto L_1D66A43;
L_1D66A43:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_1D66A8C;
    goto L_1D66A49;
L_1D66A49:
    goto L_1D66A06;
L_1D66A4B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_1D66A8C;
    goto L_1D66A5C;
L_1D66A5C:
    goto L_1D66A06;
L_1D66A5E:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x1DBD798u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1DBD788u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_1D66AB8;
    goto L_1D66A84;
L_1D66A84:
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBD7A8u));
    goto L_1D66AB8;
L_1D66A8C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x1DBD790u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1DBD780u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_1D66AB8;
    goto L_1D66AB2;
L_1D66AB2:
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBD7A0u));
L_1D66AB8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D66AEA;
    goto L_1D66AD0;
L_1D66AD0:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1D66AEA;
    goto L_1D66AE2;
L_1D66AE2:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_1D66AEA:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D66B0Du; SPILL(); f_1D6EED5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_1D66A2B;
}

void f_1D669D3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D669D3:
    (void)sub32(TL32((uint32_t)(0x1DEEE88u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D66A2B;
    goto L_1D669DC;
L_1D669DC:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1D66A06;
    goto L_1D669EC;
L_1D669EC:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_1D66A4B;
    goto L_1D669F0;
L_1D669F0:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_1D66A33;
    goto L_1D669F4;
L_1D669F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_1D66A2B;
    goto L_1D669F8;
L_1D669F8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_1D66AB8;
L_1D66A06:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_1D66A2B;
    goto L_1D66A13;
L_1D66A13:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_1D66A2B;
    goto L_1D66A1C;
L_1D66A1C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_1D66AB8;
L_1D66A2B:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_1D66A33:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_1D66A5E;
    goto L_1D66A43;
L_1D66A43:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_1D66A8C;
    goto L_1D66A49;
L_1D66A49:
    goto L_1D66A06;
L_1D66A4B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_1D66A8C;
    goto L_1D66A5C;
L_1D66A5C:
    goto L_1D66A06;
L_1D66A5E:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x1DBD798u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1DBD788u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_1D66AB8;
    goto L_1D66A84;
L_1D66A84:
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBD7A8u));
    goto L_1D66AB8;
L_1D66A8C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x1DBD790u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1DBD780u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_1D66AB8;
    goto L_1D66AB2;
L_1D66AB2:
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBD7A0u));
L_1D66AB8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D66AEA;
    goto L_1D66AD0;
L_1D66AD0:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1D66AEA;
    goto L_1D66AE2;
L_1D66AE2:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_1D66AEA:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D66B0Du; SPILL(); f_1D6EED5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_1D66A2B;
}

void f_1D66B1A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66B1A:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D66B2Fu; SPILL(); f_1D66B4D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x1D66B45u; SPILL(); f_1D66B90(c); RELOAD();
    esp -= 4; M32(esp) = 0x1D66B4Au; SPILL(); f_1D669CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D66B4D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66B4D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFF4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (!f.zf) goto L_1D66B83;
    goto L_1D66B65;
L_1D66B65:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ebx) | (uint16_t)0x7FFFu), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shld32(eax, ebx, (uint8_t)0xBu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(ebx);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFFF6u)));
    goto L_1D66B86;
L_1D66B83:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
L_1D66B86:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D66B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66B90:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_1D66BA7;
    goto L_1D66B96;
L_1D66B96:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_1D66BAB;
L_1D66BA7:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_1D66BAB:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x1DBD7CCu);
    fxam(c);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(edx));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x404u), &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    { jt_ = TL32((uint32_t)(ebx)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D66B90u: goto L_1D66B90; case 0x1D66B96u: goto L_1D66B96; case 0x1D66BA7u: goto L_1D66BA7; case 0x1D66BABu: goto L_1D66BAB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D66BF7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66BF7:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_1D66C0E;
    goto L_1D66BFD;
L_1D66BFD:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_1D66C12;
L_1D66C0E:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_1D66C12:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x1DBD7CCu);
    fxam(c);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(edx));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    fxam(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u))) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(sar8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(rol8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(eax >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(eax >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)(eax >> 8))), &f));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x404u), &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    { jt_ = TL32((uint32_t)(ebx)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1D66BF7u: goto L_1D66BF7; case 0x1D66BFDu: goto L_1D66BFD; case 0x1D66C0Eu: goto L_1D66C0E; case 0x1D66C12u: goto L_1D66C12; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D66C8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D66C8D;
L_1D66C8A:
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_1D66C8D:
    esp -= 4; M32(esp) = 0x1D66C92u; SPILL(); f_1D66D49(c); RELOAD();
    goto L_1D66C8A;
}

void f_1D66C94(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66C94:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_1D66C9B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66C9B:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_1D66C9D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66C9D:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_1D66CA2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66CA2:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D66CBF;
    goto L_1D66CB7;
L_1D66CB7:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    esp += 4; SPILL(); return;
L_1D66CBF:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1DBD7C4u));
    esp += 4; SPILL(); return;
}

void f_1D66CCD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66CCD:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D66CED;
    goto L_1D66CE4;
L_1D66CE4:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_1D66CF4;
L_1D66CED:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1D66CF4:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_1D66CCF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66CCF:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D66CED;
    goto L_1D66CE4;
L_1D66CE4:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_1D66CF4;
L_1D66CED:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1D66CF4:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_1D66CF7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66CF7:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D66D2C;
    goto L_1D66D0C;
L_1D66D0C:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1D66D2C;
    goto L_1D66D23;
L_1D66D23:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_1D66D33;
L_1D66D2C:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1D66D33:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_1D66D36(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66D36:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1DBD7B0u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D66D50;
    goto L_1D66D49;
L_1D66D49:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1D66D50:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_1D66D49(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66D49:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_1D66D53(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66D53:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (f.zf) goto L_1D66D59;
    goto L_1D66D57;
L_1D66D57:
    ST(0) = -ST(0);
L_1D66D59:
    esp += 4; SPILL(); return;
}

void f_1D66D79(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D66D79:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[7].q[0] = M64((uint32_t)(0x1DC1070u));
    c->xmm[2].q[0] = M64((uint32_t)(0x1DC1080u));
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    ecx = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x1DBD7E0u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x1DBD7E0u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x1DBDBF0u)));
    edx = (uint32_t)((uint32_t)0x7FEFu);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_1D670C7;
    goto L_1D66DEC;
L_1D66DEC:
    ecx = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)0x3FE7Fu);
L_1D66DF6:
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].q[k_] -= s_.q[k_]; }
    c->xmm[0].q[0] >>= 8; c->xmm[0].q[1] >>= 8;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x1DC10C8u));
    c->xmm[3].q[0] = c->xmm[7].q[0];
    c->xmm[7].q[0] >>= 38; c->xmm[7].q[1] >>= 38;
    eax = (uint32_t)(c->xmm[7].w[0]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1DC1070u))); c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] * MF64((uint32_t)(eax*4 + 0x1DBE400u));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x1DBE400u));
    eax = (uint32_t)(add32(eax, eax, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x1DBE810u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1DC1080u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[3].q[0] >>= 31; c->xmm[3].q[1] >>= 31;
    eax = (uint32_t)(c->xmm[3].w[0]);
    c->xmm[0].q[0] = M64((uint32_t)(0x1DC10C8u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x1DC10D0u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FEu), &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x1DBF020u));
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(eax*4 + 0x1DBF020u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*8 + 0x1DBF830u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[3].q[0] = c->xmm[0].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[5].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[5].d[0];
    c->xmm[0].q[0] = c->xmm[6].q[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[7].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[6].d[0];
    c->xmm[3].q[0] = M64((uint32_t)(0x1DC10C8u));
    edx = (uint32_t)(c->xmm[6].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = c->xmm[6].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] - c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_1D67438;
    goto L_1D66F21;
L_1D66F21:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_1D6782C;
    goto L_1D66F48;
L_1D66F48:
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[6].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x1DC10C8u));
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x4060u);
    c->xmm[2].w[3] = (uint16_t)edx;
    c->xmm[5].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[4].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[4].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[5].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[6].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x1DC0840u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[1].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(nearbyint(c->xmm[3].d[0])));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x1DC0850u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x1FF7Fu);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1E1FFu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1E1FFu, &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D675B0;
    goto L_1D66FCF;
L_1D66FCF:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF80u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1FF80u, &f));
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x1DC1060u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x1DC1060u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1DC0860u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x1DC10A0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x3F80u);
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[7].w[3] = (uint16_t)edx;
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x1DC10C0u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0xCu));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x1DC10B0u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1D670C7:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x1DC1090u));
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[2].q[0] = c->xmm[1].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 32; c->xmm[1].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[1].u[0]);
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (!f.cf) goto L_1D671D0;
    goto L_1D670F6;
L_1D670F6:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D6751D;
    goto L_1D67101;
L_1D67101:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_1D6720F;
    goto L_1D6710A;
L_1D6710A:
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x7FEFu, &f));
    c->xmm[3].q[0] <<= 52; c->xmm[3].q[1] <<= 52;
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)0x3F3u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].q[0] >>= 20; c->xmm[1].q[1] >>= 20;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 8; k_++) if ((int16_t)s_.w[k_] > (int16_t)c->xmm[1].w[k_]) c->xmm[1].w[k_] = s_.w[k_]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFu), &f));
    (void)sub32(edx, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_1D672F8;
    goto L_1D67155;
L_1D67155:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_1D673F1;
    goto L_1D67165;
L_1D67165:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1DC1090u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    c->xmm[3].q[0] = M64((uint32_t)(0x1DC10F0u));
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    ecx = (uint32_t)((uint32_t)0x3FF01u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x40000u), &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1D67214;
    goto L_1D671B6;
L_1D671B6:
    edx = (uint32_t)((uint32_t)0xBFE7Fu);
    c->xmm[3].q[0] = M64((uint32_t)(0x1DC1070u));
    c->xmm[2].q[0] = M64((uint32_t)(0x1DC1080u));
    goto L_1D66DF6;
L_1D671D0:
    c->xmm[7].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[7].u[0]);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.cf) goto L_1D67495;
    goto L_1D671FB;
L_1D671FB:
    if ((!f.cf && !f.zf)) goto L_1D673DF;
    goto L_1D67201;
L_1D67201:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_1D673DF;
    goto L_1D6720A;
L_1D6720A:
    goto L_1D67495;
L_1D6720F:
    ecx = (uint32_t)((uint32_t)0x0u);
L_1D67214:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x43F0u);
    c->xmm[0].w[3] = (uint16_t)eax;
    c->xmm[7].q[0] = M64((uint32_t)(0x1DC1070u));
    c->xmm[2].q[0] = M64((uint32_t)(0x1DC1080u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[4].d[0];
    edx = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D6729A;
    goto L_1D67248;
L_1D67248:
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1DC1090u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x1DBD7E0u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x1DBD7E0u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x1DBDBF0u)));
    edx = (uint32_t)((uint32_t)0x43E7Fu);
    goto L_1D66DF6;
L_1D6729A:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D67248;
    goto L_1D672A7;
L_1D672A7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D672E7;
    goto L_1D672B6;
L_1D672B6:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    edx = (uint32_t)((uint32_t)0x7FF00000u);
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 32; c->xmm[0].q[1] <<= 32;
    c->xmm[1].q[0] = M64((uint32_t)(0x1DC1080u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[2].d[0];
    edx = (uint32_t)((uint32_t)0x1Bu);
    goto L_1D67580;
L_1D672E7:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D67399;
    goto L_1D672F5;
L_1D672F5:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1D672F8:
    c->xmm[3].q[0] = M64((uint32_t)(0x1DC1070u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    ecx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_1D673DF;
    goto L_1D67322;
L_1D67322:
    ecx = (uint32_t)(c->xmm[4].w[3]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D673C3;
    goto L_1D67336;
L_1D67336:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_1D673A7;
    goto L_1D67342;
L_1D67342:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1DC1090u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_1D673A7;
    goto L_1D67384;
L_1D67384:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D673A0;
    goto L_1D67399;
L_1D67399:
    fpush(c, MF64((uint32_t)(0x1DC10F0u)));
    esp += 4; SPILL(); return;
L_1D673A0:
    fpush(c, MF64((uint32_t)(0x1DC10E8u)));
    esp += 4; SPILL(); return;
L_1D673A7:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D67507;
    goto L_1D673C0;
L_1D673C0:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1D673C3:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D67507;
    goto L_1D673DC;
L_1D673DC:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1D673DF:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[4].d[0];
    c->xmm[0].q[0] = c->xmm[4].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_1D67580;
L_1D673F1:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[2].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D6729A;
    goto L_1D6741A;
L_1D6741A:
    c->xmm[1].q[0] = M64((uint32_t)(0x1DC10D8u));
    c->xmm[0].q[0] = M64((uint32_t)(0x1DC1110u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x1Cu);
    goto L_1D67580;
L_1D67438:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x1DC1070u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_1D6750E;
    goto L_1D6746C;
L_1D6746C:
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D67495;
    goto L_1D67475;
L_1D67475:
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x3FF00000u, &f);
    if (f.zf) goto L_1D67573;
    goto L_1D6748A;
L_1D6748A:
    (void)sub32(edx, (uint32_t)0xBFF00000u, &f);
    if (!f.zf) goto L_1D67495;
    goto L_1D67492;
L_1D67492:
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_1D67495:
    c->xmm[3].q[0] = M64((uint32_t)(0x1DC1070u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_1D6750E;
    goto L_1D674B9;
L_1D674B9:
    eax = (uint32_t)(c->xmm[2].w[3]);
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xBFF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D67573;
    goto L_1D674DA;
L_1D674DA:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D674F3;
    goto L_1D674DF;
L_1D674DF:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (f.cf) goto L_1D67507;
    goto L_1D674F0;
L_1D674F0:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1D674F3:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (!f.cf) goto L_1D67507;
    goto L_1D67504;
L_1D67504:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1D67507:
    fpush(c, MF64((uint32_t)(0x1DC10E0u)));
    esp += 4; SPILL(); return;
L_1D6750E:
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[2].d[0];
    c->xmm[0].q[0] = c->xmm[2].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_1D67580;
L_1D6751D:
    eax = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x1DC1080u));
    edx = (uint32_t)((uint32_t)0x1Au);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D67580;
    goto L_1D67546;
L_1D67546:
    eax = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)((uint32_t)0x1Du);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if ((!f.cf && !f.zf)) goto L_1D67580;
    goto L_1D6755B;
L_1D6755B:
    if (f.cf) goto L_1D67562;
    goto L_1D6755D;
L_1D6755D:
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_1D67580;
    goto L_1D67562;
L_1D67562:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1D67573:
    c->xmm[0].q[0] = M64((uint32_t)(0x1DBD7E0u));
    edx = (uint32_t)((uint32_t)0x1Cu);
L_1D67580:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1D675A8u; SPILL(); f_1D66556(c); RELOAD();
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
L_1D675B0:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D675DD;
    goto L_1D675B5;
L_1D675B5:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.cf) goto L_1D677FC;
    goto L_1D675C0;
L_1D675C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3FF00u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3FF0u);
    goto L_1D67603;
L_1D675DD:
    (void)sub32(eax, (uint32_t)0xFFFC0200u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D677D9;
    goto L_1D675E8;
L_1D675E8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3FE80u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x0u);
L_1D67603:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x1DC1060u));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1FF80u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x1DC1060u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1DC0860u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x1DC10A0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x1DC10C0u));
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1FF80u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x20u), &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x3F80u);
    c->xmm[7].w[3] = (uint16_t)eax;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0x14u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x1DC10B0u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    c->xmm[7].u[0] = ecx; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].q[0] <<= 45; c->xmm[7].q[1] <<= 45;
    c->xmm[2].u[0] = edx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].u[k_] == s_.u[k_] ? ~0u : 0; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[4].q[k_] = n_ >= 64 ? 0 : c->xmm[4].q[k_] << n_; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[2].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[6].w[3] = (uint16_t)edi;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    (void)sub32(esi, (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D6778F;
    goto L_1D67741;
L_1D67741:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    eax = (uint32_t)(c->xmm[0].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (f.zf) goto L_1D67580;
    goto L_1D67770;
L_1D67770:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D67580;
    goto L_1D6777E;
L_1D6777E:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1D6778F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    eax = (uint32_t)(c->xmm[0].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (f.zf) goto L_1D67580;
    goto L_1D677BA;
L_1D677BA:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D67580;
    goto L_1D677C8;
L_1D677C8:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1D677D9:
    c->xmm[0].q[0] = M64((uint32_t)(0x1DC1108u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x19u);
    goto L_1D67580;
L_1D677FC:
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D6781B;
    goto L_1D67806;
L_1D67806:
    c->xmm[0].q[0] = M64((uint32_t)(0x1DC10F8u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x1DC1100u));
    goto L_1D67580;
L_1D6781B:
    c->xmm[0].q[0] = M64((uint32_t)(0x1DC1100u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    goto L_1D67580;
L_1D6782C:
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_1D66F48;
    goto L_1D67859;
L_1D67859:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_1D67880;
    goto L_1D67860;
L_1D67860:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1FF80u), &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 45; c->xmm[0].q[1] <<= 45;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_1D67880:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[4].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D677D9;
    goto L_1D678AC;
L_1D678AC:
    goto L_1D677FC;
}

void f_1D678C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D678C0;
L_1D66C88:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_1D66D36:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1DBD7B0u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D66D50;
    goto L_1D66D49;
L_1D66D49:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1D66D50:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_1D678C0:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (!f.zf) goto L_1D67906;
    goto L_1D678CB;
L_1D678CB:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D678CD:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    goto L_1D678DE;
L_1D678DE:
    esp -= 4; M32(esp) = 0x1D678E3u; SPILL(); f_1D67A0E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D678F4;
    goto L_1D678F0;
L_1D678F0:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_1D678F4:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1D678FB;
    goto L_1D678F9;
L_1D678F9:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_1D678FB:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_1D67901;
    goto L_1D678FF;
L_1D678FF:
    ST(0) = -ST(0);
L_1D67901:
    goto L_1D66C88;
L_1D67906:
    esp -= 4; M32(esp) = 0x1D6790Bu; SPILL(); f_1D67A51(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_1D67923;
    goto L_1D6790F;
L_1D6790F:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1D67918;
    goto L_1D67916;
L_1D67916:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(~((uint8_t)(ecx >> 8))) << 8);
L_1D67918:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    goto L_1D678CD;
L_1D67923:
    goto L_1D66D36;
}

void f_1D678D1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D678D1;
L_1D66C88:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_1D678D1:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D678E3u; SPILL(); f_1D67A0E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D678F4;
    goto L_1D678F0;
L_1D678F0:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_1D678F4:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1D678FB;
    goto L_1D678F9;
L_1D678F9:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_1D678FB:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_1D67901;
    goto L_1D678FF;
L_1D678FF:
    ST(0) = -ST(0);
L_1D67901:
    goto L_1D66C88;
}

void f_1D67928(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67928:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1DC1120u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    esp += 4; SPILL(); return;
}

void f_1D6793A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D6793A;
L_1D66D36:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1DBD7B0u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D66D50;
    goto L_1D66D49;
L_1D66D49:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1D66D50:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_1D67923:
    goto L_1D66D36;
L_1D6793A:
    fpush(c, M_LN2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D67923;
    goto L_1D67951;
L_1D67951:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
}

void f_1D67954(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67954:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1DC112Au)));
    esp += 4; SPILL(); return;
}

void f_1D67964(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D67964;
L_1D66D38:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1DBD7B0u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D66D50;
    goto L_1D66D49;
L_1D66D49:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1D66D50:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_1D67964:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_1D679BB;
    goto L_1D67968;
L_1D67968:
    esp += 4; SPILL(); return;
L_1D679BB:
    goto L_1D66D38;
}

void f_1D67969(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D67969;
L_1D66D36:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1DBD7B0u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D66D50;
    goto L_1D66D49;
L_1D66D49:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_1D66D50:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_1D67923:
    goto L_1D66D36;
L_1D67969:
    fpush(c, 0.301029995663981195214);
    goto L_1D6796F;
L_1D6796F:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_1D67923;
    goto L_1D67975;
L_1D67975:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
}

void f_1D67978(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D67978;
L_1D66C9B:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_1D67978:
    goto L_1D66C9B;
}

void f_1D6797D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D6797D:
    esp -= 4; M32(esp) = 0x1D67982u; SPILL(); f_1D67A51(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_1D67998;
    goto L_1D6798A;
L_1D6798A:
    fpush(c, 0.0);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D67997;
    goto L_1D67991;
L_1D67991:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_1D67997;
    goto L_1D67995;
L_1D67995:
    ST(0) = -ST(0);
L_1D67997:
    esp += 4; SPILL(); return;
L_1D67998:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    fpush(c, f80_load((uint32_t)(0x1DC1120u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D67997;
    goto L_1D679AA;
L_1D679AA:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_1D67997;
    goto L_1D679AE;
L_1D679AE:
    ST(0) = -ST(0);
    goto L_1D67997;
}

void f_1D679EF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D679EF:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1DC1120u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x3u));
    esp += 4; SPILL(); return;
}

void f_1D67A01(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D67A01;
L_1D66C96:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1D679B4:
    goto L_1D66C96;
L_1D67A01:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_1D679B4;
    goto L_1D67A05;
L_1D67A05:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1DC1120u)));
    esp += 4; SPILL(); return;
}

void f_1D67A0E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D67A0E;
L_1D66C96:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_1D679C0:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D679E3;
    goto L_1D679D4;
L_1D679D4:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x1DC1120u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_1D679E2;
    goto L_1D679E0;
L_1D679E0:
    ST(0) = -ST(0);
L_1D679E2:
    esp += 4; SPILL(); return;
L_1D679E3:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x4u));
    goto L_1D66C96;
L_1D67A0E:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fpush(c, f80_load((uint32_t)(0x1DC113Eu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D679C0;
    goto L_1D67A2B;
L_1D67A2B:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(1);
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    ST(0) = fabs(ST(0));
    ST(0) = exp2(ST(0)) - 1.0;
    esp += 4; SPILL(); return;
}

void f_1D67A51(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67A51:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_1D67A77;
    goto L_1D67A5D;
L_1D67A5D:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(0x1DC1152u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (f.zf) goto L_1D67A7E;
    goto L_1D67A71;
L_1D67A71:
    eax = (uint32_t)((uint32_t)0x1u);
L_1D67A76:
    esp += 4; SPILL(); return;
L_1D67A77:
    eax = (uint32_t)((uint32_t)0x0u);
    goto L_1D67A76;
L_1D67A7E:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_1D67A76;
}

void f_1D67AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67AB0:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFF293E9u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    SPILL(); rt_int3(c, 0x1D67AB7u);
    { SPILL(); rt_call(c, 0x1D67AB8u); return; }
}

void f_1D67AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1D67AE0;
L_1D67AE0:
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D67B00u; SPILL(); f_1D6EED5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_1D67B11;
    goto L_1D67B0E;
L_1D67B0E:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_1D67B11:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D67AD7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67AD7:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D67B00u; SPILL(); f_1D6EED5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_1D67B11;
    goto L_1D67B0E;
L_1D67B0E:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_1D67B11:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D67B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67B20:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    ST(1) = ST(0) - ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = -ST(0);
    ST(0) = exp2(ST(0)) - 1.0;
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_1D67B35(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67B35:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x300u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x7Fu), &f));
    M16((uint32_t)(esp + 0x6u)) = (uint16_t)(((uint16_t)edx));
    c->fpu_cw = M16((uint32_t)(esp + 0x6u));
    esp += 4; SPILL(); return;
}

void f_1D67B4C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67B4C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_1D67B59;
    goto L_1D67B53;
L_1D67B53:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_1D67B59:
    ST(0) = ST(0) + MF64((uint32_t)(0x1DC1180u));
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1D67B65(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67B65:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_1D67B77;
    goto L_1D67B74;
L_1D67B74:
    fpush(c, MF64((uint32_t)(edx)));
    esp += 4; SPILL(); return;
L_1D67B77:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xAu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7FFF0000u), &f));
    M32((uint32_t)(esp + 0x6u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(shld32(eax, ecx, (uint8_t)0xBu, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    M32((uint32_t)(esp)) = (uint32_t)(ecx);
    fpush(c, f80_load((uint32_t)(esp)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xAu, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x0u), &f);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_1D67BA8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67BA8:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_1D67BB9;
    goto L_1D67BB8;
L_1D67BB8:
    esp += 4; SPILL(); return;
L_1D67BB9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_1D67BF5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67BF5:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    goto L_1D67C1D;
L_1D67C1D:
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_1D67C83;
    goto L_1D67C24;
L_1D67C24:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_1D67C58;
    goto L_1D67C2E;
L_1D67C2E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_1D67C55;
    goto L_1D67C34;
L_1D67C34:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_1D67C55;
    goto L_1D67C3D;
L_1D67C3D:
    eax = (uint32_t)((uint32_t)0x8u);
L_1D67C42:
    (void)sub32(edx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_1D67C4E;
    goto L_1D67C47;
L_1D67C47:
    esp -= 4; M32(esp) = 0x1D67C4Cu; SPILL(); f_1D67AD7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D67C4E:
    esp -= 4; M32(esp) = 0x1D67C53u; SPILL(); f_1D67AC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D67C55:
    c->fpu_cw = M16((uint32_t)(esp));
L_1D67C58:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D67C83:
    fpush(c, MF64((uint32_t)(0x1DC11A4u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1DC1194u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x3u);
    if ((f.cf || f.zf)) goto L_1D67C42;
    goto L_1D67CA4;
L_1D67CA4:
    ST(0) = ST(0) * MF64((uint32_t)(0x1DC11B4u));
    goto L_1D67C42;
}

void f_1D67CAC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67CAC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D67CC0u; SPILL(); f_1D6F014(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x90u), &f);
    if (!f.zf) goto L_1D67D12;
    goto L_1D67CC6;
L_1D67CC6:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D67CD3u; SPILL(); f_1D6ED6B(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D67D12;
    goto L_1D67CE1;
L_1D67CE1:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79928u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D67CFAu; SPILL(); f_1D6ED6B(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D67D0D;
    goto L_1D67D08;
L_1D67D08:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1D67D0D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1D67D12:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D67D16(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67D16:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x7FF00000u);
    ST(0) = fabs(ST(0));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0xFFF00000u);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), eax, &f);
    if (!f.zf) goto L_1D67D6E;
    goto L_1D67D34;
L_1D67D34:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_1D67DB3;
    goto L_1D67D39;
L_1D67D39:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D67D53;
    goto L_1D67D44;
L_1D67D44:
    ST(0) = ST(0); fpop(c);
L_1D67D46:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1DCD660u)));
    goto L_1D67E37;
L_1D67D53:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_1D67E3A;
    goto L_1D67D65;
L_1D67D65:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_1D67E3A;
L_1D67D6E:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ecx, &f);
    if (!f.zf) goto L_1D67DB3;
    goto L_1D67D73;
L_1D67D73:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_1D67DB3;
    goto L_1D67D78;
L_1D67D78:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D67D8E;
    goto L_1D67D83;
L_1D67D83:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_1D67E37;
L_1D67D8E:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_1D67DA5;
    goto L_1D67D9A;
L_1D67D9A:
    fpush(c, MF64((uint32_t)(0x1DCD660u)));
    goto L_1D67E3A;
L_1D67DA5:
    fpush(c, MF64((uint32_t)(0x1DCD668u)));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1D67E3A;
L_1D67DB3:
    ST(0) = ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_1D67DE2;
    goto L_1D67DBA;
L_1D67DBA:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_1D67E3C;
    goto L_1D67DBF;
L_1D67DBF:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D67D46;
    goto L_1D67DCF;
L_1D67DCF:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (f.zf) goto L_1D67E3A;
    goto L_1D67DDC;
L_1D67DDC:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_1D67E3A;
L_1D67DE2:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_1D67E3C;
    goto L_1D67DE7;
L_1D67DE7:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_1D67E3C;
    goto L_1D67DEC;
L_1D67DEC:
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D67DF9u; SPILL(); f_1D67CAC(c); RELOAD();
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D67E1A;
    goto L_1D67E09;
L_1D67E09:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1DCD660u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D67E37;
    goto L_1D67E16;
L_1D67E16:
    ST(0) = -ST(0);
    goto L_1D67E37;
L_1D67E1A:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D67E33;
    goto L_1D67E24;
L_1D67E24:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D67E37;
    goto L_1D67E29;
L_1D67E29:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1DCD680u)));
    goto L_1D67E37;
L_1D67E33:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
L_1D67E37:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1D67E3A:
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
L_1D67E3C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D67E41(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67E41:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3A4u, &f));
    if (f.zf) goto L_1D67E6A;
    goto L_1D67E48;
L_1D67E48:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (f.zf) goto L_1D67E64;
    goto L_1D67E4D;
L_1D67E4D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xDu, &f));
    if (f.zf) goto L_1D67E5E;
    goto L_1D67E52;
L_1D67E52:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D67E58;
    goto L_1D67E55;
L_1D67E55:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1D67E58:
    eax = (uint32_t)((uint32_t)0x404u);
    esp += 4; SPILL(); return;
L_1D67E5E:
    eax = (uint32_t)((uint32_t)0x412u);
    esp += 4; SPILL(); return;
L_1D67E64:
    eax = (uint32_t)((uint32_t)0x804u);
    esp += 4; SPILL(); return;
L_1D67E6A:
    eax = (uint32_t)((uint32_t)0x411u);
    esp += 4; SPILL(); return;
}

void f_1D67E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67E70:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D67E87u; SPILL(); f_1D605B0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + 0x10u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    ecx = (uint32_t)((uint32_t)0x1DCCB30u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)((uint32_t)0x101u);
L_1D67EB4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1D67EB4;
    goto L_1D67EBD;
L_1D67EBD:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    esi = (uint32_t)((uint32_t)0x100u);
L_1D67EC8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1D67EC8;
    goto L_1D67ED1;
L_1D67ED1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D67ED4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D67ED4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x51Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73074u)); esp -= 4; M32(esp) = 0x1D67EFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68004;
    goto L_1D67F08;
L_1D67F08:
    eax = (uint32_t)(logic32(0, &f));
L_1D67F0A:
    M8((uint32_t)(ebp + eax + 0xFFFFFEFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1D67F0A;
    goto L_1D67F16;
L_1D67F16:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFAEEu)));
    M8((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x20u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D67F57;
    goto L_1D67F27;
L_1D67F27:
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAEFu));
L_1D67F2D:
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_1D67F4D;
    goto L_1D67F37;
L_1D67F37:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFEFCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D67F4Au; SPILL(); f_1D605B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D67F4D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D67F2D;
    goto L_1D67F57;
L_1D67F57:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAFCu));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D67F77u; SPILL(); f_1D6F198(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D67F97u; SPILL(); f_1D6C7E4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D67FBCu; SPILL(); f_1D6C7E4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_1D67FC1:
    ecx = (uint32_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFAFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D67FDC;
    goto L_1D67FCE;
L_1D67FCE:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x10u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFDFCu)));
    goto L_1D67FED;
L_1D67FDC:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1D67FF6;
    goto L_1D67FE1;
L_1D67FE1:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x20u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFCFCu)));
L_1D67FED:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ecx)));
    goto L_1D67FFD;
L_1D67FF6:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ebx)));
L_1D67FFD:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1D67FC1;
    goto L_1D68002;
L_1D68002:
    goto L_1D68056;
L_1D68004:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)((uint32_t)0xFFFFFF9Fu);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFAE4u)), eax, &f));
L_1D6801C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAE4u)));
    eax = (uint32_t)((uint32_t)(esi + ecx + 0x11Du));
    edx = (uint32_t)(add32(edx, eax, &f));
    ebx = (uint32_t)((uint32_t)(edx + 0x20u));
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1D6803D;
    goto L_1D68033;
L_1D68033:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x10u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0x20u));
    goto L_1D6804A;
L_1D6803D:
    (void)sub32(edx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1D6804E;
    goto L_1D68042;
L_1D68042:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x20u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
L_1D6804A:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_1D68051;
L_1D6804E:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_1D68051:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_1D6801C;
    goto L_1D68056;
L_1D68056:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D68062u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D68064(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68064:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DC6FB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68070u; SPILL(); f_1D65200(c); RELOAD();
    esp -= 4; M32(esp) = 0x1D68075u; SPILL(); f_1D68A0E(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1DCD050u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x70u)) & eax), &f);
    if (f.zf) goto L_1D6809E;
    goto L_1D68081;
L_1D68081:
    (void)sub32(TL32((uint32_t)(edi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D6809E;
    goto L_1D68087;
L_1D68087:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
L_1D6808A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D68096;
    goto L_1D6808E;
L_1D6808E:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68095u; SPILL(); f_1D632E7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68096:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D6809Du; SPILL(); f_1D65245(c); RELOAD();
    esp += 4; SPILL(); return;
L_1D6809E:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D680A5u; SPILL(); f_1D6B357(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x1DCCF58u)), &f);
    if (f.zf) goto L_1D680EE;
    goto L_1D680B8;
L_1D680B8:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D680D6;
    goto L_1D680BC;
L_1D680BC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73128u)); esp -= 4; M32(esp) = 0x1D680C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D680D6;
    goto L_1D680C7;
L_1D680C7:
    (void)sub32(esi, (uint32_t)0x1DCCB30u, &f);
    if (f.zf) goto L_1D680D6;
    goto L_1D680CF;
L_1D680CF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D680D5u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D680D6:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCCF58u)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(0x1DCCF58u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73078u)); esp -= 4; M32(esp) = 0x1D680EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D680EE:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1D680FAu; SPILL(); f_1D680FF(c); RELOAD();
    goto L_1D6808A;
}

void f_1D680FC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D680FC:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68106u; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D680FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D680FF:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68106u; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68108(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68108:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1D6811Cu; SPILL(); f_1D611EB(c); RELOAD();
    TS32((uint32_t)(0x1DEF840u), (uint32_t)(ebx));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1D68145;
    goto L_1D68127;
L_1D68127:
    TS32((uint32_t)(0x1DEF840u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1D73080u)); esp -= 4; M32(esp) = 0x1D68137u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D68137:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1D68181;
    goto L_1D6813C;
L_1D6813C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1D68181;
L_1D68145:
    (void)sub32(esi, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_1D6815C;
    goto L_1D6814A;
L_1D6814A:
    TS32((uint32_t)(0x1DEF840u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1D7307Cu)); esp -= 4; M32(esp) = 0x1D6815Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D68137;
L_1D6815C:
    (void)sub32(esi, (uint32_t)0xFFFFFFFCu, &f);
    if (!f.zf) goto L_1D68173;
    goto L_1D68161;
L_1D68161:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(0x1DEF840u), (uint32_t)((uint32_t)0x1u));
    goto L_1D68137;
L_1D68173:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1D6817F;
    goto L_1D68178;
L_1D68178:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D6817F:
    eax = (uint32_t)(esi);
L_1D68181:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D68184(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68184:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D681A4u; SPILL(); f_1D68108(c); RELOAD();
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_1D681BD;
    goto L_1D681AF;
L_1D681AF:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D681B6u; SPILL(); f_1D67E70(c); RELOAD();
L_1D681B6:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D6835E;
L_1D681BD:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
L_1D681C2:
    (void)sub32(TL32((uint32_t)(eax + 0x1DCCF60u)), edi, &f);
    if (f.zf) goto L_1D6825F;
    goto L_1D681CE;
L_1D681CE:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    (void)sub32(eax, (uint32_t)0xF0u, &f);
    if (f.cf) goto L_1D681C2;
    goto L_1D681DB;
L_1D681DB:
    (void)sub32(edi, (uint32_t)0xFDE8u, &f);
    if (f.zf) goto L_1D6835B;
    goto L_1D681E7;
L_1D681E7:
    (void)sub32(edi, (uint32_t)0xFDE9u, &f);
    if (f.zf) goto L_1D6835B;
    goto L_1D681F3;
L_1D681F3:
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73084u)); esp -= 4; M32(esp) = 0x1D681FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D6835B;
    goto L_1D68205;
L_1D68205:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73074u)); esp -= 4; M32(esp) = 0x1D68210u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D6834F;
    goto L_1D68218;
L_1D68218:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68227u; SPILL(); f_1D605B0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edx, &f);
    if ((f.cf || f.zf)) goto L_1D68338;
    goto L_1D6823C;
L_1D6823C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D68319;
    goto L_1D68246;
L_1D68246:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEFu));
L_1D68249:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D68319;
    goto L_1D68253;
L_1D68253:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_1D68308;
L_1D6825F:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6826Eu; SPILL(); f_1D605B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ecx + 0x1DCCF70u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    goto L_1D682B0;
L_1D68285:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D682B5;
    goto L_1D6828C;
L_1D6828C:
    edi = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_1D682A6;
L_1D68294:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1DCCF5Cu)));
    TS8((uint32_t)(ebx + edi + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + edi + 0x1Du)) | ((uint8_t)eax)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edi = (uint32_t)(inc32(edi, &f));
L_1D682A6:
    (void)sub32(edi, eax, &f);
    if ((f.cf || f.zf)) goto L_1D68294;
    goto L_1D682AA;
L_1D682AA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_1D682B0:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D68285;
    goto L_1D682B5;
L_1D682B5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    if (f.cf) goto L_1D682B0;
    goto L_1D682C7;
L_1D682C7:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x1D682D8u; SPILL(); f_1D67E41(c); RELOAD();
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1DCCF64u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_1D682E7:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1D682E7;
    goto L_1D682F6;
L_1D682F6:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D682FDu; SPILL(); f_1D67ED4(c); RELOAD();
    goto L_1D681B6;
L_1D68302:
    TS8((uint32_t)(ebx + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + eax + 0x1Du)) | (uint8_t)0x4u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
L_1D68308:
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_1D68302;
    goto L_1D6830C;
L_1D6830C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D68249;
    goto L_1D68319;
L_1D68319:
    eax = (uint32_t)((uint32_t)(ebx + 0x1Eu));
    ecx = (uint32_t)((uint32_t)0xFEu);
L_1D68321:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x8u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D68321;
    goto L_1D68328;
L_1D68328:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0x1D68330u; SPILL(); f_1D67E41(c); RELOAD();
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edx));
    goto L_1D6833B;
L_1D68338:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
L_1D6833B:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_1D682F6;
L_1D6834F:
    (void)sub32(TL32((uint32_t)(0x1DEF840u)), esi, &f);
    if (!f.zf) goto L_1D681AF;
    goto L_1D6835B;
L_1D6835B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1D6835E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D6836Bu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D6836D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D6836D:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DC6FD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68379u; SPILL(); f_1D65200(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0x1D68382u; SPILL(); f_1D68A0E(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1D6838Cu; SPILL(); f_1D68064(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x1D68397u; SPILL(); f_1D68108(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (f.zf) goto L_1D684FA;
    goto L_1D683A3;
L_1D683A3:
    { uint32_t v_ = 0x220u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D683ADu; SPILL(); f_1D041D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D684FE;
    goto L_1D683B8;
L_1D683B8:
    ecx = (uint32_t)((uint32_t)0x88u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D683D0u; SPILL(); f_1D68184(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D684D9;
    goto L_1D683DD;
L_1D683DD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73128u)); esp -= 4; M32(esp) = 0x1D683E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D683FE;
    goto L_1D683ED;
L_1D683ED:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)sub32(eax, (uint32_t)0x1DCCB30u, &f);
    if (f.zf) goto L_1D683FE;
    goto L_1D683F7;
L_1D683F7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D683FDu; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D683FE:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1D73078u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D6840Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1D684FE;
    goto L_1D68414;
L_1D68414:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DCD050u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D684FE;
    goto L_1D68421;
L_1D68421:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68428u; SPILL(); f_1D6B357(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(0x1DEF850u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(0x1DEF854u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(0x1DEF858u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
L_1D68447:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D6845F;
    goto L_1D6844F;
L_1D6844F:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + eax*2 + 0x10u)));
    TS16((uint32_t)(eax*2 + 0x1DEF844u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1D68447;
L_1D6845F:
    eax = (uint32_t)(logic32(0, &f));
L_1D68461:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x101u, &f);
    if ((f.sf == f.of)) goto L_1D68478;
    goto L_1D6846B;
L_1D6846B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx + 0x1Cu)));
    TS8((uint32_t)(eax + 0x1DCCD50u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1D68461;
L_1D68478:
    eax = (uint32_t)(logic32(0, &f));
L_1D6847A:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_1D68494;
    goto L_1D68484;
L_1D68484:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx + 0x11Du)));
    TS8((uint32_t)(eax + 0x1DCCE58u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1D6847A;
L_1D68494:
    { uint32_t v_ = TL32((uint32_t)(0x1DCCF58u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73128u)); esp -= 4; M32(esp) = 0x1D684A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D684B7;
    goto L_1D684A4;
L_1D684A4:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCCF58u)));
    (void)sub32(eax, (uint32_t)0x1DCCB30u, &f);
    if (f.zf) goto L_1D684B7;
    goto L_1D684B0;
L_1D684B0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D684B6u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D684B7:
    TS32((uint32_t)(0x1DCCF58u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D684C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1D684CCu; SPILL(); f_1D684CE(c); RELOAD();
    goto L_1D684FE;
L_1D684D9:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D684FE;
    goto L_1D684DE;
L_1D684DE:
    (void)sub32(ebx, (uint32_t)0x1DCCB30u, &f);
    if (f.zf) goto L_1D684ED;
    goto L_1D684E6;
L_1D684E6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D684ECu; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D684ED:
    esp -= 4; M32(esp) = 0x1D684F2u; SPILL(); f_1D662FC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_1D684FE;
L_1D684FA:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
L_1D684FE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x1D68506u; SPILL(); f_1D65245(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1D684CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D684CE:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D684D5u; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D684D7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D684D7:
    goto L_1D684FE;
L_1D684FE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x1D68506u; SPILL(); f_1D65245(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1D68507(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68507:
    (void)sub32(TL32((uint32_t)(0x1DF3C7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D68522;
    goto L_1D68510;
L_1D68510:
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68517u; SPILL(); f_1D6836D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1DF3C7Cu), (uint32_t)((uint32_t)0x1u));
L_1D68522:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D68525(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68525:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1D73078u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68539u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68546;
    goto L_1D68543;
L_1D68543:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68546u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D68546:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68553;
    goto L_1D68550;
L_1D68550:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68553u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D68553:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68560;
    goto L_1D6855D;
L_1D6855D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68560u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D68560:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D6856D;
    goto L_1D6856A;
L_1D6856A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D6856Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D6856D:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_1D68577:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0x1DCD054u, &f);
    if (f.zf) goto L_1D68589;
    goto L_1D68580;
L_1D68580:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68589;
    goto L_1D68586;
L_1D68586:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68589u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D68589:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D68599;
    goto L_1D6858F;
L_1D6858F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68599;
    goto L_1D68596;
L_1D68596:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68599u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D68599:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_1D68577;
    goto L_1D685A1;
L_1D685A1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D685AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D685B4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D685B4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D68648;
    goto L_1D685C5;
L_1D685C5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1D73128u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D685D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D685DD;
    goto L_1D685DA;
L_1D685DA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D685DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D685DD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D685EA;
    goto L_1D685E7;
L_1D685E7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D685EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D685EA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D685F7;
    goto L_1D685F4;
L_1D685F4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D685F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D685F7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68604;
    goto L_1D68601;
L_1D68601:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68604u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D68604:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_1D6860E:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0x1DCD054u, &f);
    if (f.zf) goto L_1D68620;
    goto L_1D68617;
L_1D68617:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68620;
    goto L_1D6861D;
L_1D6861D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68620u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D68620:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D68630;
    goto L_1D68626;
L_1D68626:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68630;
    goto L_1D6862D;
L_1D6862D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68630u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D68630:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_1D6860E;
    goto L_1D68638;
L_1D68638:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68646u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D68648:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D6864D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D6864D:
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
    if (f.zf) goto L_1D686D3;
    goto L_1D68664;
L_1D68664:
    (void)sub32(eax, (uint32_t)0x1DCD690u, &f);
    if (f.zf) goto L_1D686D3;
    goto L_1D6866B;
L_1D6866B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D686D3;
    goto L_1D68675;
L_1D68675:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1D686D3;
    goto L_1D68679;
L_1D68679:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D6869A;
    goto L_1D68683;
L_1D68683:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1D6869A;
    goto L_1D68687;
L_1D68687:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6868Du; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68698u; SPILL(); f_1D6F5B8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D6869A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D686BB;
    goto L_1D686A4;
L_1D686A4:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1D686BB;
    goto L_1D686A8;
L_1D686A8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D686AEu; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D686B9u; SPILL(); f_1D6F54F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D686BB:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D686C6u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D686D1u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D686D3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D68721;
    goto L_1D686DD;
L_1D686DD:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1D68721;
    goto L_1D686E1;
L_1D686E1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D686F2u; SPILL(); f_1D041B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    edi = (uint32_t)((uint32_t)0x80u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68705u; SPILL(); f_1D041B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68713u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6871Eu; SPILL(); f_1D041B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D68721:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD4u)));
    (void)sub32(eax, (uint32_t)0x1DCD058u, &f);
    if (f.zf) goto L_1D68749;
    goto L_1D6872E;
L_1D6872E:
    (void)sub32(TL32((uint32_t)(eax + 0xB4u)), ebx, &f);
    if (!f.zf) goto L_1D68749;
    goto L_1D68736;
L_1D68736:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6873Cu; SPILL(); f_1D6F1D8(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68747u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68749:
    edi = (uint32_t)((uint32_t)(esi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_1D68753:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFF8u)), (uint32_t)0x1DCD054u, &f);
    if (f.zf) goto L_1D6876D;
    goto L_1D6875C;
L_1D6875C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D6876D;
    goto L_1D68762;
L_1D68762:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1D6876D;
    goto L_1D68766;
L_1D68766:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6876Cu; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D6876D:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFFCu)), ebx, &f);
    if (f.zf) goto L_1D68784;
    goto L_1D68772;
L_1D68772:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D68784;
    goto L_1D68779;
L_1D68779:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1D68784;
    goto L_1D6877D;
L_1D6877D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68783u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68784:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_1D68753;
    goto L_1D6878C;
L_1D6878C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68792u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68798(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68798:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D687E0;
    goto L_1D687A5;
L_1D687A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D687E0;
    goto L_1D687AC;
L_1D687AC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1D687DB;
    goto L_1D687B3;
L_1D687B3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1D687BBu; SPILL(); f_1D68525(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D687DB;
    goto L_1D687C0;
L_1D687C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D687C6u; SPILL(); f_1D685B4(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1D687DB;
    goto L_1D687CC;
L_1D687CC:
    (void)sub32(esi, (uint32_t)0x1DCD1C0u, &f);
    if (f.zf) goto L_1D687DB;
    goto L_1D687D4;
L_1D687D4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D687DAu; SPILL(); f_1D6864D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D687DB:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1D687E2;
L_1D687E0:
    eax = (uint32_t)(logic32(0, &f));
L_1D687E2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D687E5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D687E5:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DC6FF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D687F1u; SPILL(); f_1D65200(c); RELOAD();
    esp -= 4; M32(esp) = 0x1D687F6u; SPILL(); f_1D68A0E(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1DCD050u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x70u)) & eax), &f);
    if (f.zf) goto L_1D68824;
    goto L_1D68802;
L_1D68802:
    (void)sub32(TL32((uint32_t)(esi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D68824;
    goto L_1D68808;
L_1D68808:
    esp -= 4; M32(esp) = 0x1D6880Du; SPILL(); f_1D68A0E(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
L_1D68810:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D6881C;
    goto L_1D68814;
L_1D68814:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6881Bu; SPILL(); f_1D632E7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D6881C:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D68823u; SPILL(); f_1D65245(c); RELOAD();
    esp += 4; SPILL(); return;
L_1D68824:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6882Bu; SPILL(); f_1D6B357(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(0x1DCD298u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x6Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6883Fu; SPILL(); f_1D68798(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1D68850u; SPILL(); f_1D68852(c); RELOAD();
    goto L_1D68810;
}

void f_1D68852(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68852:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68859u; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp += 4; SPILL(); return;
}

void f_1D6885E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D6885E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7310Cu)); esp -= 4; M32(esp) = 0x1D68866u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1D68867(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68867:
    { uint32_t t_ = TL32((uint32_t)(0x1D73150u)); esp -= 4; M32(esp) = 0x1D6886Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 8; SPILL(); return;
}

void f_1D68870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68870:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DCD2A8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730FCu)); esp -= 4; M32(esp) = 0x1D6887Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D688A0;
    goto L_1D68885;
L_1D68885:
    { uint32_t v_ = TL32((uint32_t)(0x1DEF860u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73110u)); esp -= 4; M32(esp) = 0x1D68891u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DCD2A8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730F8u)); esp -= 4; M32(esp) = 0x1D688A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D688A0:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D688A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D688A4:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCD2A4u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D688C4;
    goto L_1D688AE;
L_1D688AE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DEF868u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73110u)); esp -= 4; M32(esp) = 0x1D688BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D688BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1DCD2A4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DCD2A4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1D688C4:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCD2A8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D688DC;
    goto L_1D688CE;
L_1D688CE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730F4u)); esp -= 4; M32(esp) = 0x1D688D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1DCD2A8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DCD2A8u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1D688DC:
    goto L_1D6B227;
L_1D6B227:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1D730DCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1DCD338u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D6B237:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D6B250;
    goto L_1D6B23D;
L_1D6B23D:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1D6B250;
    goto L_1D6B243;
L_1D6B243:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D6B246u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6B24Cu; SPILL(); f_1D041B0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D6B250:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x1DCD458u, &f);
    if ((f.sf != f.of)) goto L_1D6B237;
    goto L_1D6B25B;
L_1D6B25B:
    esi = (uint32_t)((uint32_t)0x1DCD338u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D6B261:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D6B270;
    goto L_1D6B267;
L_1D6B267:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D6B270;
    goto L_1D6B26D;
L_1D6B26D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D6B270u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D6B270:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x1DCD458u, &f);
    if ((f.sf != f.of)) goto L_1D6B261;
    goto L_1D6B27B;
L_1D6B27B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D688E1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D688E1:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DC7010u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D688EDu; SPILL(); f_1D65200(c); RELOAD();
    { uint32_t v_ = 0x1DC1514u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7305Cu)); esp -= 4; M32(esp) = 0x1D688F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x1DC15E8u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0xC8u), (uint8_t)((uint8_t)0x43u));
    TS8((uint32_t)(esi + 0x14Bu), (uint8_t)((uint8_t)0x43u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x1DCCB30u));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6892Bu; SPILL(); f_1D6B357(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73078u)); esp -= 4; M32(esp) = 0x1D68939u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1D68945u; SPILL(); f_1D68983(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6894Cu; SPILL(); f_1D6B357(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D68962;
    goto L_1D6895A;
L_1D6895A:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCD298u)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
L_1D68962:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6896Au; SPILL(); f_1D68525(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1D68977u; SPILL(); f_1D6898C(c); RELOAD();
    esp -= 4; M32(esp) = 0x1D6897Cu; SPILL(); f_1D65245(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1D6897D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D6897D:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6898Au; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68983(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68983:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D6898Au; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D6898C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D6898C:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68993u; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68995(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68995:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73064u)); esp -= 4; M32(esp) = 0x1D6899Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1DCD2A4u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D689ACu; SPILL(); f_1D68870(c); RELOAD();
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D689AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D68A02;
    goto L_1D689B4;
L_1D689B4:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D689C0u; SPILL(); f_1D041F0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D68A02;
    goto L_1D689C8;
L_1D689C8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DCD2A4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DEF864u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73110u)); esp -= 4; M32(esp) = 0x1D689DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D689DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D689F9;
    goto L_1D689E1;
L_1D689E1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D689E9u; SPILL(); f_1D688E1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0x1D73120u)); esp -= 4; M32(esp) = 0x1D689F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1D68A02;
L_1D689F9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D689FFu; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32(0, &f));
L_1D68A02:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730F0u)); esp -= 4; M32(esp) = 0x1D68A09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68A0E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68A0E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68A16u; SPILL(); f_1D68995(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D68A24;
    goto L_1D68A1C;
L_1D68A1C:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68A23u; SPILL(); f_1D632E7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68A24:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68A28(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68A28:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DC7038u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68A34u; SPILL(); f_1D65200(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D68B37;
    goto L_1D68A3F;
L_1D68A3F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68A4D;
    goto L_1D68A46;
L_1D68A46:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68A4Cu; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68A4D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68A5B;
    goto L_1D68A54;
L_1D68A54:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68A5Au; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68A5B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68A69;
    goto L_1D68A62;
L_1D68A62:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68A68u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68A69:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68A77;
    goto L_1D68A70;
L_1D68A70:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68A76u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68A77:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68A85;
    goto L_1D68A7E;
L_1D68A7E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68A84u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68A85:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68A93;
    goto L_1D68A8C;
L_1D68A8C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68A92u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68A93:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68AA1;
    goto L_1D68A9A;
L_1D68A9A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68AA0u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68AA1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)sub32(eax, (uint32_t)0x1DC15E8u, &f);
    if (f.zf) goto L_1D68AB2;
    goto L_1D68AAB;
L_1D68AAB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68AB1u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68AB2:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68AB9u; SPILL(); f_1D6B357(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D68ADF;
    goto L_1D68AC5;
L_1D68AC5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73128u)); esp -= 4; M32(esp) = 0x1D68ACCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D68ADF;
    goto L_1D68AD0;
L_1D68AD0:
    (void)sub32(edi, (uint32_t)0x1DCCB30u, &f);
    if (f.zf) goto L_1D68ADF;
    goto L_1D68AD8;
L_1D68AD8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68ADEu; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68ADF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1D68AEBu; SPILL(); f_1D68B42(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68AF2u; SPILL(); f_1D6B357(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D68B24;
    goto L_1D68B01;
L_1D68B01:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68B07u; SPILL(); f_1D685B4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, TL32((uint32_t)(0x1DCD298u)), &f);
    if (f.zf) goto L_1D68B24;
    goto L_1D68B10;
L_1D68B10:
    (void)sub32(edi, (uint32_t)0x1DCD1C0u, &f);
    if (f.zf) goto L_1D68B24;
    goto L_1D68B18;
L_1D68B18:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D68B24;
    goto L_1D68B1D;
L_1D68B1D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68B23u; SPILL(); f_1D6864D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68B24:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1D68B30u; SPILL(); f_1D68B4E(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68B36u; SPILL(); f_1D041B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1D68B37:
    esp -= 4; M32(esp) = 0x1D68B3Cu; SPILL(); f_1D65245(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_1D68B3F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68B3F:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68B49u; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68B42(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68B42:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68B49u; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68B4B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68B4B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68B55u; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68B4E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68B4E:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68B55u; SPILL(); f_1D6B27E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68B57(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68B57:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x1DCD2A4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D68BB0;
    goto L_1D68B65;
L_1D68B65:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D68B92;
    goto L_1D68B6B;
L_1D68B6B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DCD2A8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1D730FCu)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68B7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68B91;
    goto L_1D68B7E;
L_1D68B7E:
    { uint32_t v_ = TL32((uint32_t)(0x1DCD2A4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DCD2A8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68B8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D68B8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_1D68B91:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D68B92:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DCD2A4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DEF864u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73110u)); esp -= 4; M32(esp) = 0x1D68BA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D68BA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68BB0u; SPILL(); f_1D68A28(c); RELOAD();
L_1D68BB0:
    eax = (uint32_t)(TL32((uint32_t)(0x1DCD2A8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D68BC3;
    goto L_1D68BBA;
L_1D68BBA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730F8u)); esp -= 4; M32(esp) = 0x1D68BC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D68BC3:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68BC5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68BC5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DC1514u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7305Cu)); esp -= 4; M32(esp) = 0x1D68BD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D68BE2;
    goto L_1D68BD9;
L_1D68BD9:
    esp -= 4; M32(esp) = 0x1D68BDEu; SPILL(); f_1D688A4(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D68BE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1D73148u)));
    { uint32_t v_ = 0x1DC1550u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68BF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1DC1544u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DEF85Cu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68BFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1DC1538u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DEF860u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68C0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1DC1530u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DEF864u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68C18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x1DEF85Cu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x1D730F8u)));
    TS32((uint32_t)(0x1DEF868u), (uint32_t)(eax));
    if (f.zf) goto L_1D68C42;
    goto L_1D68C2C;
L_1D68C2C:
    (void)sub32(TL32((uint32_t)(0x1DEF860u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D68C42;
    goto L_1D68C35;
L_1D68C35:
    (void)sub32(TL32((uint32_t)(0x1DEF864u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D68C42;
    goto L_1D68C3E;
L_1D68C3E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D68C66;
    goto L_1D68C42;
L_1D68C42:
    eax = (uint32_t)(TL32((uint32_t)(0x1D730FCu)));
    TS32((uint32_t)(0x1DEF860u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1D730F4u)));
    TS32((uint32_t)(0x1DEF85Cu), (uint32_t)((uint32_t)0x1D68867u));
    TS32((uint32_t)(0x1DEF864u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DEF868u), (uint32_t)(eax));
L_1D68C66:
    { uint32_t t_ = TL32((uint32_t)(0x1D73150u)); esp -= 4; M32(esp) = 0x1D68C6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1DCD2A8u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D68D3B;
    goto L_1D68C7A;
L_1D68C7A:
    { uint32_t v_ = TL32((uint32_t)(0x1DEF860u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68C83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68D3B;
    goto L_1D68C8B;
L_1D68C8B:
    esp -= 4; M32(esp) = 0x1D68C90u; SPILL(); f_1D6307E(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x1DEF85Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1D7310Cu)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68C9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1DEF860u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DEF85Cu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68CABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1DEF864u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DEF860u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68CB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1DEF868u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DEF864u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D68CC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1DEF868u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1D68CCFu; SPILL(); f_1D6B1DD(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68D36;
    goto L_1D68CD3;
L_1D68CD3:
    edi = (uint32_t)(TL32((uint32_t)(0x1D73110u)));
    { uint32_t v_ = 0x1D68A28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DEF85Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D68CE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D68CE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1DCD2A4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D68D36;
    goto L_1D68CF2;
L_1D68CF2:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68CFEu; SPILL(); f_1D041F0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D68D36;
    goto L_1D68D06;
L_1D68D06:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DCD2A4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1DEF864u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D68D15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D68D17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68D36;
    goto L_1D68D1B;
L_1D68D1B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68D23u; SPILL(); f_1D688E1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0x1D73120u)); esp -= 4; M32(esp) = 0x1D68D2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1D68D3D;
L_1D68D36:
    esp -= 4; M32(esp) = 0x1D68D3Bu; SPILL(); f_1D688A4(c); RELOAD();
L_1D68D3B:
    eax = (uint32_t)(logic32(0, &f));
L_1D68D3D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D68D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68D40:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x1D68D54u; SPILL(); f_1D611EB(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((!f.cf && !f.zf)) goto L_1D68D70;
    goto L_1D68D61;
L_1D68D61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    goto L_1D68DE5;
L_1D68D70:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68D89u; SPILL(); f_1D6C82A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68DA1;
    goto L_1D68D8F;
L_1D68D8F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1D68DAB;
L_1D68DA1:
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_1D68DAB:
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
    esp -= 4; M32(esp) = 0x1D68DCAu; SPILL(); f_1D6F198(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D68DE1;
    goto L_1D68DD1;
L_1D68DD1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1D68DDD;
    goto L_1D68DD6;
L_1D68DD6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D68DDD:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D68DF5;
L_1D68DE1:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1D68DE5:
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xCu))), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D68DF5;
    goto L_1D68DEE;
L_1D68DEE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1D68DF5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1D68DF8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D68DF8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730E0u)); esp -= 4; M32(esp) = 0x1D68E0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68E16u; SPILL(); f_1D041F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1D68E26;
    goto L_1D68E1E;
L_1D68E1E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D69035;
L_1D68E26:
    edx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(0x1DF3B60u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DF3B5Cu), (uint32_t)(esi));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_1D68E71;
    goto L_1D68E3B;
L_1D68E3B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_1D68E3E:
    TS32((uint32_t)(eax + 0xFFFFFFFBu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS16((uint32_t)(eax + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xA00u));
    TS32((uint32_t)(eax + 0x3u), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x1Fu), (uint16_t)((uint16_t)0xA00u));
    TS8((uint32_t)(eax + 0x21u), (uint8_t)((uint8_t)0xAu));
    TS32((uint32_t)(eax + 0x33u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(TL32((uint32_t)(0x1DF3B60u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x800u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1D68E3E;
    goto L_1D68E71;
L_1D68E71:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE6u)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1D68F8B;
    goto L_1D68E7D;
L_1D68E7D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D68F8B;
    goto L_1D68E88;
L_1D68E88:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, ebx, &f));
    esi = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if ((f.sf != f.of)) goto L_1D68EA0;
    goto L_1D68E9E;
L_1D68E9E:
    ebx = (uint32_t)(esi);
L_1D68EA0:
    (void)sub32(TL32((uint32_t)(0x1DF3B5Cu)), ebx, &f);
    if ((f.sf == f.of)) goto L_1D68F13;
    goto L_1D68EA8;
L_1D68EA8:
    edi = (uint32_t)((uint32_t)0x1DF3B64u);
L_1D68EAD:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D68EB6u; SPILL(); f_1D041F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68F0D;
    goto L_1D68EBC;
L_1D68EBC:
    TS32((uint32_t)(0x1DF3B5Cu), (uint32_t)(add32(TL32((uint32_t)(0x1DF3B5Cu)), (uint32_t)0x20u, &f)));
    ecx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1D68F00;
    goto L_1D68ECF;
L_1D68ECF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_1D68ED2:
    TS32((uint32_t)(eax + 0xFFFFFFFBu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(eax + 0x3u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x3u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(eax + 0x1Fu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x1Fu)) & (uint8_t)0x80u), &f)));
    TS32((uint32_t)(eax + 0x33u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x33u)) & (uint32_t)0x0u), &f)));
    TS16((uint32_t)(eax + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xA00u));
    TS16((uint32_t)(eax + 0x20u), (uint16_t)((uint16_t)0xA0Au));
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_1D68ED2;
    goto L_1D68F00;
L_1D68F00:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x1DF3B5Cu)), ebx, &f);
    if ((f.sf != f.of)) goto L_1D68EAD;
    goto L_1D68F0B;
L_1D68F0B:
    goto L_1D68F13;
L_1D68F0D:
    ebx = (uint32_t)(TL32((uint32_t)(0x1DF3B5Cu)));
L_1D68F13:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D68F8B;
    goto L_1D68F19;
L_1D68F19:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D68F7F;
    goto L_1D68F23;
L_1D68F23:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1D68F7F;
    goto L_1D68F28;
L_1D68F28:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D68F7F;
    goto L_1D68F32;
L_1D68F32:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1D68F42;
    goto L_1D68F37;
L_1D68F37:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730E4u)); esp -= 4; M32(esp) = 0x1D68F3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D68F7F;
    goto L_1D68F42;
L_1D68F42:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0x1DF3B60u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730E8u)); esp -= 4; M32(esp) = 0x1D68F74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D69038;
    goto L_1D68F7C;
L_1D68F7C:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_1D68F7F:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_1D68F19;
    goto L_1D68F8B;
L_1D68F8B:
    ebx = (uint32_t)(logic32(0, &f));
L_1D68F8D:
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0x1DF3B60u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D68FAA;
    goto L_1D68F9F;
L_1D68F9F:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1D68FAA;
    goto L_1D68FA4;
L_1D68FA4:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x80u), &f)));
    goto L_1D6901B;
L_1D68FAA:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x81u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D68FB7;
    goto L_1D68FB2;
L_1D68FB2:
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_1D68FC1;
L_1D68FB7:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF5u, &f));
L_1D68FC1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7306Cu)); esp -= 4; M32(esp) = 0x1D68FC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D69011;
    goto L_1D68FCF;
L_1D68FCF:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D69011;
    goto L_1D68FD3;
L_1D68FD3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730E4u)); esp -= 4; M32(esp) = 0x1D68FDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D69011;
    goto L_1D68FDE;
L_1D68FDE:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D68FF0;
    goto L_1D68FEA;
L_1D68FEA:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    goto L_1D68FF9;
L_1D68FF0:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1D68FF9;
    goto L_1D68FF5;
L_1D68FF5:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x8u), &f)));
L_1D68FF9:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730E8u)); esp -= 4; M32(esp) = 0x1D69008u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D69038;
    goto L_1D6900C;
L_1D6900C:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    goto L_1D6901B;
L_1D69011:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_1D6901B:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1D68F8D;
    goto L_1D69025;
L_1D69025:
    { uint32_t v_ = TL32((uint32_t)(0x1DF3B5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D730ECu)); esp -= 4; M32(esp) = 0x1D69031u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_1D69033:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D69035:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1D69038:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D69033;
}


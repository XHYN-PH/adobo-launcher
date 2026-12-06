#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B533B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B533B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5345E;
    goto L_1B533BD;
L_1B533BD:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B5345E;
    goto L_1B533C9;
L_1B533C9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B5345D;
    goto L_1B533D6;
L_1B533D6:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B5343E;
    goto L_1B533E3;
L_1B533E3:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
L_1B533EB:
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(eax, esi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFDu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFEu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFFu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (f.cf) goto L_1B533EB;
    goto L_1B5343C;
L_1B5343C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1B5343E:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_1B5345B;
    goto L_1B53442;
L_1B53442:
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ebx + eax*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_1B53442;
    goto L_1B5345B;
L_1B5345B:
    ST(0) = ST(0); fpop(c);
L_1B5345D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B5345E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B534E8;
    goto L_1B53479;
L_1B53479:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B534E7;
    goto L_1B53482;
L_1B53482:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B534E6;
    goto L_1B5348B;
L_1B5348B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B534D3;
    goto L_1B53493;
L_1B53493:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esi = (uint32_t)((uint32_t)(edx*4));
    esp = (uint32_t)((uint32_t)(esp));
L_1B534B0:
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFD8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B534B0;
    goto L_1B534D3;
L_1B534D3:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1B534E5;
    goto L_1B534D7;
L_1B534D7:
    fpush(c, MF64((uint32_t)(ebx + esi*8)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    MF32((uint32_t)(ebp + esi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B534D7;
    goto L_1B534E5;
L_1B534E5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B534E6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B534E7:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B534E8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B534F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B534F0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B5359A;
    goto L_1B534FC;
L_1B534FC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B53599;
    goto L_1B53509;
L_1B53509:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53598;
    goto L_1B53516;
L_1B53516:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B5357D;
    goto L_1B5351E;
L_1B5351E:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_1B53535:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1BA1DE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1BA1DE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1BA1DE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1BA1DE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B53535;
    goto L_1B53578;
L_1B53578:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1B5357D:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1B53597;
    goto L_1B53581;
L_1B53581:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1BA1DE8u)));
    MF32((uint32_t)(ecx + esi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B53581;
    goto L_1B53597;
L_1B53597:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53598:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B53599:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5359A:
    esp += 16; SPILL(); return;
}

void f_1B535A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B535A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B53661;
    goto L_1B535AC;
L_1B535AC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B53660;
    goto L_1B535B9;
L_1B535B9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B5365F;
    goto L_1B535C6;
L_1B535C6:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B5363F;
    goto L_1B535D4;
L_1B535D4:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_1B535EB:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B535EB;
    goto L_1B5363A;
L_1B5363A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1B5363F:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1B5365C;
    goto L_1B53643;
L_1B53643:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + esi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B53643;
    goto L_1B5365C;
L_1B5365C:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B5365F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B53660:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B53661:
    esp += 16; SPILL(); return;
}

void f_1B53670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53670:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5371E;
    goto L_1B5367D;
L_1B5367D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B5371E;
    goto L_1B53689;
L_1B53689:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B5371D;
    goto L_1B53696;
L_1B53696:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B536FE;
    goto L_1B536A3;
L_1B536A3:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
L_1B536AB:
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, esi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFDu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFEu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFFu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B536AB;
    goto L_1B536FC;
L_1B536FC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1B536FE:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_1B5371B;
    goto L_1B53702;
L_1B53702:
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ebx + eax*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B53702;
    goto L_1B5371B;
L_1B5371B:
    ST(0) = ST(0); fpop(c);
L_1B5371D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B5371E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B5377C;
    goto L_1B53739;
L_1B53739:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5377B;
    goto L_1B53742;
L_1B53742:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B5377A;
    goto L_1B5374B;
L_1B5374B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B53779;
    goto L_1B53752;
L_1B53752:
    fpush(c, MF64((uint32_t)(ebx + esi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B5376Au; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_1B53752;
    goto L_1B53779;
L_1B53779:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B5377A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B5377B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5377C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B537CC;
    goto L_1B53789;
L_1B53789:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B537CB;
    goto L_1B53792;
L_1B53792:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B537CA;
    goto L_1B5379B;
L_1B5379B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B537C9;
    goto L_1B537A2;
L_1B537A2:
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B537BAu; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_1B537A2;
    goto L_1B537C9;
L_1B537C9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B537CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B537CB:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B537CC:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B537D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B537D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B53827;
    goto L_1B537D9;
L_1B537D9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53826;
    goto L_1B537E2;
L_1B537E2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1B53825;
    goto L_1B537EB;
L_1B537EB:
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B537F0:
    eax = (uint32_t)(TL16((uint32_t)(edi + esi)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1B9EF30u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B53817u; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B537F0;
    goto L_1B53825;
L_1B53825:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B53826:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B53827:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B5388B;
    goto L_1B53839;
L_1B53839:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5388A;
    goto L_1B53842;
L_1B53842:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53889;
    goto L_1B5384B;
L_1B5384B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B53888;
    goto L_1B53852;
L_1B53852:
    eax = (uint32_t)(TL8((uint32_t)(esi + ebx)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B53879u; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_1B53852;
    goto L_1B53888;
L_1B53888:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53889:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B5388A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5388B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53890:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B538F7;
    goto L_1B53899;
L_1B53899:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B538F6;
    goto L_1B538A2;
L_1B538A2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B538F6;
    goto L_1B538AA;
L_1B538AA:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1B538F6;
    goto L_1B538B0;
L_1B538B0:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B538BC:
    fpush(c, MF64((uint32_t)(esi + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x10u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_1B538BC;
    goto L_1B538F2;
L_1B538F2:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B538F6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B538F7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53900:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53967;
    goto L_1B53909;
L_1B53909:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B53966;
    goto L_1B53912;
L_1B53912:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B53966;
    goto L_1B5391A;
L_1B5391A:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1B53966;
    goto L_1B53920;
L_1B53920:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B5392C:
    fpush(c, (double)MF32((uint32_t)(esi + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x10u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_1B5392C;
    goto L_1B53962;
L_1B53962:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B53966:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53967:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53970:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B539DA;
    goto L_1B53978;
L_1B53978:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B539DA;
    goto L_1B53980;
L_1B53980:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B539D9;
    goto L_1B53989;
L_1B53989:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B53997:
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx)));
    M16((uint32_t)(esp + 0x8u)) = c->fpu_cw;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1BA1DE8u)));
    eax = (uint32_t)(M16((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0xCu)));
    TS16((uint32_t)(ecx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_1B53997;
    goto L_1B539D5;
L_1B539D5:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B539D9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B539DA:
    esp += 16; SPILL(); return;
}

void f_1B539E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B539E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B53A1A;
    goto L_1B539E9;
L_1B539E9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53A19;
    goto L_1B539F2;
L_1B539F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B53A18;
    goto L_1B539FB;
L_1B539FB:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B53A18;
    goto L_1B53A01;
L_1B53A01:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL8((uint32_t)(eax + edi)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, esi, &f);
    TS16((uint32_t)(ebp + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    if (f.cf) goto L_1B53A01;
    goto L_1B53A18;
L_1B53A18:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53A19:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B53A1A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53A20:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53A85;
    goto L_1B53A29;
L_1B53A29:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B53A84;
    goto L_1B53A32;
L_1B53A32:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B53A84;
    goto L_1B53A3A;
L_1B53A3A:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1B53A84;
    goto L_1B53A40;
L_1B53A40:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B53A4C:
    fpush(c, MF64((uint32_t)(esi + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_1B53A4C;
    goto L_1B53A80;
L_1B53A80:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B53A84:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53A85:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53A90:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53AF5;
    goto L_1B53A99;
L_1B53A99:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B53AF4;
    goto L_1B53AA2;
L_1B53AA2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B53AF4;
    goto L_1B53AAA;
L_1B53AAA:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1B53AF4;
    goto L_1B53AB0;
L_1B53AB0:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B53ABC:
    fpush(c, (double)MF32((uint32_t)(esi + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_1B53ABC;
    goto L_1B53AF0;
L_1B53AF0:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B53AF4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53AF5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53B00:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53B6D;
    goto L_1B53B09;
L_1B53B09:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B53B6C;
    goto L_1B53B12;
L_1B53B12:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B53B6C;
    goto L_1B53B1A;
L_1B53B1A:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1B53B6C;
    goto L_1B53B20;
L_1B53B20:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B53B2C:
    eax = (uint32_t)(TL16((uint32_t)(esi + ecx*2)));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1BA1DE8u)));
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_1B53B2C;
    goto L_1B53B68;
L_1B53B68:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B53B6C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53B6D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53B80:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B53BEF;
    goto L_1B53B89;
L_1B53B89:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B53BEE;
    goto L_1B53B92;
L_1B53B92:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53BED;
    goto L_1B53B9B;
L_1B53B9B:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B53BED;
    goto L_1B53BA1;
L_1B53BA1:
    eax = (uint32_t)(TL16((uint32_t)(esi + ecx*2)));
    edx = (uint32_t)(((uint8_t)eax));
    (void)sub32(edx, (uint32_t)0x80u, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, (uint32_t)0xFFu, &f);
    if ((f.sf == f.of)) goto L_1B53BDE;
    goto L_1B53BC3;
L_1B53BC3:
    edx = (uint32_t)(TL16((uint32_t)(esi + ecx*2)));
    eax = (uint32_t)(((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x80u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    edx = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_1B53BE3;
L_1B53BDE:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B53BE3:
    TS8((uint32_t)(ecx + ebx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_1B53BA1;
    goto L_1B53BED;
L_1B53BED:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B53BEE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53BEF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53C00:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53C98;
    goto L_1B53C0D;
L_1B53C0D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B53C98;
    goto L_1B53C19;
L_1B53C19:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B53C77;
    goto L_1B53C21;
L_1B53C21:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    esi = (uint32_t)((uint32_t)(ecx*4));
L_1B53C34:
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x80u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFF70u)));
    MF64((uint32_t)(eax + 0xFFFFFF60u)) = ST(0); fpop(c);
    MF64((uint32_t)(eax + 0xFFFFFF70u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFF80u)));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFF90u)));
    MF64((uint32_t)(eax + 0xFFFFFF80u)) = ST(0); fpop(c);
    MF64((uint32_t)(eax + 0xFFFFFF90u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFA0u)));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFB0u)));
    MF64((uint32_t)(eax + 0xFFFFFFA0u)) = ST(0); fpop(c);
    MF64((uint32_t)(eax + 0xFFFFFFB0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFC0u)));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFD0u)));
    MF64((uint32_t)(eax + 0xFFFFFFC0u)) = ST(0); fpop(c);
    MF64((uint32_t)(eax + 0xFFFFFFD0u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B53C34;
    goto L_1B53C77;
L_1B53C77:
    (void)sub32(esi, edx, &f);
    if (!f.cf) goto L_1B53C97;
    goto L_1B53C7B;
L_1B53C7B:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
L_1B53C84:
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF0u)));
    MF64((uint32_t)(eax + 0xFFFFFFE0u)) = ST(0); fpop(c);
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B53C84;
    goto L_1B53C97;
L_1B53C97:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53C98:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B53CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53CA0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53D5C;
    goto L_1B53CAD;
L_1B53CAD:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B53D5C;
    goto L_1B53CB9;
L_1B53CB9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B53D2C;
    goto L_1B53CC1;
L_1B53CC1:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    esi = (uint32_t)((uint32_t)(ecx*4));
L_1B53CD4:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB8u)));
    MF32((uint32_t)(eax + 0xFFFFFFB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(eax + 0xFFFFFFB8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC0u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC8u)));
    MF32((uint32_t)(eax + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(eax + 0xFFFFFFC8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD0u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    MF32((uint32_t)(eax + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(eax + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE0u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    MF32((uint32_t)(eax + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(eax + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B53CD4;
    goto L_1B53D2C;
L_1B53D2C:
    (void)sub32(esi, edx, &f);
    if (!f.cf) goto L_1B53D5B;
    goto L_1B53D30;
L_1B53D30:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B53D40:
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B53D40;
    goto L_1B53D5B;
L_1B53D5B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53D5C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B53D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53D60:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B53D9B;
    goto L_1B53D68;
L_1B53D68:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B53D9A;
    goto L_1B53D71;
L_1B53D71:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B53D9A;
    goto L_1B53D77;
L_1B53D77:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B53D80;
L_1B53D80:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + eax*8 + 0x4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + eax*8)));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(ecx + eax*8 + 0x4u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B53D80;
    goto L_1B53D99;
L_1B53D99:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B53D9A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53D9B:
    esp += 12; SPILL(); return;
}

void f_1B53DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53DA0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B53DDB;
    goto L_1B53DA8;
L_1B53DA8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B53DDA;
    goto L_1B53DB1;
L_1B53DB1:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B53DDA;
    goto L_1B53DB7;
L_1B53DB7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B53DC0;
L_1B53DC0:
    edx = (uint32_t)(TL16((uint32_t)(ecx + eax*8)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + eax*8 + 0x4u)));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(ecx + eax*8 + 0x4u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B53DC0;
    goto L_1B53DD9;
L_1B53DD9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B53DDA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53DDB:
    esp += 12; SPILL(); return;
}

void f_1B53DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53DE0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_1B53E0C;
    goto L_1B53E05;
L_1B53E05:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B53F7D;
L_1B53E0C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B53E40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B53E97;
    goto L_1B53E44;
L_1B53E44:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53E90;
    goto L_1B53E48;
L_1B53E48:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B53E56:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B53E56;
    goto L_1B53E8C;
L_1B53E8C:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B53E90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B53F77;
L_1B53E97:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B53EB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B53F0B;
    goto L_1B53EBB;
L_1B53EBB:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53E90;
    goto L_1B53EBF;
L_1B53EBF:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B53ECD:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B53ECD;
    goto L_1B53F03;
L_1B53F03:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_1B53F77;
L_1B53F0B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B53F2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    if (f.zf) goto L_1B53F42;
    goto L_1B53F33;
L_1B53F33:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B53F3Eu; SPILL(); f_1B53B00(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B53F77;
L_1B53F42:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B53F5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B53F75;
    goto L_1B53F62;
L_1B53F62:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B53F71u; SPILL(); f_1B53B80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B53F77;
L_1B53F75:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B53F77:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B53F7D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B53F8Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B53FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53FA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_1B53FCC;
    goto L_1B53FC5;
L_1B53FC5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B5413D;
L_1B53FCC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54000u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54057;
    goto L_1B54004;
L_1B54004:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54050;
    goto L_1B54008;
L_1B54008:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B54016:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B54016;
    goto L_1B5404C;
L_1B5404C:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B54050:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54137;
L_1B54057:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54077u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B540CB;
    goto L_1B5407B;
L_1B5407B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54050;
    goto L_1B5407F;
L_1B5407F:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B5408D:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B5408D;
    goto L_1B540C3;
L_1B540C3:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_1B54137;
L_1B540CB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B540EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    if (f.zf) goto L_1B54102;
    goto L_1B540F3;
L_1B540F3:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B540FEu; SPILL(); f_1B53B00(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54137;
L_1B54102:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5411Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54135;
    goto L_1B54122;
L_1B54122:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B54131u; SPILL(); f_1B53B80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54137;
L_1B54135:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B54137:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5413D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B5414Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B54160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B54160:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_1B5418C;
    goto L_1B54185;
L_1B54185:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B542FD;
L_1B5418C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B541C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54217;
    goto L_1B541C4;
L_1B541C4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54210;
    goto L_1B541C8;
L_1B541C8:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B541D6:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B541D6;
    goto L_1B5420C;
L_1B5420C:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B54210:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B542F7;
L_1B54217:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54237u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5428B;
    goto L_1B5423B;
L_1B5423B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54210;
    goto L_1B5423F;
L_1B5423F:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B5424D:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B5424D;
    goto L_1B54283;
L_1B54283:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_1B542F7;
L_1B5428B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B542ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    if (f.zf) goto L_1B542C2;
    goto L_1B542B3;
L_1B542B3:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B542BEu; SPILL(); f_1B53B00(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B542F7;
L_1B542C2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B542DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B542F5;
    goto L_1B542E2;
L_1B542E2:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B542F1u; SPILL(); f_1B53B80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B542F7;
L_1B542F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B542F7:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B542FD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B5430Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B54320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B54320:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_1B5434C;
    goto L_1B54345;
L_1B54345:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B544BD;
L_1B5434C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54380u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B543D7;
    goto L_1B54384;
L_1B54384:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B543D0;
    goto L_1B54388;
L_1B54388:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B54396:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B54396;
    goto L_1B543CC;
L_1B543CC:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B543D0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B544B7;
L_1B543D7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B543F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5444B;
    goto L_1B543FB;
L_1B543FB:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B543D0;
    goto L_1B543FF;
L_1B543FF:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B5440D:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(ecx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B5440D;
    goto L_1B54443;
L_1B54443:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_1B544B7;
L_1B5444B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5446Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    if (f.zf) goto L_1B54482;
    goto L_1B54473;
L_1B54473:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5447Eu; SPILL(); f_1B53B00(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B544B7;
L_1B54482:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5449Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B544B5;
    goto L_1B544A2;
L_1B544A2:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B544B1u; SPILL(); f_1B53B80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B544B7;
L_1B544B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B544B7:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B544BD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B544CDu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B544E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B544E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_1B5450C;
    goto L_1B54505;
L_1B54505:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B54698;
L_1B5450C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54540u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54599;
    goto L_1B54544;
L_1B54544:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54592;
    goto L_1B54548;
L_1B54548:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B54556:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B54556;
    goto L_1B5458E;
L_1B5458E:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B54592:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54692;
L_1B54599:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B545B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54612;
    goto L_1B545BD;
L_1B545BD:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54592;
    goto L_1B545C1;
L_1B545C1:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B545CF:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B545CF;
    goto L_1B54607;
L_1B54607:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_1B54692;
L_1B54612:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54632u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54649;
    goto L_1B54636;
L_1B54636:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B54645u; SPILL(); f_1B53970(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54692;
L_1B54649:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54669u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54690;
    goto L_1B5466D;
L_1B5466D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B5468C;
    goto L_1B54671;
L_1B54671:
    eax = (uint32_t)(logic32(0, &f));
L_1B54673:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M8((uint32_t)(esp + eax + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    TS16((uint32_t)(edi + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    if (f.cf) goto L_1B54673;
    goto L_1B5468C;
L_1B5468C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54692;
L_1B54690:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B54692:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B54698:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B546A8u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B546C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B546C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_1B546EC;
    goto L_1B546E5;
L_1B546E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B54878;
L_1B546EC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54720u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54779;
    goto L_1B54724;
L_1B54724:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54772;
    goto L_1B54728;
L_1B54728:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B54736:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B54736;
    goto L_1B5476E;
L_1B5476E:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B54772:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54872;
L_1B54779:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54799u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B547F2;
    goto L_1B5479D;
L_1B5479D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54772;
    goto L_1B547A1;
L_1B547A1:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B547AF:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B547AF;
    goto L_1B547E7;
L_1B547E7:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_1B54872;
L_1B547F2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54812u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54829;
    goto L_1B54816;
L_1B54816:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B54825u; SPILL(); f_1B53970(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54872;
L_1B54829:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54849u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54870;
    goto L_1B5484D;
L_1B5484D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B5486C;
    goto L_1B54851;
L_1B54851:
    eax = (uint32_t)(logic32(0, &f));
L_1B54853:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M8((uint32_t)(esp + eax + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    TS16((uint32_t)(edi + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    if (f.cf) goto L_1B54853;
    goto L_1B5486C;
L_1B5486C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54872;
L_1B54870:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B54872:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B54878:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B54888u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B548A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B548A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_1B548CC;
    goto L_1B548C5;
L_1B548C5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B54A58;
L_1B548CC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54900u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54959;
    goto L_1B54904;
L_1B54904:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54952;
    goto L_1B54908;
L_1B54908:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B54916:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B54916;
    goto L_1B5494E;
L_1B5494E:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B54952:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54A52;
L_1B54959:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54979u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B549D2;
    goto L_1B5497D;
L_1B5497D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54952;
    goto L_1B54981;
L_1B54981:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B5498F:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B5498F;
    goto L_1B549C7;
L_1B549C7:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_1B54A52;
L_1B549D2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B549F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54A09;
    goto L_1B549F6;
L_1B549F6:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B54A05u; SPILL(); f_1B53970(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54A52;
L_1B54A09:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54A29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54A50;
    goto L_1B54A2D;
L_1B54A2D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54A4C;
    goto L_1B54A31;
L_1B54A31:
    eax = (uint32_t)(logic32(0, &f));
L_1B54A33:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M8((uint32_t)(esp + eax + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    TS16((uint32_t)(edi + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    if (f.cf) goto L_1B54A33;
    goto L_1B54A4C;
L_1B54A4C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54A52;
L_1B54A50:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B54A52:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B54A58:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B54A68u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B54A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B54A80:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    if (f.zf) goto L_1B54AAC;
    goto L_1B54AA5;
L_1B54AA5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B54C38;
L_1B54AAC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54AE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54B39;
    goto L_1B54AE4;
L_1B54AE4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54B32;
    goto L_1B54AE8;
L_1B54AE8:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B54AF6:
    fpush(c, MF64((uint32_t)(esp + ecx*8 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B54AF6;
    goto L_1B54B2E;
L_1B54B2E:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B54B32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54C32;
L_1B54B39:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54B59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54BB2;
    goto L_1B54B5D;
L_1B54B5D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54B32;
    goto L_1B54B61;
L_1B54B61:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B54B6F:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B54B6F;
    goto L_1B54BA7;
L_1B54BA7:
    ST(1) = ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ST(0) = ST(0); fpop(c);
    goto L_1B54C32;
L_1B54BB2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54BD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54BE9;
    goto L_1B54BD6;
L_1B54BD6:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B54BE5u; SPILL(); f_1B53970(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54C32;
L_1B54BE9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54C09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54C30;
    goto L_1B54C0D;
L_1B54C0D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B54C2C;
    goto L_1B54C11;
L_1B54C11:
    eax = (uint32_t)(logic32(0, &f));
L_1B54C13:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M8((uint32_t)(esp + eax + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    TS16((uint32_t)(edi + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    if (f.cf) goto L_1B54C13;
    goto L_1B54C2C;
L_1B54C2C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54C32;
L_1B54C30:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B54C32:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B54C38:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B54C48u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B54C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B54C60:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B54C8C;
    goto L_1B54C85;
L_1B54C85:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B54E44;
L_1B54C8C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54CC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54D00;
    goto L_1B54CC4;
L_1B54CC4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B54CF9;
    goto L_1B54CC8;
L_1B54CC8:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B54CD0:
    fpush(c, MF64((uint32_t)(esp + esi*8 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B54CE9u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B54CD0;
    goto L_1B54CF9;
L_1B54CF9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54E3E;
L_1B54D00:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54D20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54D60;
    goto L_1B54D24;
L_1B54D24:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B54D59;
    goto L_1B54D28;
L_1B54D28:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B54D30:
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B54D49u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B54D30;
    goto L_1B54D59;
L_1B54D59:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54E3E;
L_1B54D60:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54D80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54DCE;
    goto L_1B54D84;
L_1B54D84:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B54DCA;
    goto L_1B54D88;
L_1B54D88:
    ebx = (uint32_t)((uint32_t)(esp + 0x18u));
    esi = (uint32_t)(ebp);
    ebx = (uint32_t)(sub32(ebx, ebp, &f));
    ebp = (uint32_t)((uint32_t)0x40u);
L_1B54D95:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1B9EF30u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B54DBCu; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B54D95;
    goto L_1B54DCA;
L_1B54DCA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54E3E;
L_1B54DCE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54DEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54E3C;
    goto L_1B54DF2;
L_1B54DF2:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B54E38;
    goto L_1B54DF6;
L_1B54DF6:
    esi = (uint32_t)(logic32(0, &f));
    goto L_1B54E00;
L_1B54E00:
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x18u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B54E28u; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B54E00;
    goto L_1B54E38;
L_1B54E38:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B54E3E;
L_1B54E3C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B54E3E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B54E44:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B54E54u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B54E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B54E60:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B54E8C;
    goto L_1B54E85;
L_1B54E85:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B55044;
L_1B54E8C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54EC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54F00;
    goto L_1B54EC4;
L_1B54EC4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B54EF9;
    goto L_1B54EC8;
L_1B54EC8:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B54ED0:
    fpush(c, MF64((uint32_t)(esp + esi*8 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B54EE9u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B54ED0;
    goto L_1B54EF9;
L_1B54EF9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5503E;
L_1B54F00:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54F20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54F60;
    goto L_1B54F24;
L_1B54F24:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B54F59;
    goto L_1B54F28;
L_1B54F28:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B54F30:
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B54F49u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B54F30;
    goto L_1B54F59;
L_1B54F59:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5503E;
L_1B54F60:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54F80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B54FCE;
    goto L_1B54F84;
L_1B54F84:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B54FCA;
    goto L_1B54F88;
L_1B54F88:
    ebx = (uint32_t)((uint32_t)(esp + 0x18u));
    esi = (uint32_t)(ebp);
    ebx = (uint32_t)(sub32(ebx, ebp, &f));
    ebp = (uint32_t)((uint32_t)0x40u);
L_1B54F95:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1B9EF30u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B54FBCu; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B54F95;
    goto L_1B54FCA;
L_1B54FCA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5503E;
L_1B54FCE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B54FEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5503C;
    goto L_1B54FF2;
L_1B54FF2:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B55038;
    goto L_1B54FF6;
L_1B54FF6:
    esi = (uint32_t)(logic32(0, &f));
    goto L_1B55000;
L_1B55000:
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x18u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B55028u; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B55000;
    goto L_1B55038;
L_1B55038:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5503E;
L_1B5503C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B5503E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B55044:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55054u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B55060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B55060:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B5508C;
    goto L_1B55085;
L_1B55085:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B55244;
L_1B5508C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B550C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55100;
    goto L_1B550C4;
L_1B550C4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B550F9;
    goto L_1B550C8;
L_1B550C8:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B550D0:
    fpush(c, MF64((uint32_t)(esp + esi*8 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B550E9u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B550D0;
    goto L_1B550F9;
L_1B550F9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5523E;
L_1B55100:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55120u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55160;
    goto L_1B55124;
L_1B55124:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B55159;
    goto L_1B55128;
L_1B55128:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B55130:
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B55149u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B55130;
    goto L_1B55159;
L_1B55159:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5523E;
L_1B55160:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55180u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B551CE;
    goto L_1B55184;
L_1B55184:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B551CA;
    goto L_1B55188;
L_1B55188:
    ebx = (uint32_t)((uint32_t)(esp + 0x18u));
    esi = (uint32_t)(ebp);
    ebx = (uint32_t)(sub32(ebx, ebp, &f));
    ebp = (uint32_t)((uint32_t)0x40u);
L_1B55195:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1B9EF30u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B551BCu; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B55195;
    goto L_1B551CA;
L_1B551CA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5523E;
L_1B551CE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B551EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5523C;
    goto L_1B551F2;
L_1B551F2:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B55238;
    goto L_1B551F6;
L_1B551F6:
    esi = (uint32_t)(logic32(0, &f));
    goto L_1B55200;
L_1B55200:
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x18u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B55228u; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B55200;
    goto L_1B55238;
L_1B55238:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5523E;
L_1B5523C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B5523E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B55244:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55254u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B55260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B55260:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B5528C;
    goto L_1B55285;
L_1B55285:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B55444;
L_1B5528C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B552C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55300;
    goto L_1B552C4;
L_1B552C4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B552F9;
    goto L_1B552C8;
L_1B552C8:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B552D0:
    fpush(c, MF64((uint32_t)(esp + esi*8 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B552E9u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B552D0;
    goto L_1B552F9;
L_1B552F9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5543E;
L_1B55300:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55320u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55360;
    goto L_1B55324;
L_1B55324:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B55359;
    goto L_1B55328;
L_1B55328:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B55330:
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B55349u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B55330;
    goto L_1B55359;
L_1B55359:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5543E;
L_1B55360:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55380u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B553CE;
    goto L_1B55384;
L_1B55384:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B553CA;
    goto L_1B55388;
L_1B55388:
    ebx = (uint32_t)((uint32_t)(esp + 0x18u));
    esi = (uint32_t)(ebp);
    ebx = (uint32_t)(sub32(ebx, ebp, &f));
    ebp = (uint32_t)((uint32_t)0x40u);
L_1B55395:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1B9EF30u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B553BCu; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B55395;
    goto L_1B553CA;
L_1B553CA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5543E;
L_1B553CE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B553EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5543C;
    goto L_1B553F2;
L_1B553F2:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B55438;
    goto L_1B553F6;
L_1B553F6:
    esi = (uint32_t)(logic32(0, &f));
    goto L_1B55400;
L_1B55400:
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x18u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B55428u; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B55400;
    goto L_1B55438;
L_1B55438:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5543E;
L_1B5543C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B5543E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B55444:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55454u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B55460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B55460:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x288u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x284u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B554A2;
    goto L_1B55488;
L_1B55488:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x284u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55499u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
L_1B554A2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x298u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B554D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B554F5;
    goto L_1B554DB;
L_1B554DB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B554EEu; SPILL(); f_1B53470(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5559E;
L_1B554F5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55511u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    if (f.zf) goto L_1B5552F;
    goto L_1B5551C;
L_1B5551C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5552Bu; SPILL(); f_1B534F0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5559E;
L_1B5552F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55544u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55562;
    goto L_1B55548;
L_1B55548:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5555Eu; SPILL(); f_1B535A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5559E;
L_1B55562:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5557Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5559C;
    goto L_1B55582;
L_1B55582:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55598u; SPILL(); f_1B53670(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5559E;
L_1B5559C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B5559E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x294u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B555B4u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
}

void f_1B555C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B555C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x288u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x284u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B55602;
    goto L_1B555E8;
L_1B555E8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x284u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B555F9u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
L_1B55602:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x298u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55637u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55655;
    goto L_1B5563B;
L_1B5563B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5564Eu; SPILL(); f_1B53470(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B556FE;
L_1B55655:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55671u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    if (f.zf) goto L_1B5568F;
    goto L_1B5567C;
L_1B5567C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5568Bu; SPILL(); f_1B534F0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B556FE;
L_1B5568F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B556A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B556C2;
    goto L_1B556A8;
L_1B556A8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B556BEu; SPILL(); f_1B535A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B556FE;
L_1B556C2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B556DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B556FC;
    goto L_1B556E2;
L_1B556E2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B556F8u; SPILL(); f_1B53670(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B556FE;
L_1B556FC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B556FE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x294u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55714u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
}

void f_1B55720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B55720:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x288u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x284u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B55762;
    goto L_1B55748;
L_1B55748:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x284u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55759u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
L_1B55762:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x298u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55797u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B557B5;
    goto L_1B5579B;
L_1B5579B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B557AEu; SPILL(); f_1B53470(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5585E;
L_1B557B5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B557D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    if (f.zf) goto L_1B557EF;
    goto L_1B557DC;
L_1B557DC:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B557EBu; SPILL(); f_1B534F0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5585E;
L_1B557EF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55804u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55822;
    goto L_1B55808;
L_1B55808:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5581Eu; SPILL(); f_1B535A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5585E;
L_1B55822:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5583Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5585C;
    goto L_1B55842;
L_1B55842:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55858u; SPILL(); f_1B53670(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5585E;
L_1B5585C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B5585E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x294u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55874u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
}

void f_1B55880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B55880:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x288u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x284u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B558C2;
    goto L_1B558A8;
L_1B558A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x284u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B558B9u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
L_1B558C2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x298u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B558F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55915;
    goto L_1B558FB;
L_1B558FB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5590Eu; SPILL(); f_1B53470(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B559BE;
L_1B55915:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55931u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    if (f.zf) goto L_1B5594F;
    goto L_1B5593C;
L_1B5593C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5594Bu; SPILL(); f_1B534F0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B559BE;
L_1B5594F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55964u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55982;
    goto L_1B55968;
L_1B55968:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5597Eu; SPILL(); f_1B535A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B559BE;
L_1B55982:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x29Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    eax = (uint32_t)((uint32_t)(esp + 0x214u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5599Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B559BC;
    goto L_1B559A2;
L_1B559A2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B559B8u; SPILL(); f_1B53670(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B559BE;
L_1B559BC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B559BE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x294u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B559D4u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x288u, &f));
    esp += 24; SPILL(); return;
}

void f_1B559E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B559E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x104u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B55A22;
    goto L_1B55A08;
L_1B55A08:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x104u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55A19u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
L_1B55A22:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55A57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55A75;
    goto L_1B55A5B;
L_1B55A5B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55A6Eu; SPILL(); f_1B531B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55B0F;
L_1B55A75:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55A8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    if (f.zf) goto L_1B55AA9;
    goto L_1B55A96;
L_1B55A96:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55AA5u; SPILL(); f_1B53230(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55B0F;
L_1B55AA9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55ABEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55AD9;
    goto L_1B55AC2;
L_1B55AC2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55AD5u; SPILL(); f_1B532E0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55B0F;
L_1B55AD9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55AF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55B0D;
    goto L_1B55AF6;
L_1B55AF6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55B09u; SPILL(); f_1B533B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55B0F;
L_1B55B0D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B55B0F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55B25u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
}

void f_1B55B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B55B30:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x104u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B55B72;
    goto L_1B55B58;
L_1B55B58:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x104u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55B69u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
L_1B55B72:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55BA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55BC5;
    goto L_1B55BAB;
L_1B55BAB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55BBEu; SPILL(); f_1B531B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55C5F;
L_1B55BC5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55BDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    if (f.zf) goto L_1B55BF9;
    goto L_1B55BE6;
L_1B55BE6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55BF5u; SPILL(); f_1B53230(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55C5F;
L_1B55BF9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55C0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55C29;
    goto L_1B55C12;
L_1B55C12:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55C25u; SPILL(); f_1B532E0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55C5F;
L_1B55C29:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55C42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55C5D;
    goto L_1B55C46;
L_1B55C46:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55C59u; SPILL(); f_1B533B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55C5F;
L_1B55C5D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B55C5F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55C75u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
}

void f_1B55C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B55C80:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x104u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B55CC2;
    goto L_1B55CA8;
L_1B55CA8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x104u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55CB9u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
L_1B55CC2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55CF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55D15;
    goto L_1B55CFB;
L_1B55CFB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55D0Eu; SPILL(); f_1B531B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55DAF;
L_1B55D15:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55D2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    if (f.zf) goto L_1B55D49;
    goto L_1B55D36;
L_1B55D36:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55D45u; SPILL(); f_1B53230(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55DAF;
L_1B55D49:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55D5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55D79;
    goto L_1B55D62;
L_1B55D62:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55D75u; SPILL(); f_1B532E0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55DAF;
L_1B55D79:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55D92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55DAD;
    goto L_1B55D96;
L_1B55D96:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55DA9u; SPILL(); f_1B533B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55DAF;
L_1B55DAD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B55DAF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55DC5u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
}

void f_1B55DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B55DD0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x104u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B55E12;
    goto L_1B55DF8;
L_1B55DF8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x104u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55E09u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
L_1B55E12:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55E47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55E65;
    goto L_1B55E4B;
L_1B55E4B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55E5Eu; SPILL(); f_1B531B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55EFF;
L_1B55E65:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55E7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    if (f.zf) goto L_1B55E99;
    goto L_1B55E86;
L_1B55E86:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55E95u; SPILL(); f_1B53230(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55EFF;
L_1B55E99:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55EAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55EC9;
    goto L_1B55EB2;
L_1B55EB2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55EC5u; SPILL(); f_1B532E0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55EFF;
L_1B55EC9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55EE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55EFD;
    goto L_1B55EE6;
L_1B55EE6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55EF9u; SPILL(); f_1B533B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B55EFF;
L_1B55EFD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B55EFF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B55F15u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x108u, &f));
    esp += 24; SPILL(); return;
}

void f_1B55F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B55F20:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B55F4C;
    goto L_1B55F45;
L_1B55F45:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B56081;
L_1B55F4C:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    if (f.zf) goto L_1B55F6E;
    goto L_1B55F54;
L_1B55F54:
    eax = (uint32_t)(logic32(0, &f));
L_1B55F56:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M16((uint32_t)(esp + eax*2 + 0xEu)) = (uint16_t)(((uint16_t)edx));
    if (f.cf) goto L_1B55F56;
    goto L_1B55F6E;
L_1B55F6E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55F9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B55FA9;
    goto L_1B55FA2;
L_1B55FA2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5607B;
L_1B55FA9:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55FB8u; SPILL(); f_1B533B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B55FD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B55FA2;
    goto L_1B55FDC;
L_1B55FDC:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B55FEBu; SPILL(); f_1B53670(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5600Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B55FA2;
    goto L_1B5600F;
L_1B5600F:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B56053;
    goto L_1B56013;
L_1B56013:
    edi = (uint32_t)(logic32(0, &f));
L_1B56015:
    eax = (uint32_t)(TL8((uint32_t)(edi + ebp)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B5603Cu; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B56015;
    goto L_1B5604C;
L_1B5604C:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
L_1B56053:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56073u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B55FA2;
    goto L_1B5607B;
L_1B5607B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B56081:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B56091u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B560A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B560A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B560CC;
    goto L_1B560C5;
L_1B560C5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B56201;
L_1B560CC:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    if (f.zf) goto L_1B560EE;
    goto L_1B560D4;
L_1B560D4:
    eax = (uint32_t)(logic32(0, &f));
L_1B560D6:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M16((uint32_t)(esp + eax*2 + 0xEu)) = (uint16_t)(((uint16_t)edx));
    if (f.cf) goto L_1B560D6;
    goto L_1B560EE;
L_1B560EE:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5611Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B56129;
    goto L_1B56122;
L_1B56122:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B561FB;
L_1B56129:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56138u; SPILL(); f_1B533B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56158u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56122;
    goto L_1B5615C;
L_1B5615C:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5616Bu; SPILL(); f_1B53670(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5618Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56122;
    goto L_1B5618F;
L_1B5618F:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B561D3;
    goto L_1B56193;
L_1B56193:
    edi = (uint32_t)(logic32(0, &f));
L_1B56195:
    eax = (uint32_t)(TL8((uint32_t)(edi + ebp)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B561BCu; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B56195;
    goto L_1B561CC;
L_1B561CC:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
L_1B561D3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B561F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56122;
    goto L_1B561FB;
L_1B561FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B56201:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B56211u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B56220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B56220:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B5624C;
    goto L_1B56245;
L_1B56245:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B5638F;
L_1B5624C:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    if (f.zf) goto L_1B5626E;
    goto L_1B56254;
L_1B56254:
    eax = (uint32_t)(logic32(0, &f));
L_1B56256:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M16((uint32_t)(esp + eax*2 + 0xEu)) = (uint16_t)(((uint16_t)edx));
    if (f.cf) goto L_1B56256;
    goto L_1B5626E;
L_1B5626E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B562A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B562AC;
    goto L_1B562A5;
L_1B562A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B56389;
L_1B562AC:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B562BBu; SPILL(); f_1B533B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B562DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B562A5;
    goto L_1B562E2;
L_1B562E2:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B562F1u; SPILL(); f_1B53670(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56314u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B562A5;
    goto L_1B56318;
L_1B56318:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B5635E;
    goto L_1B5631C;
L_1B5631C:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1B56320:
    eax = (uint32_t)(TL8((uint32_t)(edi + ebp)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B56347u; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B56320;
    goto L_1B56357;
L_1B56357:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
L_1B5635E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56381u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B562A5;
    goto L_1B56389;
L_1B56389:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5638F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B5639Fu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B563B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B563B0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x208u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B563DC;
    goto L_1B563D5;
L_1B563D5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B5651F;
L_1B563DC:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    if (f.zf) goto L_1B563FE;
    goto L_1B563E4;
L_1B563E4:
    eax = (uint32_t)(logic32(0, &f));
L_1B563E6:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M16((uint32_t)(esp + eax*2 + 0xEu)) = (uint16_t)(((uint16_t)edx));
    if (f.cf) goto L_1B563E6;
    goto L_1B563FE;
L_1B563FE:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56431u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5643C;
    goto L_1B56435;
L_1B56435:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B56519;
L_1B5643C:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5644Bu; SPILL(); f_1B533B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5646Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56435;
    goto L_1B56472;
L_1B56472:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56481u; SPILL(); f_1B53670(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B564A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56435;
    goto L_1B564A8;
L_1B564A8:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B564EE;
    goto L_1B564AC;
L_1B564AC:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1B564B0:
    eax = (uint32_t)(TL8((uint32_t)(edi + ebp)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Au));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B564D7u; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B564B0;
    goto L_1B564E7;
L_1B564E7:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
L_1B564EE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56511u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56435;
    goto L_1B56519;
L_1B56519:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5651F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x210u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B5652Fu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B56540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B56540:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x20Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B5656C;
    goto L_1B56565;
L_1B56565:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B566AB;
L_1B5656C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B5657Fu; SPILL(); f_1B532E0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x230u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B565ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B565B8;
    goto L_1B565B1;
L_1B565B1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B566A5;
L_1B565B8:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B565C7u; SPILL(); f_1B535A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B565E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B565B1;
    goto L_1B565EB;
L_1B565EB:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B56646;
    goto L_1B565EF;
L_1B565EF:
    eax = (uint32_t)(ebp);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_1B56604;
L_1B56600:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B56604:
    edx = (uint32_t)((uint32_t)(eax + edi*2));
    eax = (uint32_t)(M16((uint32_t)(esp + edx + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Eu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1B9EF30u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B5662Fu; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x1Cu)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B56600;
    goto L_1B5663F;
L_1B5663F:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
L_1B56646:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56666u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B565B1;
    goto L_1B5666E;
L_1B5666E:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5667Du; SPILL(); f_1B53B80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5669Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B565B1;
    goto L_1B566A5;
L_1B566A5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B566AB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x214u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B566BBu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x210u, &f));
    esp += 24; SPILL(); return;
}

void f_1B566D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B566D0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x20Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B566FC;
    goto L_1B566F5;
L_1B566F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B5683E;
L_1B566FC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B5670Fu; SPILL(); f_1B532E0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x230u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5673Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B56748;
    goto L_1B56741;
L_1B56741:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B56838;
L_1B56748:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56757u; SPILL(); f_1B535A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56777u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56741;
    goto L_1B5677B;
L_1B5677B:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B567D6;
    goto L_1B5677F;
L_1B5677F:
    eax = (uint32_t)(ebp);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_1B56794;
L_1B56790:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B56794:
    edx = (uint32_t)((uint32_t)(eax + edi*2));
    eax = (uint32_t)(M16((uint32_t)(esp + edx + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Eu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1B9EF30u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B567BFu; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x1Cu)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B56790;
    goto L_1B567CF;
L_1B567CF:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
L_1B567D6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B567F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56741;
    goto L_1B567FE;
L_1B567FE:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5680Du; SPILL(); f_1B53B80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56830u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56741;
    goto L_1B56838;
L_1B56838:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5683E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x214u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B5684Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x210u, &f));
    esp += 24; SPILL(); return;
}

void f_1B56860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B56860:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x20Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B5688C;
    goto L_1B56885;
L_1B56885:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B569E1;
L_1B5688C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B5689Fu; SPILL(); f_1B532E0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x230u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B568D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B568DB;
    goto L_1B568D4;
L_1B568D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B569DB;
L_1B568DB:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B568EAu; SPILL(); f_1B535A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5690Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B568D4;
    goto L_1B56911;
L_1B56911:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B56976;
    goto L_1B56915;
L_1B56915:
    eax = (uint32_t)(ebp);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_1B56934;
L_1B56930:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B56934:
    edx = (uint32_t)((uint32_t)(eax + edi*2));
    eax = (uint32_t)(M16((uint32_t)(esp + edx + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Eu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1B9EF30u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B5695Fu; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x1Cu)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B56930;
    goto L_1B5696F;
L_1B5696F:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
L_1B56976:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56999u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B568D4;
    goto L_1B569A1;
L_1B569A1:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B569B0u; SPILL(); f_1B53B80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B569D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B568D4;
    goto L_1B569DB;
L_1B569DB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B569E1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x214u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B569F1u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x210u, &f));
    esp += 24; SPILL(); return;
}

void f_1B56A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B56A00:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x20Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B56A2C;
    goto L_1B56A25;
L_1B56A25:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B56B81;
L_1B56A2C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B56A3Fu; SPILL(); f_1B532E0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x230u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56A70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B56A7B;
    goto L_1B56A74;
L_1B56A74:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B56B7B;
L_1B56A7B:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56A8Au; SPILL(); f_1B535A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56AADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56A74;
    goto L_1B56AB1;
L_1B56AB1:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B56B16;
    goto L_1B56AB5;
L_1B56AB5:
    eax = (uint32_t)(ebp);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    goto L_1B56AD4;
L_1B56AD0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B56AD4:
    edx = (uint32_t)((uint32_t)(eax + edi*2));
    eax = (uint32_t)(M16((uint32_t)(esp + edx + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Eu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1B9EF30u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B56AFFu; SPILL(); f_1B52DC0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x1Cu)) = (uint16_t)(((uint16_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B56AD0;
    goto L_1B56B0F;
L_1B56B0F:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x22Cu)));
L_1B56B16:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56B39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56A74;
    goto L_1B56B41;
L_1B56B41:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56B50u; SPILL(); f_1B53B80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x228u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56B73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56A74;
    goto L_1B56B7B;
L_1B56B7B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B56B81:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x214u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B56B91u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x210u, &f));
    esp += 24; SPILL(); return;
}

void f_1B56BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B56BA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x200u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    if (f.zf) goto L_1B56BCC;
    goto L_1B56BC5;
L_1B56BC5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B56CBB;
L_1B56BCC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B56BDFu; SPILL(); f_1B53230(c); RELOAD();
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56C0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B56C18;
    goto L_1B56C11;
L_1B56C11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B56CB5;
L_1B56C18:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56C27u; SPILL(); f_1B534F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56C47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56C11;
    goto L_1B56C4B;
L_1B56C4B:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56C5Au; SPILL(); f_1B53970(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56C7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56C11;
    goto L_1B56C7E;
L_1B56C7E:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56C8Du; SPILL(); f_1B53B00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56CADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56C11;
    goto L_1B56CB5;
L_1B56CB5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B56CBB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x208u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B56CCBu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x204u, &f));
    esp += 24; SPILL(); return;
}

void f_1B56CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B56CE0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x200u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    if (f.zf) goto L_1B56D0C;
    goto L_1B56D05;
L_1B56D05:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B56DFE;
L_1B56D0C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B56D1Fu; SPILL(); f_1B53230(c); RELOAD();
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56D4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B56D58;
    goto L_1B56D51;
L_1B56D51:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B56DF8;
L_1B56D58:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56D67u; SPILL(); f_1B534F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56D87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56D51;
    goto L_1B56D8B;
L_1B56D8B:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56D9Au; SPILL(); f_1B53970(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56DBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56D51;
    goto L_1B56DBE;
L_1B56DBE:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56DCDu; SPILL(); f_1B53B00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56DF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56D51;
    goto L_1B56DF8;
L_1B56DF8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B56DFE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x208u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B56E0Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x204u, &f));
    esp += 24; SPILL(); return;
}

void f_1B56E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B56E20:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x200u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    if (f.zf) goto L_1B56E4C;
    goto L_1B56E45;
L_1B56E45:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B56F47;
L_1B56E4C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B56E5Fu; SPILL(); f_1B53230(c); RELOAD();
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56E90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B56E9B;
    goto L_1B56E94;
L_1B56E94:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B56F41;
L_1B56E9B:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56EAAu; SPILL(); f_1B534F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56ECDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56E94;
    goto L_1B56ED1;
L_1B56ED1:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56EE0u; SPILL(); f_1B53970(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56F03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56E94;
    goto L_1B56F07;
L_1B56F07:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56F16u; SPILL(); f_1B53B00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56F39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56E94;
    goto L_1B56F41;
L_1B56F41:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B56F47:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x208u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B56F57u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x204u, &f));
    esp += 24; SPILL(); return;
}

void f_1B56F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B56F60:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x200u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    if (f.zf) goto L_1B56F8C;
    goto L_1B56F85;
L_1B56F85:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B57087;
L_1B56F8C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B56F9Fu; SPILL(); f_1B53230(c); RELOAD();
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x224u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x220u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B56FD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B56FDB;
    goto L_1B56FD4;
L_1B56FD4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B57081;
L_1B56FDB:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B56FEAu; SPILL(); f_1B534F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5700Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56FD4;
    goto L_1B57011;
L_1B57011:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B57020u; SPILL(); f_1B53970(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56FD4;
    goto L_1B57047;
L_1B57047:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B57056u; SPILL(); f_1B53B00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x21Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57079u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B56FD4;
    goto L_1B57081;
L_1B57081:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B57087:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x208u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B57097u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x204u, &f));
    esp += 24; SPILL(); return;
}

void f_1B570A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B570A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x288u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B570CC;
    goto L_1B570C5;
L_1B570C5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B57276;
L_1B570CC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B570DFu; SPILL(); f_1B531B0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2ACu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5710Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B57118;
    goto L_1B57111;
L_1B57111:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B57270;
L_1B57118:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57153;
    goto L_1B5711C;
L_1B5711C:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1B57120:
    fpush(c, (double)MF32((uint32_t)(ebp + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B57139u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x218u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B57120;
    goto L_1B5714C;
L_1B5714C:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
L_1B57153:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57176u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57111;
    goto L_1B5717A;
L_1B5717A:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    if (f.zf) goto L_1B571C9;
    goto L_1B57184;
L_1B57184:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
L_1B5718C:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x216u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B5718C;
    goto L_1B571C7;
L_1B571C7:
    ST(0) = ST(0); fpop(c);
L_1B571C9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B571EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57111;
    goto L_1B571F6;
L_1B571F6:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57245;
    goto L_1B571FA;
L_1B571FA:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B57208:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x217u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B57208;
    goto L_1B57241;
L_1B57241:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B57245:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57268u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57111;
    goto L_1B57270;
L_1B57270:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B57276:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B57286u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B57290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B57290:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x288u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B572BC;
    goto L_1B572B5;
L_1B572B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B57469;
L_1B572BC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B572CFu; SPILL(); f_1B531B0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2ACu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B572FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B57308;
    goto L_1B57301;
L_1B57301:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B57463;
L_1B57308:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57343;
    goto L_1B5730C;
L_1B5730C:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1B57310:
    fpush(c, (double)MF32((uint32_t)(ebp + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B57329u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x218u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B57310;
    goto L_1B5733C;
L_1B5733C:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
L_1B57343:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57366u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57301;
    goto L_1B5736A;
L_1B5736A:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    if (f.zf) goto L_1B573B9;
    goto L_1B57374;
L_1B57374:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
L_1B5737C:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x216u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B5737C;
    goto L_1B573B7;
L_1B573B7:
    ST(0) = ST(0); fpop(c);
L_1B573B9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B573DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57301;
    goto L_1B573E6;
L_1B573E6:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57435;
    goto L_1B573EA;
L_1B573EA:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B573F8:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x217u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B573F8;
    goto L_1B57431;
L_1B57431:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B57435:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5745Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57301;
    goto L_1B57463;
L_1B57463:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B57469:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B57479u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B57490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B57490:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x288u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B574BC;
    goto L_1B574B5;
L_1B574B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B57670;
L_1B574BC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B574CFu; SPILL(); f_1B531B0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2ACu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57500u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5750B;
    goto L_1B57504;
L_1B57504:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5766A;
L_1B5750B:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57544;
    goto L_1B5750F;
L_1B5750F:
    edi = (uint32_t)(logic32(0, &f));
L_1B57511:
    fpush(c, (double)MF32((uint32_t)(ebp + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B5752Au; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x218u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B57511;
    goto L_1B5753D;
L_1B5753D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
L_1B57544:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5756Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57504;
    goto L_1B5756E;
L_1B5756E:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    if (f.zf) goto L_1B575BD;
    goto L_1B57578;
L_1B57578:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
L_1B57580:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x216u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B57580;
    goto L_1B575BB;
L_1B575BB:
    ST(0) = ST(0); fpop(c);
L_1B575BD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B575E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57504;
    goto L_1B575ED;
L_1B575ED:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B5763C;
    goto L_1B575F1;
L_1B575F1:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B575FF:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x217u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B575FF;
    goto L_1B57638;
L_1B57638:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B5763C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57662u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57504;
    goto L_1B5766A;
L_1B5766A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B57670:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B57680u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B57690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B57690:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x288u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B576BC;
    goto L_1B576B5;
L_1B576B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B57870;
L_1B576BC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B576CFu; SPILL(); f_1B531B0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2ACu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57700u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5770B;
    goto L_1B57704;
L_1B57704:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B5786A;
L_1B5770B:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57744;
    goto L_1B5770F;
L_1B5770F:
    edi = (uint32_t)(logic32(0, &f));
L_1B57711:
    fpush(c, (double)MF32((uint32_t)(ebp + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B5772Au; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x218u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B57711;
    goto L_1B5773D;
L_1B5773D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2A8u)));
L_1B57744:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5776Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57704;
    goto L_1B5776E;
L_1B5776E:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    if (f.zf) goto L_1B577BD;
    goto L_1B57778;
L_1B57778:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
L_1B57780:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x216u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B57780;
    goto L_1B577BB;
L_1B577BB:
    ST(0) = ST(0); fpop(c);
L_1B577BD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B577E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57704;
    goto L_1B577ED;
L_1B577ED:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B5783C;
    goto L_1B577F1;
L_1B577F1:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B577FF:
    fpush(c, (double)MF32((uint32_t)(ebp + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x217u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B577FF;
    goto L_1B57838;
L_1B57838:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B5783C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2A4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57862u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57704;
    goto L_1B5786A;
L_1B5786A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B57870:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x290u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B57880u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B57890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B57890:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x108u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B578BC;
    goto L_1B578B5;
L_1B578B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B57A54;
L_1B578BC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B578CFu; SPILL(); f_1B53470(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B578FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B57908;
    goto L_1B57901;
L_1B57901:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B57A4E;
L_1B57908:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57940;
    goto L_1B5790C;
L_1B5790C:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1B57910:
    fpush(c, MF64((uint32_t)(ebp + edi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B57929u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B57910;
    goto L_1B57939;
L_1B57939:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
L_1B57940:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57960u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57901;
    goto L_1B57964;
L_1B57964:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    if (f.zf) goto L_1B579B0;
    goto L_1B5796E;
L_1B5796E:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
L_1B57976:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x16u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B57976;
    goto L_1B579AE;
L_1B579AE:
    ST(0) = ST(0); fpop(c);
L_1B579B0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B579D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57901;
    goto L_1B579DA;
L_1B579DA:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57A26;
    goto L_1B579DE;
L_1B579DE:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B579EC:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x17u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B579EC;
    goto L_1B57A22;
L_1B57A22:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B57A26:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57A46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57901;
    goto L_1B57A4E;
L_1B57A4E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B57A54:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B57A64u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B57A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B57A70:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x108u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B57A9C;
    goto L_1B57A95;
L_1B57A95:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B57C37;
L_1B57A9C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B57AAFu; SPILL(); f_1B53470(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57ADDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B57AE8;
    goto L_1B57AE1;
L_1B57AE1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B57C31;
L_1B57AE8:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57B20;
    goto L_1B57AEC;
L_1B57AEC:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1B57AF0:
    fpush(c, MF64((uint32_t)(ebp + edi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B57B09u; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B57AF0;
    goto L_1B57B19;
L_1B57B19:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
L_1B57B20:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57B40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57AE1;
    goto L_1B57B44;
L_1B57B44:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    if (f.zf) goto L_1B57B90;
    goto L_1B57B4E;
L_1B57B4E:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
L_1B57B56:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x16u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B57B56;
    goto L_1B57B8E;
L_1B57B8E:
    ST(0) = ST(0); fpop(c);
L_1B57B90:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57BB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57AE1;
    goto L_1B57BBA;
L_1B57BBA:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57C06;
    goto L_1B57BBE;
L_1B57BBE:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B57BCC:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x17u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B57BCC;
    goto L_1B57C02;
L_1B57C02:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B57C06:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57C29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57AE1;
    goto L_1B57C31;
L_1B57C31:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B57C37:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B57C47u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B57C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B57C50:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x108u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B57C7C;
    goto L_1B57C75;
L_1B57C75:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B57E1E;
L_1B57C7C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B57C8Fu; SPILL(); f_1B53470(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57CC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B57CCB;
    goto L_1B57CC4;
L_1B57CC4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B57E18;
L_1B57CCB:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57D01;
    goto L_1B57CCF;
L_1B57CCF:
    edi = (uint32_t)(logic32(0, &f));
L_1B57CD1:
    fpush(c, MF64((uint32_t)(ebp + edi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B57CEAu; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B57CD1;
    goto L_1B57CFA;
L_1B57CFA:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
L_1B57D01:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57D24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57CC4;
    goto L_1B57D28;
L_1B57D28:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    if (f.zf) goto L_1B57D74;
    goto L_1B57D32;
L_1B57D32:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
L_1B57D3A:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x16u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B57D3A;
    goto L_1B57D72;
L_1B57D72:
    ST(0) = ST(0); fpop(c);
L_1B57D74:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57D99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57CC4;
    goto L_1B57DA1;
L_1B57DA1:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57DED;
    goto L_1B57DA5;
L_1B57DA5:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B57DB3:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x17u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B57DB3;
    goto L_1B57DE9;
L_1B57DE9:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B57DED:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57E10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57CC4;
    goto L_1B57E18;
L_1B57E18:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B57E1E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B57E2Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B57E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B57E40:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x108u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B57E6C;
    goto L_1B57E65;
L_1B57E65:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B5800E;
L_1B57E6C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B57E7Fu; SPILL(); f_1B53470(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57EB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B57EBB;
    goto L_1B57EB4;
L_1B57EB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58008;
L_1B57EBB:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57EF1;
    goto L_1B57EBF;
L_1B57EBF:
    edi = (uint32_t)(logic32(0, &f));
L_1B57EC1:
    fpush(c, MF64((uint32_t)(ebp + edi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x16u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B57EDAu; SPILL(); f_1B52DC0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(esp + edi*2 + 0x18u)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B57EC1;
    goto L_1B57EEA;
L_1B57EEA:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x128u)));
L_1B57EF1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57F14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57EB4;
    goto L_1B57F18;
L_1B57F18:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    if (f.zf) goto L_1B57F64;
    goto L_1B57F22;
L_1B57F22:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    ecx = (uint32_t)(logic32(0, &f));
L_1B57F2A:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(2);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x14u)));
    M16((uint32_t)(esp + ecx*2 + 0x16u)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B57F2A;
    goto L_1B57F62;
L_1B57F62:
    ST(0) = ST(0); fpop(c);
L_1B57F64:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B57F89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57EB4;
    goto L_1B57F91;
L_1B57F91:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B57FDD;
    goto L_1B57F95;
L_1B57F95:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
L_1B57FA3:
    fpush(c, MF64((uint32_t)(ebp + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x12u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x12u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    M8((uint32_t)(esp + ecx + 0x17u)) = (uint8_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x12u));
    if (f.cf) goto L_1B57FA3;
    goto L_1B57FD9;
L_1B57FD9:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B57FDD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58000u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B57EB4;
    goto L_1B58008;
L_1B58008:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5800E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B5801Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10Cu, &f));
    esp += 24; SPILL(); return;
}

void f_1B58030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B58030:
    eax = (uint32_t)((uint32_t)0x1008u);
    esp -= 4; M32(esp) = 0x1B5803Au; SPILL(); f_1B854E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x1004u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B58076;
    goto L_1B5805C;
L_1B5805C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1004u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B5806Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1008u, &f));
    esp += 24; SPILL(); return;
L_1B58076:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebp = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xE1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B580AAu; SPILL(); f_1B539E0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xE18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B580BAu; SPILL(); f_1B53DA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1028u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0xE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B580E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B580F2;
    goto L_1B580EB;
L_1B580EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B581F3;
L_1B580F2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x41Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58107u; SPILL(); f_1B533B0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x418u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58117u; SPILL(); f_1B53C00(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1028u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x414u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B58144u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B580EB;
    goto L_1B58148;
L_1B58148:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5815Au; SPILL(); f_1B53670(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58167u; SPILL(); f_1B53CA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1028u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58191u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B580EB;
    goto L_1B58199;
L_1B58199:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B581AEu; SPILL(); f_1B53830(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B581BEu; SPILL(); f_1B53D60(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1028u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0xC14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1024u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B581EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B580EB;
    goto L_1B581F3;
L_1B581F3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1014u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B58209u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1008u, &f));
    esp += 24; SPILL(); return;
}

void f_1B58220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B58220:
    eax = (uint32_t)((uint32_t)0x1004u);
    esp -= 4; M32(esp) = 0x1B5822Au; SPILL(); f_1B854E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x1000u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B58250;
    goto L_1B58249;
L_1B58249:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B583F9;
L_1B58250:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1018u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1020u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x410u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5828Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B582CB;
    goto L_1B5828E;
L_1B5828E:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x1020u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x414u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B582ACu; SPILL(); f_1B53C00(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x414u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B582C4u; SPILL(); f_1B53A20(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B583F3;
L_1B582CB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1020u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B582EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58329;
    goto L_1B582F2;
L_1B582F2:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x1020u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5830Du; SPILL(); f_1B53CA0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58322u; SPILL(); f_1B53A90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B583F3;
L_1B58329:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1020u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    eax = (uint32_t)((uint32_t)(esp + 0xE10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5834Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5838D;
    goto L_1B58353;
L_1B58353:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x1020u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58371u; SPILL(); f_1B53D60(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58389u; SPILL(); f_1B53B00(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B583F3;
L_1B5838D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1020u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    eax = (uint32_t)((uint32_t)(esp + 0xC10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x101Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B583B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B583F1;
    goto L_1B583B7;
L_1B583B7:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x1020u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B583D5u; SPILL(); f_1B53DA0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xC14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B583EDu; SPILL(); f_1B53B80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B583F3;
L_1B583F1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B583F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B583F9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1008u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B58409u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1004u, &f));
    esp += 24; SPILL(); return;
}

void f_1B58420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B58420:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF08u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF04u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    if (f.zf) goto L_1B5844C;
    goto L_1B58445;
L_1B58445:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B58596;
L_1B5844C:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x51Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B58483u; SPILL(); f_1B532E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B584B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B584BB;
    goto L_1B584B4;
L_1B584B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58590;
L_1B584BB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B584CCu; SPILL(); f_1B535A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B584F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B584B4;
    goto L_1B584FD;
L_1B584FD:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xD1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5850Eu; SPILL(); f_1B537D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5853Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B584B4;
    goto L_1B58543;
L_1B58543:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58550u; SPILL(); f_1B53DA0(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5855Eu; SPILL(); f_1B53B80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58588u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B584B4;
    goto L_1B58590;
L_1B58590:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B58596:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF0Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B585A6u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF08u, &f));
    esp += 24; SPILL(); return;
}

void f_1B585B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B585B0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF04u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF00u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B585DC;
    goto L_1B585D5;
L_1B585D5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B58748;
L_1B585DC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58616u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58644;
    goto L_1B5861A;
L_1B5861A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5863Du; SPILL(); f_1B53890(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58742;
L_1B58644:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5866Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58698;
    goto L_1B5866E;
L_1B5866E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58691u; SPILL(); f_1B53900(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58742;
L_1B58698:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0xD10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B586BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B586E9;
    goto L_1B586C2;
L_1B586C2:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B586E5u; SPILL(); f_1B53970(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58742;
L_1B586E9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5870Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58740;
    goto L_1B58710;
L_1B58710:
    edi = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58733u; SPILL(); f_1B539E0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5873Cu; SPILL(); f_1B53DA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58742;
L_1B58740:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B58742:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B58748:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF08u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B58758u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF04u, &f));
    esp += 24; SPILL(); return;
}

void f_1B58770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B58770:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF08u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF04u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    if (f.zf) goto L_1B5879C;
    goto L_1B58795;
L_1B58795:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B588E6;
L_1B5879C:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x51Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B587D3u; SPILL(); f_1B53230(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B58800u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5880B;
    goto L_1B58804;
L_1B58804:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B588E0;
L_1B5880B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5881Cu; SPILL(); f_1B534F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58849u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B58804;
    goto L_1B5884D;
L_1B5884D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xD1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5885Eu; SPILL(); f_1B53970(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5888Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B58804;
    goto L_1B58893;
L_1B58893:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B588A0u; SPILL(); f_1B53D60(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B588AEu; SPILL(); f_1B53B00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B588D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B58804;
    goto L_1B588E0;
L_1B588E0:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B588E6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF0Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B588F6u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF08u, &f));
    esp += 24; SPILL(); return;
}

void f_1B58900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B58900:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF04u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF00u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B5892C;
    goto L_1B58925;
L_1B58925:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B58A98;
L_1B5892C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58966u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58994;
    goto L_1B5896A;
L_1B5896A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5898Du; SPILL(); f_1B53730(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58A92;
L_1B58994:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B589BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B589E8;
    goto L_1B589BE;
L_1B589BE:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B589E1u; SPILL(); f_1B53780(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58A92;
L_1B589E8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0xD10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58A0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58A39;
    goto L_1B58A12;
L_1B58A12:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58A35u; SPILL(); f_1B537D0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58A92;
L_1B58A39:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58A5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58A90;
    goto L_1B58A60;
L_1B58A60:
    edi = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58A83u; SPILL(); f_1B53830(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58A8Cu; SPILL(); f_1B53D60(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58A92;
L_1B58A90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B58A92:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B58A98:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF08u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B58AA8u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF04u, &f));
    esp += 24; SPILL(); return;
}

void f_1B58AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B58AC0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xD08u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xD04u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    if (f.zf) goto L_1B58AEC;
    goto L_1B58AE5;
L_1B58AE5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B58C36;
L_1B58AEC:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B58B23u; SPILL(); f_1B531B0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B58B50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58B5B;
    goto L_1B58B54;
L_1B58B54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58C30;
L_1B58B5B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x91Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58B6Cu; SPILL(); f_1B53780(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x914u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58B99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B58B54;
    goto L_1B58B9D;
L_1B58B9D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xB1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58BAEu; SPILL(); f_1B53900(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0xB14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58BDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B58B54;
    goto L_1B58BE3;
L_1B58BE3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58BF0u; SPILL(); f_1B53CA0(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58BFEu; SPILL(); f_1B53A90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58C28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B58B54;
    goto L_1B58C30;
L_1B58C30:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B58C36:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD0Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B58C46u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xD08u, &f));
    esp += 24; SPILL(); return;
}

void f_1B58C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B58C50:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xD04u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xD00u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B58C7C;
    goto L_1B58C75;
L_1B58C75:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B58DE8;
L_1B58C7C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58CB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58CE4;
    goto L_1B58CBA;
L_1B58CBA:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58CDDu; SPILL(); f_1B53470(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58DE2;
L_1B58CE4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x910u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58D0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58D38;
    goto L_1B58D0E;
L_1B58D0E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x914u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58D31u; SPILL(); f_1B534F0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58DE2;
L_1B58D38:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0xB10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58D5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58D89;
    goto L_1B58D62;
L_1B58D62:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xB14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58D85u; SPILL(); f_1B535A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58DE2;
L_1B58D89:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58DACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58DE0;
    goto L_1B58DB0;
L_1B58DB0:
    edi = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58DD3u; SPILL(); f_1B53670(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58DDCu; SPILL(); f_1B53CA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58DE2;
L_1B58DE0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B58DE2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B58DE8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD08u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B58DF8u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xD04u, &f));
    esp += 24; SPILL(); return;
}

void f_1B58E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B58E10:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x908u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x904u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    if (f.zf) goto L_1B58E3C;
    goto L_1B58E35;
L_1B58E35:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B58F86;
L_1B58E3C:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B58E73u; SPILL(); f_1B53470(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B58EA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B58EAB;
    goto L_1B58EA4;
L_1B58EA4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B58F80;
L_1B58EAB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x51Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58EBCu; SPILL(); f_1B53730(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58EE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B58EA4;
    goto L_1B58EED;
L_1B58EED:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x71Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58EFEu; SPILL(); f_1B53890(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x714u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58F2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B58EA4;
    goto L_1B58F33;
L_1B58F33:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58F40u; SPILL(); f_1B53C00(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B58F4Eu; SPILL(); f_1B53A20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B58F78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B58EA4;
    goto L_1B58F80;
L_1B58F80:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B58F86:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x90Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B58F96u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x908u, &f));
    esp += 24; SPILL(); return;
}

void f_1B58FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B58FA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x904u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x900u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B58FCC;
    goto L_1B58FC5;
L_1B58FC5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1B59138;
L_1B58FCC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x918u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B59006u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B59034;
    goto L_1B5900A;
L_1B5900A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5902Du; SPILL(); f_1B531B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B59132;
L_1B59034:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5905Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B59088;
    goto L_1B5905E;
L_1B5905E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B59081u; SPILL(); f_1B53230(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B59132;
L_1B59088:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x710u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B590AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B590D9;
    goto L_1B590B2;
L_1B590B2:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x714u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B590D5u; SPILL(); f_1B532E0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B59132;
L_1B590D9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B590FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B59130;
    goto L_1B59100;
L_1B59100:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B59123u; SPILL(); f_1B533B0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5912Cu; SPILL(); f_1B53C00(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B59132;
L_1B59130:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1B59132:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B59138:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x908u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B59148u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x904u, &f));
    esp += 24; SPILL(); return;
}

void f_1B59160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B59160:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1B59170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B59170:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA16A8u));
    if (f.zf) goto L_1B59196;
    goto L_1B59180;
L_1B59180:
    (void)sub8(TL8((uint32_t)(esi + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B59196;
    goto L_1B59186;
L_1B59186:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5918Cu; SPILL(); f_1B388F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_1B59196:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B591A6;
    goto L_1B5919D;
L_1B5919D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B591A3u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B591A6:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B591B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B591B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1B59B39;
    goto L_1B591DA;
L_1B591DA:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ebx);
    if (f.zf) goto L_1B59B39;
    goto L_1B591E8;
L_1B591E8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)((uint32_t)(esi + 0x488u));
    ST(0) = MF64((uint32_t)(0x1BA13B8u)) / ST(0);
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    TS32((uint32_t)(0x1C182DCu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C182D8u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)0x1C163F0u);
L_1B59214:
    fpush(c, MF64((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5922B;
    goto L_1B59223;
L_1B59223:
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    goto L_1B5922D;
L_1B5922B:
    fpush(c, MF64((uint32_t)(edx)));
L_1B5922D:
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, (uint32_t)0x1C16408u, &f);
    if ((f.sf != f.of)) goto L_1B59214;
    goto L_1B5923D;
L_1B5923D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1C115B0u)));
    eax = (uint32_t)((uint32_t)0x4u);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B59258;
    goto L_1B5924C;
L_1B5924C:
    TS32((uint32_t)(esi + 0x4A4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4A0u), (uint32_t)(eax));
L_1B59258:
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
L_1B59261:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    TS32((uint32_t)(ecx + 0x1C1A628u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1C1A62Cu), (uint32_t)(eax));
    if ((f.zf || f.sf != f.of)) goto L_1B592C9;
    goto L_1B59273;
L_1B59273:
    edi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x1C1A9A8u));
L_1B5927F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(eax));
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x1BA1790u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5929D;
    goto L_1B59296;
L_1B59296:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1B5929F;
L_1B5929D:
    eax = (uint32_t)(logic32(0, &f));
L_1B5929F:
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) * MF64((uint32_t)(ecx + 0x1C163F0u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    MF64((uint32_t)(esi + 0xFFFFFFE8u)) = ST(0);
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x1C1A628u));
    MF64((uint32_t)(ecx + 0x1C1A628u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B5927F;
    goto L_1B592C1;
L_1B592C1:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
L_1B592C9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, (uint32_t)0x18u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1B59261;
    goto L_1B592DC;
L_1B592DC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1B5932C;
    goto L_1B592E6;
L_1B592E6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4A0u)));
    edx = (uint32_t)((uint32_t)(esi + 0x4C0u));
    eax = (uint32_t)((uint32_t)(esi + 0x4A8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x1C163F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C1A9A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B59316u; SPILL(); f_1B5B2D0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ST(0) = ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x4A4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5932C:
    eax = (uint32_t)(logic32(0, &f));
L_1B5932E:
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0x1C1A628u));
    (void)sub32(ebx, edi, &f);
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(1); fpush(c, v_); }
    MF64((uint32_t)(eax + 0x1C1A628u)) = ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B5935E;
    goto L_1B59346;
L_1B59346:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(ebx);
L_1B5934A:
    fpush(c, MF64((uint32_t)(ecx + 0x1C1A9A8u)));
    ST(0) = ST(0) - ST(1);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    MF64((uint32_t)(ecx + 0x1C17E40u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B5934A;
    goto L_1B5935E;
L_1B5935E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = -ST(0);
    MF64((uint32_t)(eax + 0x1C1A680u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x1C163F0u)));
    ST(0) = ST(0) - ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x18u, &f);
    MF64((uint32_t)(eax + 0x1C1A690u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5932E;
    goto L_1B59382;
L_1B59382:
    (void)sub32(ebx, edi, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_1B594F6;
    goto L_1B59392;
L_1B59392:
    ecx = (uint32_t)(logic32(0, &f));
L_1B59394:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B593D6;
    goto L_1B5939A;
L_1B5939A:
    esi = (uint32_t)((uint32_t)0x1C18508u);
L_1B5939F:
    fpush(c, MF64((uint32_t)(esi + 0xFFFFFFF8u)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx + 0x1C1A9A8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B593CE;
    goto L_1B593AF;
L_1B593AF:
    fpush(c, MF64((uint32_t)(esi)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx + 0x1C1A9B0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B593CE;
    goto L_1B593BE;
L_1B593BE:
    fpush(c, MF64((uint32_t)(esi + 0x8u)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx + 0x1C1A9B8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B593D6;
    goto L_1B593CE;
L_1B593CE:
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_1B5939F;
    goto L_1B593D6;
L_1B593D6:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x3u, &f));
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_1B5948D;
    goto L_1B593E4;
L_1B593E4:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C1A9A8u)));
    TS32((uint32_t)(edx*8 + 0x1C182F0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x1C18500u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C1A9ACu)));
    TS32((uint32_t)(eax + 0x1C18504u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C1A9B0u)));
    TS32((uint32_t)(eax + 0x1C18508u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C1A9B4u)));
    TS32((uint32_t)(eax + 0x1C1850Cu), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C1A9B8u)));
    TS32((uint32_t)(eax + 0x1C18510u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C1A9BCu)));
    TS32((uint32_t)(eax + 0x1C18514u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C17E58u)));
    TS32((uint32_t)(eax + 0x1C168A0u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C17E5Cu)));
    TS32((uint32_t)(eax + 0x1C168A4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C17E60u)));
    TS32((uint32_t)(eax + 0x1C168A8u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C17E64u)));
    TS32((uint32_t)(eax + 0x1C168ACu), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C17E68u)));
    TS32((uint32_t)(eax + 0x1C168B0u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x1C17E6Cu)));
    TS32((uint32_t)(eax + 0x1C168B4u), (uint32_t)(esi));
    TS32((uint32_t)(edx*8 + 0x1C182F4u), (uint32_t)((uint32_t)0x3FF00000u));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1B594D7;
L_1B5948D:
    fpush(c, MF64((uint32_t)(ecx + 0x1C17E58u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x1C168A0u));
    MF64((uint32_t)(eax + 0x1C168A0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx + 0x1C17E60u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x1C168A8u));
    MF64((uint32_t)(eax + 0x1C168A8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x1C168B0u)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x1C17E68u));
    MF64((uint32_t)(eax + 0x1C168B0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx*8 + 0x1C182F0u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1BA13B8u));
    MF64((uint32_t)(edx*8 + 0x1C182F0u)) = ST(0); fpop(c);
L_1B594D7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    M32((uint32_t)(esp + eax*4 + 0x110u)) = (uint32_t)(edx);
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B59394;
    goto L_1B594F2;
L_1B594F2:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
L_1B594F6:
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B59543;
    goto L_1B594FE;
L_1B594FE:
    eax = (uint32_t)((uint32_t)0x1C168A8u);
L_1B59503:
    fpush(c, MF64((uint32_t)(0x1C182D8u)));
    ST(0) = ST(0) * MF64((uint32_t)(ecx*8 + 0x1C182F0u));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    (void)sub32(ecx, edi, &f);
    MF64((uint32_t)(ecx*8 + 0x1C182E8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C182D8u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE0u));
    MF64((uint32_t)(eax + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C182D8u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE8u));
    MF64((uint32_t)(eax + 0xFFFFFFE8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C182D8u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF0u));
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B59503;
    goto L_1B59543;
L_1B59543:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B595BC;
    goto L_1B59548;
L_1B59548:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1C115B0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B595BC;
    goto L_1B59551;
L_1B59551:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4A0u)));
    edx = (uint32_t)((uint32_t)(esi + 0x4A8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C18500u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C163F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C182F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C18500u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x4A4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1B5958Au; SPILL(); f_1B5B820(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ST(0) = ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B59B39;
    goto L_1B59599;
L_1B59599:
    ecx = (uint32_t)((uint32_t)(esi + 0x4C0u));
L_1B5959F:
    edx = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x110u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    edx = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x50u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(edx));
    if ((f.sf != f.of)) goto L_1B5959F;
    goto L_1B595B5;
L_1B595B5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B595BC:
    { uint32_t v_ = 0x1C173B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C17E58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B595D4u; SPILL(); f_1B59B40(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x35Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C173B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C18500u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B595EDu; SPILL(); f_1B5A050(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1F0u));
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)((uint32_t)0x1C1A748u);
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(edx);
L_1B59613:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x10u);
L_1B5961B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = 0x1C173B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4A0u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)((uint32_t)(ecx + edx + 0xFFFFFFFFu));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.zf) goto L_1B5967D;
    goto L_1B59641;
L_1B59641:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)((uint32_t)(esp + edx + 0x358u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C182F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C168A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B59669u; SPILL(); f_1B5A210(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    MF64((uint32_t)(eax*8 + 0x1C184C0u)) = ST(0); fpop(c);
    goto L_1B5968F;
L_1B5967D:
    { uint32_t v_ = 0x1C18500u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B59688u; SPILL(); f_1B59F40(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B5968F:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000Fu), &f));
    if (!f.sf) goto L_1B5969E;
    goto L_1B59699;
L_1B59699:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1B5969E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(esp + eax + 0x350u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
L_1B596CD:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C173B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C18500u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B596E7u; SPILL(); f_1B5A050(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.sf != f.of)) goto L_1B59734;
    goto L_1B596F5;
L_1B596F5:
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(esp + edx + 0x350u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
L_1B59706:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B59716u; SPILL(); f_1B5A1A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B5978C;
    goto L_1B5971F;
L_1B5971F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0xC0u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_1B59706;
    goto L_1B59732;
L_1B59732:
    goto L_1B59738;
L_1B59734:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B5978C;
    goto L_1B59738;
L_1B59738:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B597A6;
    goto L_1B59740;
L_1B59740:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_1B597A6;
    goto L_1B5974C;
L_1B5974C:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x350u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
L_1B5975D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5976Du; SPILL(); f_1B5A1A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B5978C;
    goto L_1B59776;
L_1B59776:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC0u, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_1B5975D;
    goto L_1B5978A;
L_1B5978A:
    goto L_1B597A6;
L_1B5978C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B597A6;
    goto L_1B59794;
L_1B59794:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B596CD;
    goto L_1B597A6;
L_1B597A6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B597BD;
    goto L_1B597B5;
L_1B597B5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5961B;
    goto L_1B597BD;
L_1B597BD:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B597E0;
    goto L_1B597C1;
L_1B597C1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    esi = (uint32_t)((uint32_t)(esp + eax + 0x350u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1B597E0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xC0u, &f));
    (void)sub32(eax, (uint32_t)0x1C1A7A8u, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1B59613;
    goto L_1B59818;
L_1B59818:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B59844;
    goto L_1B59825;
L_1B59825:
    fpush(c, MF64((uint32_t)(0x1C184C0u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1C184C8u))); fpop(c);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B59844;
    goto L_1B59840;
L_1B59840:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
L_1B59844:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_1B59848:
    ecx = (uint32_t)(logic32(0, &f));
L_1B5984A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B5988C;
    goto L_1B5984E;
L_1B5984E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esi + edx*2));
    edx = (uint32_t)((uint32_t)(ecx + eax*2));
    eax = (uint32_t)(add32(eax, edx, &f));
    fpush(c, MF64((uint32_t)(eax*8 + 0x1C1A748u)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx*8 + 0x1C1A680u))); fpop(c);
    edx = (uint32_t)((uint32_t)(eax*8 + 0x1C1A748u));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B5988C;
    goto L_1B59876;
L_1B59876:
    fpush(c, MF64((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx*8 + 0x1C1A698u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (f.zf) goto L_1B5988C;
    goto L_1B59888;
L_1B59888:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B59891;
L_1B5988C:
    eax = (uint32_t)((uint32_t)0x1u);
L_1B59891:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B5984A;
    goto L_1B59897;
L_1B59897:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1B59848;
    goto L_1B5989D;
L_1B5989D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B59A6B;
    goto L_1B598A5;
L_1B598A5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B598CB;
    goto L_1B598A9;
L_1B598A9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)((uint32_t)(esp + 0x350u));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    esi = (uint32_t)((uint32_t)(esp + eax + 0x1D0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1B598CB:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1C1A748u));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
L_1B598F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = 0x1C173B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4A0u)));
    eax = (uint32_t)((uint32_t)(esp + edx*4 + 0x44u));
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C1A680u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + edx + 0x35Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C182F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C168A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B59937u; SPILL(); f_1B5A8C0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    MF64((uint32_t)(edx*8 + 0x1C184C0u)) = ST(0); fpop(c);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000Fu), &f));
    if (!f.sf) goto L_1B59954;
    goto L_1B5994F;
L_1B5994F:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_1B59954:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ecx = (uint32_t)((uint32_t)0x0u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esp + edx + 0x350u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
L_1B59983:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C173B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C18500u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5999Du; SPILL(); f_1B5A050(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.sf != f.of)) goto L_1B599EA;
    goto L_1B599AB;
L_1B599AB:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x350u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_1B599BC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B599CCu; SPILL(); f_1B5A1A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B59A42;
    goto L_1B599D5;
L_1B599D5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0xC0u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_1B599BC;
    goto L_1B599E8;
L_1B599E8:
    goto L_1B599EE;
L_1B599EA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B59A42;
    goto L_1B599EE;
L_1B599EE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B59A54;
    goto L_1B599F6;
L_1B599F6:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_1B59A54;
    goto L_1B59A02;
L_1B59A02:
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)((uint32_t)(esp + eax + 0x350u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_1B59A13:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B59A23u; SPILL(); f_1B5A1A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B59A42;
    goto L_1B59A2C;
L_1B59A2C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC0u, &f));
    (void)sub32(esi, (uint32_t)0x10u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_1B59A13;
    goto L_1B59A40;
L_1B59A40:
    goto L_1B59A54;
L_1B59A42:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B59983;
    goto L_1B59A54;
L_1B59A54:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B59A6B;
    goto L_1B59A63;
L_1B59A63:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B598F1;
    goto L_1B59A6B;
L_1B59A6B:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1C1A778u);
    ebx = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x1C1A748u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_1B59A8B:
    eax = (uint32_t)((uint32_t)0x1C1A628u);
L_1B59A90:
    fpush(c, MF64((uint32_t)(eax)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x1C1A640u, &f);
    MF64((uint32_t)(edx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B59A90;
    goto L_1B59AA7;
L_1B59AA7:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1B59A8B;
    goto L_1B59AAA;
L_1B59AAA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x40u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)((uint32_t)(edx + 0x4A4u));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1C115B0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B59AC9;
    goto L_1B59AC3;
L_1B59AC3:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x4u));
L_1B59AC9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    edx = (uint32_t)((uint32_t)(esi + 0x4A8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4A0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C163F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C182F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C18500u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B59AFAu; SPILL(); f_1B5B820(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1C115B0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_1B59B13;
    goto L_1B59B08;
L_1B59B08:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x4u, &f);
    if (f.zf) goto L_1B59B13;
    goto L_1B59B0D;
L_1B59B0D:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x4u));
L_1B59B13:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B59B39;
    goto L_1B59B1D;
L_1B59B1D:
    ecx = (uint32_t)((uint32_t)(esi + 0x4C0u));
L_1B59B23:
    esi = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x110u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x50u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_1B59B23;
    goto L_1B59B39;
L_1B59B39:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


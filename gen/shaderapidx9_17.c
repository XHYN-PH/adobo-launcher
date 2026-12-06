#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D518D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D518D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x934u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D518F0u; SPILL(); f_1D605B0(c); RELOAD();
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x550u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D51904u; SPILL(); f_1D605B0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x3Cu)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    fpush(c, 0.0);
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1D51A51;
    goto L_1D51925;
L_1D51925:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0x14Cu));
    edi = (uint32_t)((uint32_t)(esp + 0x148u));
    esi = (uint32_t)((uint32_t)(esp + 0x144u));
    edx = (uint32_t)((uint32_t)(esp + 0x140u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
L_1D5195C:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D5196E;
    goto L_1D51962;
L_1D51962:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D51992;
    goto L_1D5196E;
L_1D5196E:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x1u, &f));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(edi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ebx + 0xFFFFFFF0u)) = (float)ST(0);
L_1D51992:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D519A4;
    goto L_1D51998;
L_1D51998:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D519C9;
    goto L_1D519A4;
L_1D519A4:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x1u, &f));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(edi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ebx + 0xFFFFFFF0u)) = (float)ST(0);
L_1D519C9:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D519DB;
    goto L_1D519CF;
L_1D519CF:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D51A00;
    goto L_1D519DB;
L_1D519DB:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x1u, &f));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(edi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ebx + 0xFFFFFFF0u)) = (float)ST(0);
L_1D51A00:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D51A12;
    goto L_1D51A06;
L_1D51A06:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D51A37;
    goto L_1D51A12;
L_1D51A12:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0xCu)), (uint32_t)0x1u, &f));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(edi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ebx + 0xFFFFFFF0u)) = (float)ST(0);
L_1D51A37:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D5195C;
    goto L_1D51A45;
L_1D51A45:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_1D51A51:
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_1D51AAF;
    goto L_1D51A55;
L_1D51A55:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(edx + ebx + 0x8u));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    ecx = (uint32_t)((uint32_t)(esp + ecx + 0x144u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
L_1D51A75:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D51A8B;
    goto L_1D51A7B;
L_1D51A7B:
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    if (!f.zf) goto L_1D51AA5;
    goto L_1D51A8B;
L_1D51A8B:
    fpush(c, (double)MF32((uint32_t)(edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFFCu)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0);
L_1D51AA5:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D51A75;
    goto L_1D51AAF;
L_1D51AAF:
    (void)logic32((uint32_t)(esi & esi), &f);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_1D51E14;
    goto L_1D51ABB;
L_1D51ABB:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1D51AD8;
    goto L_1D51ABF;
L_1D51ABF:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D51AD8;
    goto L_1D51AC5;
L_1D51AC5:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x24u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D51AD8;
    goto L_1D51ACB;
L_1D51ACB:
    fpush(c, (double)MF32((uint32_t)(0x1D76520u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D51AD8:
    { uint32_t v_ = 0x1D49ED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x148u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D51AEDu; SPILL(); f_1D62870(c); RELOAD();
    fpush(c, 1.0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x150u)));
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x154u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x158u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x15Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x540u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x544u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x548u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x54Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebx);
    if ((f.cf || f.zf)) goto L_1D51C75;
    goto L_1D51B4D;
L_1D51B4D:
    fpush(c, 1.0);
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    ebx = (uint32_t)((uint32_t)(esp + 0x540u));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFFFu, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    goto L_1D51B74;
L_1D51B72:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D51B74:
    eax = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
L_1D51B7F:
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1D51B97;
    goto L_1D51B85;
L_1D51B85:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D51B7F;
    goto L_1D51B93;
L_1D51B93:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D51BFC;
    goto L_1D51B97;
L_1D51B97:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (!f.zf) goto L_1D51BE6;
    goto L_1D51BA1;
L_1D51BA1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D51BF8;
    goto L_1D51BAE;
L_1D51BAE:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (!f.zf) goto L_1D51BE6;
    goto L_1D51BB8;
L_1D51BB8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D51BF8;
    goto L_1D51BC5;
L_1D51BC5:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (!f.zf) goto L_1D51BE6;
    goto L_1D51BCF;
L_1D51BCF:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D51BF8;
    goto L_1D51BDC;
L_1D51BDC:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_1D51BF8;
    goto L_1D51BE6;
L_1D51BE6:
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    if ((!f.zf && f.sf == f.of)) goto L_1D51BFE;
    goto L_1D51BF3;
L_1D51BF3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D51BFE;
L_1D51BF8:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_1D51BFC:
    eax = (uint32_t)(logic32(0, &f));
L_1D51BFE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D51C55;
    goto L_1D51C02;
L_1D51C02:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esp + eax*4 + 0x40u)) = (float)ST(0);
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x40u));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_1D51C61;
L_1D51C55:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D51C61:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D51B72;
    goto L_1D51C6F;
L_1D51C6F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0); fpop(c);
L_1D51C75:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    if (f.zf) goto L_1D51CB3;
    goto L_1D51C82;
L_1D51C82:
    eax = (uint32_t)((uint32_t)(esp + 0x544u));
    edx = (uint32_t)(ecx);
L_1D51C8B:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D51C8B;
    goto L_1D51CB3;
L_1D51CB3:
    (void)sub8(M8((uint32_t)(ebp + 0x28u)), (uint8_t)0x0u, &f);
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_1D51CF1;
    goto L_1D51CBB;
L_1D51CBB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x564u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D51CEFu; SPILL(); f_1D50710(c); RELOAD();
    goto L_1D51D25;
L_1D51CF1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x34u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x564u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D51D25u; SPILL(); f_1D51000(c); RELOAD();
L_1D51D25:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
    edi = (uint32_t)((uint32_t)0x3u);
L_1D51D34:
    ecx = (uint32_t)(logic32(0, &f));
L_1D51D36:
    fpush(c, (double)MF32((uint32_t)(edx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    TS8((uint32_t)(esi + ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if ((f.sf != f.of)) goto L_1D51D36;
    goto L_1D51D69;
L_1D51D69:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D51D34;
    goto L_1D51D71;
L_1D51D71:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1D51DD2;
    goto L_1D51D79;
L_1D51D79:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fpush(c, 0.0);
    ecx = (uint32_t)((uint32_t)(esp + 0x140u));
    edx = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(esp + 0x144u));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x148u));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
L_1D51DA5:
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(edi + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_1D51DA5;
    goto L_1D51DCE;
L_1D51DCE:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D51DD2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x3Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x38u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x168u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D51E0Au; SPILL(); f_1D4C110(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D51E14:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0xFFu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x5u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1D51E3Bu; SPILL(); f_1D605B0(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D51E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D51E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x734u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D51E70u; SPILL(); f_1D605B0(c); RELOAD();
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x350u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D51E84u; SPILL(); f_1D605B0(c); RELOAD();
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x3Cu)));
    esi = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D52155;
    goto L_1D51E9E;
L_1D51E9E:
    edi = (uint32_t)(edi);
L_1D51EA0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x38u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1D51EB7;
    goto L_1D51EA7;
L_1D51EA7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFF000000u), &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1D51ECD;
    goto L_1D51EB7;
L_1D51EB7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFF000000u), &f));
    M32((uint32_t)(esp + ebx*4 + 0x240u)) = (uint32_t)(edi);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
L_1D51ECD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1D51EA0;
    goto L_1D51ED4;
L_1D51ED4:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D52155;
    goto L_1D51EDC;
L_1D51EDC:
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_1D51EF7;
    goto L_1D51EE0;
L_1D51EE0:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1D51EF7;
    goto L_1D51EE4;
L_1D51EE4:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x24u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D51EF7;
    goto L_1D51EEA;
L_1D51EEA:
    fpush(c, (double)MF32((uint32_t)(0x1D76520u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D51EF7:
    { uint32_t v_ = 0x1D49EC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x248u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D51F0Cu; SPILL(); f_1D62870(c); RELOAD();
    fpush(c, 1.0);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x250u)));
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    fpush(c, 1.0);
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x140u)) = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)0x1u);
    if ((f.sf != f.of)) goto L_1D51FE4;
    goto L_1D51F38;
L_1D51F38:
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
L_1D51F3C:
    esi = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x240u)));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1D51F5D;
    goto L_1D51F47;
L_1D51F47:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + eax*4 + 0x40u));
    MF32((uint32_t)(ecx)) = (float)ST(0);
    M32((uint32_t)(esp + eax*4 + 0x140u)) = (uint32_t)(esi);
    edx = (uint32_t)(esi);
    goto L_1D51F65;
L_1D51F5D:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D51F65:
    esi = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x244u)));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1D51F84;
    goto L_1D51F70;
L_1D51F70:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(esp + eax*4 + 0x40u));
    MF32((uint32_t)(ecx)) = (float)ST(0);
    M32((uint32_t)(esp + eax*4 + 0x140u)) = (uint32_t)(esi);
    edx = (uint32_t)(esi);
    goto L_1D51F8A;
L_1D51F84:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
L_1D51F8A:
    esi = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x248u)));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1D51FA9;
    goto L_1D51F95;
L_1D51F95:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(esp + eax*4 + 0x40u));
    MF32((uint32_t)(ecx)) = (float)ST(0);
    M32((uint32_t)(esp + eax*4 + 0x140u)) = (uint32_t)(esi);
    edx = (uint32_t)(esi);
    goto L_1D51FAF;
L_1D51FA9:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
L_1D51FAF:
    esi = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x24Cu)));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1D51FCE;
    goto L_1D51FBA;
L_1D51FBA:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(esp + eax*4 + 0x40u));
    MF32((uint32_t)(ecx)) = (float)ST(0);
    M32((uint32_t)(esp + eax*4 + 0x140u)) = (uint32_t)(esi);
    edx = (uint32_t)(esi);
    goto L_1D51FD4;
L_1D51FCE:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
L_1D51FD4:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1D51F3C;
    goto L_1D51FE4;
L_1D51FE4:
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1D5208C;
    goto L_1D51FEC;
L_1D51FEC:
    ST(1) = ST(0); fpop(c);
L_1D51FEE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1D5204E;
    goto L_1D51FFA;
L_1D51FFA:
    fpush(c, (double)MF32((uint32_t)(0x1D75E10u)));
    edx = (uint32_t)((uint32_t)(esp + 0x344u));
L_1D52007:
    esi = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x142u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    esi = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x141u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    esi = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x140u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, eax, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(edx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(edx + 0xFFFFFFF8u)) = (float)ST(0);
    if (f.cf) goto L_1D52007;
    goto L_1D5204C;
L_1D5204C:
    ST(0) = ST(0); fpop(c);
L_1D5204E:
    (void)sub8(M8((uint32_t)(ebp + 0x28u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x364u));
    ecx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D520C5;
    goto L_1D52083;
L_1D52083:
    esp -= 4; M32(esp) = 0x1D52088u; SPILL(); f_1D50710(c); RELOAD();
    goto L_1D520CA;
L_1D5208A:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D5208C:
    ecx = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x240u)));
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_1D520AB;
    goto L_1D52097;
L_1D52097:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + eax*4 + 0x40u)) = (float)ST(0);
    M32((uint32_t)(esp + eax*4 + 0x140u)) = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    goto L_1D520B7;
L_1D520AB:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x40u)));
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x40u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D520B7:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1D5208A;
    goto L_1D520BE;
L_1D520BE:
    ST(0) = ST(0); fpop(c);
    goto L_1D51FEE;
L_1D520C5:
    esp -= 4; M32(esp) = 0x1D520CAu; SPILL(); f_1D51000(c); RELOAD();
L_1D520CA:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
    edi = (uint32_t)((uint32_t)0x3u);
    esp = (uint32_t)((uint32_t)(esp));
L_1D520E0:
    ecx = (uint32_t)(logic32(0, &f));
L_1D520E2:
    fpush(c, (double)MF32((uint32_t)(edx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0x18u)) = c->fpu_cw;
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0x1Cu));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x1Cu)));
    TS8((uint32_t)(esi + ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x18u));
    if ((f.sf != f.of)) goto L_1D520E2;
    goto L_1D52115;
L_1D52115:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D520E0;
    goto L_1D5211D;
L_1D5211D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x3Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x38u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D5214Bu; SPILL(); f_1D4BD50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D52155:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    esp -= 4; M32(esp) = 0x1D5217Cu; SPILL(); f_1D605B0(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D52190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D52190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x1u));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D521FC;
    goto L_1D521F5;
L_1D521F5:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D521FE;
L_1D521FC:
    eax = (uint32_t)(logic32(0, &f));
L_1D521FE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edx + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D52218;
    goto L_1D52211;
L_1D52211:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D5221A;
L_1D52218:
    eax = (uint32_t)(logic32(0, &f));
L_1D5221A:
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) & ((uint8_t)eax)), &f)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x14u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D52232;
    goto L_1D5222B;
L_1D5222B:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D52234;
L_1D52232:
    eax = (uint32_t)(logic32(0, &f));
L_1D52234:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) & ((uint8_t)eax)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
L_1D52241:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x34u)));
    ebx = (uint32_t)((uint32_t)0x2u);
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
L_1D5224E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(ecx + esi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp + 0x30u)) = ST(0);
    ST(0) = ST(0) / MF64((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D52270u; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D522A0;
    goto L_1D5229C;
L_1D5229C:
    ST(1) = ST(0); fpop(c);
    goto L_1D522A2;
L_1D522A0:
    ST(0) = ST(0); fpop(c);
L_1D522A2:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esi)) = (float)ST(0);
    fcompare(c, ST(0), MF64((uint32_t)(0x1D79868u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D522C1;
    goto L_1D522B9;
L_1D522B9:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1D75E10u)));
L_1D522C1:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D5224E;
    goto L_1D522D8;
L_1D522D8:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1D52241;
    goto L_1D522E4;
L_1D522E4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D522F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D522F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edi + eax*4 + 0xFFFFFFFCu));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ecx);
    MF32((uint32_t)(edi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000001u), &f));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    if (!f.sf) goto L_1D52326;
    goto L_1D52321;
L_1D52321:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFEu), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1D52326:
    if (f.zf) goto L_1D52331;
    goto L_1D52328;
L_1D52328:
    fpush(c, (double)MF32((uint32_t)(0x1D76630u)));
    MF32((uint32_t)(edi + eax*4)) = (float)ST(0); fpop(c);
L_1D52331:
    esi = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(ebx, esi, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebx);
    if ((f.zf || f.sf != f.of)) goto L_1D523BC;
    goto L_1D52345;
L_1D52345:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(eax*4 + 0x1DCAA4Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    goto L_1D52365;
L_1D52361:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
L_1D52365:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edi));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(eax)));
    if ((f.sf == f.of)) goto L_1D52385;
    goto L_1D5237F;
L_1D5237F:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D52385:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + 0x44u));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D5239Eu; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x1u, &f));
    MF32((uint32_t)(edi + esi*4)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ebx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1D52361;
    goto L_1D523BC;
L_1D523BC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D523D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D523D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D523E0u; SPILL(); f_1D04190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D523F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D523F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D52403;
    goto L_1D523FA;
L_1D523FA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D52400u; SPILL(); f_1D041B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D52403:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D52410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D52410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1D52427;
    goto L_1D5241E;
L_1D5241E:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D52427:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1D52438;
    goto L_1D5242F;
L_1D5242F:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D524C8;
    goto L_1D52438;
L_1D52438:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_1D524C8;
    goto L_1D52442;
L_1D52442:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), edi, &f);
    if (!f.zf) goto L_1D5244E;
    goto L_1D52447;
L_1D52447:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x1D523D0u));
L_1D5244E:
    (void)sub32(TL32((uint32_t)(esi + 0x28u)), edi, &f);
    if (!f.zf) goto L_1D5245A;
    goto L_1D52453;
L_1D52453:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x1D523F0u));
L_1D5245A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFA74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D5246Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1D5247D;
    goto L_1D52471;
L_1D52471:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFDu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D5247D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xC64u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS8((uint32_t)(eax + 0x28u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xC54u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xC50u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xC4Cu), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D524C8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D524E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D524E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D5276B;
    goto L_1D524F3;
L_1D524F3:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D52942;
    goto L_1D524FF;
L_1D524FF:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D52555;
    goto L_1D52505;
L_1D52505:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x8u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC60u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x18u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx*4 + 0x1DCAAB0u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), edx, &f)));
    TS32((uint32_t)(eax + 0xC60u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x10u)), esi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x14u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x18u)), esi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D524F3;
    goto L_1D52550;
L_1D52550:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x1Cu)), &f)));
    goto L_1D524F3;
L_1D52555:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFA40u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x440u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1D52942;
    goto L_1D5256D;
L_1D5256D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x3Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC4Cu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    if (!f.zf) goto L_1D525B4;
    goto L_1D52594;
L_1D52594:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1DCAEB0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D525B4;
    goto L_1D525AD;
L_1D525AD:
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
L_1D525B4:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)ecx)), &f));
    TS32((uint32_t)(eax + 0x440u), (uint32_t)(esi));
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1D524F3;
    goto L_1D525D1;
L_1D525D1:
    ecx = (uint32_t)(((uint8_t)ebx));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x3Cu)), &f);
    if (f.zf) goto L_1D525E1;
    goto L_1D525D9;
L_1D525D9:
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    goto L_1D524F3;
L_1D525E1:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC4Cu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x2u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D52620;
    goto L_1D52600;
L_1D52600:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1DCAEB0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D52620;
    goto L_1D52619;
L_1D52619:
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
L_1D52620:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)ecx)), &f));
    TS32((uint32_t)(eax + 0x440u), (uint32_t)(esi));
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1D524F3;
    goto L_1D5263D;
L_1D5263D:
    ecx = (uint32_t)(((uint8_t)ebx));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x3Cu)), &f);
    if (f.zf) goto L_1D5264D;
    goto L_1D52645;
L_1D52645:
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    goto L_1D524F3;
L_1D5264D:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC4Cu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x3u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D52688;
    goto L_1D5266C;
L_1D5266C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1DCAEB0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D52688;
    goto L_1D52685;
L_1D52685:
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edi));
L_1D52688:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x14u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ ((uint8_t)ecx)), &f));
    TS32((uint32_t)(eax + 0x440u), (uint32_t)(edi));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (f.zf) goto L_1D524F3;
    goto L_1D526A8;
L_1D526A8:
    ecx = (uint32_t)(((uint8_t)ebx));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x3Cu)), &f);
    if (f.zf) goto L_1D526B8;
    goto L_1D526B0;
L_1D526B0:
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    goto L_1D524F3;
L_1D526B8:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC4Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1D526F0;
    goto L_1D526D0;
L_1D526D0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1DCAEB0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D526F0;
    goto L_1D526E9;
L_1D526E9:
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
L_1D526F0:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x14u)), edx, &f)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(((uint8_t)ebx));
    TS32((uint32_t)(eax + 0x440u), (uint32_t)(edi));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC4Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(shr32(TL32((uint32_t)(eax + 0x38u)), (uint8_t)0x8u, &f)));
    ecx = (uint32_t)(((uint8_t)ecx));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D52750;
    goto L_1D52730;
L_1D52730:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1DCAEB0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D52750;
    goto L_1D52749;
L_1D52749:
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
L_1D52750:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x14u)), edx, &f)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x1u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x3Cu)) ^ edx), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(eax + 0x440u), (uint32_t)(edi));
    goto L_1D524F3;
L_1D5276B:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC60u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x440u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xFA40u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC4Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    goto L_1D527C0;
L_1D527B4:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_1D527B7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D527C0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D52805;
    goto L_1D527C4;
L_1D527C4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D528E6;
    goto L_1D527CE;
L_1D527CE:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1D5283B;
    goto L_1D527D3;
L_1D527D3:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ TL32((uint32_t)(ebx*4 + 0x1DCAAB0u))), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edx, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    goto L_1D527C4;
L_1D52805:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.zf) goto L_1D528DD;
    goto L_1D5280E;
L_1D5280E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    esi = (uint32_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if (f.zf) goto L_1D52836;
    goto L_1D5282E;
L_1D5282E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    goto L_1D5283B;
L_1D52836:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (!f.zf) goto L_1D52871;
    goto L_1D5283B;
L_1D5283B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D528E1;
    goto L_1D52845;
L_1D52845:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(esi);
    edx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebx*4 + 0x1DCAAB0u))), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    goto L_1D52805;
L_1D52871:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ecx));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    esi = (uint32_t)((uint32_t)0x2u);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.zf) goto L_1D527C0;
    goto L_1D5288C;
L_1D5288C:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D527B4;
    goto L_1D52899;
L_1D52899:
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    esi = (uint32_t)((uint32_t)0x3u);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.zf) goto L_1D527B7;
    goto L_1D528B2;
L_1D528B2:
    edx = (uint32_t)(((uint8_t)edx));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_1D527B4;
    goto L_1D528BE;
L_1D528BE:
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    esi = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)(((uint8_t)ecx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_1D527B4;
L_1D528DD:
    esi = (uint32_t)(logic32(0, &f));
    goto L_1D528E6;
L_1D528E1:
    esi = (uint32_t)((uint32_t)0x1u);
L_1D528E6:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(TL32((uint32_t)(edx + 0x18u)), ebx, &f);
    if (!f.cf) goto L_1D52908;
    goto L_1D52905;
L_1D52905:
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x1Cu)), &f)));
L_1D52908:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0xC60u), (uint32_t)(edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0xC4Cu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x440u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
L_1D52942:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D52950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D52950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x100u);
L_1D52962:
    ecx = (uint32_t)((uint32_t)(edx + eax));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + ecx*4)), &f);
    if ((f.sf != f.of)) goto L_1D52970;
    goto L_1D5296C;
L_1D5296C:
    eax = (uint32_t)(ecx);
    goto L_1D52972;
L_1D52970:
    edx = (uint32_t)(ecx);
L_1D52972:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D52962;
    goto L_1D5297B;
L_1D5297B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D52980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D52980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x10u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D52D32;
    goto L_1D52992;
L_1D52992:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D52FB9;
    goto L_1D5299E;
L_1D5299E:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D529F4;
    goto L_1D529A4;
L_1D529A4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC60u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x18u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x1DCAAB0u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ecx, &f)));
    TS32((uint32_t)(esi + 0xC60u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x14u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x18u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D52992;
    goto L_1D529EF;
L_1D529EF:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x1Cu)), &f)));
    goto L_1D52992;
L_1D529F4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFA40u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi + 0x440u)), eax, &f);
    if (f.zf) goto L_1D52FB9;
    goto L_1D52A0A;
L_1D52A0A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3Cu)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1u));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x100u);
L_1D52A21:
    eax = (uint32_t)((uint32_t)(ecx + ebx));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + eax*4 + 0x444u)), &f);
    if ((f.sf != f.of)) goto L_1D52A33;
    goto L_1D52A2F;
L_1D52A2F:
    ebx = (uint32_t)(eax);
    goto L_1D52A35;
L_1D52A33:
    ecx = (uint32_t)(eax);
L_1D52A35:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D52A21;
    goto L_1D52A3E;
L_1D52A3E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC54u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xC50u)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    ecx = (uint32_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(edi + edx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    if (!f.zf) goto L_1D52A92;
    goto L_1D52A73;
L_1D52A73:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1DCAEB0u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D52A92;
    goto L_1D52A8B;
L_1D52A8B:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_1D52A92:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x440u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ebx)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(ecx));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_1D52992;
    goto L_1D52AB9;
L_1D52AB9:
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if (f.zf) goto L_1D52AC9;
    goto L_1D52AC1;
L_1D52AC1:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    goto L_1D52992;
L_1D52AC9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x2u));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x100u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D52AE0:
    eax = (uint32_t)((uint32_t)(ecx + ebx));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + eax*4 + 0x444u)), &f);
    if ((f.sf != f.of)) goto L_1D52AF2;
    goto L_1D52AEE;
L_1D52AEE:
    ebx = (uint32_t)(eax);
    goto L_1D52AF4;
L_1D52AF2:
    ecx = (uint32_t)(eax);
L_1D52AF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D52AE0;
    goto L_1D52AFD;
L_1D52AFD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC54u)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    ecx = (uint32_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC50u)));
    edx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D52B51;
    goto L_1D52B36;
L_1D52B36:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1DCAEB0u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D52B51;
    goto L_1D52B4E;
L_1D52B4E:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_1D52B51:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ebx)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(ecx));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_1D52992;
    goto L_1D52B75;
L_1D52B75:
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if (f.zf) goto L_1D52B85;
    goto L_1D52B7D;
L_1D52B7D:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    goto L_1D52992;
L_1D52B85:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(esi + 0x444u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x3u));
    esp -= 4; M32(esp) = 0x1D52B9Cu; SPILL(); f_1D52950(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC54u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC50u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + ebx*2)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D52BEE;
    goto L_1D52BD2;
L_1D52BD2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1DCAEB0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D52BEE;
    goto L_1D52BEB;
L_1D52BEB:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_1D52BEE:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(ecx));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_1D52992;
    goto L_1D52C12;
L_1D52C12:
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if (f.zf) goto L_1D52C22;
    goto L_1D52C1A;
L_1D52C1A:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    goto L_1D52992;
L_1D52C22:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(esi + 0x444u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D52C32u; SPILL(); f_1D52950(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC54u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC50u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + ebx*2)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D52C84;
    goto L_1D52C68;
L_1D52C68:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1DCAEB0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D52C84;
    goto L_1D52C81;
L_1D52C81:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_1D52C84:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(esi + 0x444u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1D52CBAu; SPILL(); f_1D52950(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC54u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC50u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + ebx*2)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D52D0F;
    goto L_1D52CF3;
L_1D52CF3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1DCAEB0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D52D0F;
    goto L_1D52D0C;
L_1D52D0C:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_1D52D0F:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x1u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(eax));
    goto L_1D52992;
L_1D52D2F:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
L_1D52D32:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D52FB9;
    goto L_1D52D3E;
L_1D52D3E:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D52D94;
    goto L_1D52D44;
L_1D52D44:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x8u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC60u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x18u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1DCAAB0u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ecx, &f)));
    TS32((uint32_t)(esi + 0xC60u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x14u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x18u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D52D32;
    goto L_1D52D8F;
L_1D52D8F:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x1Cu)), &f)));
    goto L_1D52D32;
L_1D52D94:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFA40u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi + 0x440u)), eax, &f);
    if (f.zf) goto L_1D52FB9;
    goto L_1D52DAA;
L_1D52DAA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x100u);
L_1D52DC1:
    eax = (uint32_t)((uint32_t)(ecx + ebx));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + eax*4 + 0x444u)), &f);
    if ((f.sf != f.of)) goto L_1D52DD3;
    goto L_1D52DCF;
L_1D52DCF:
    ebx = (uint32_t)(eax);
    goto L_1D52DD5;
L_1D52DD3:
    ecx = (uint32_t)(eax);
L_1D52DD5:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D52DC1;
    goto L_1D52DDE;
L_1D52DDE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC54u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xC50u)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    ecx = (uint32_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(edi + edx*2)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x440u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(edi));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_1D52D32;
    goto L_1D52E23;
L_1D52E23:
    eax = (uint32_t)(((uint8_t)ebx));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if (!f.zf) goto L_1D52D2F;
    goto L_1D52E2F;
L_1D52E2F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x2u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)0x100u);
L_1D52E45:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + eax*4 + 0x444u)), &f);
    if ((f.sf != f.of)) goto L_1D52E5A;
    goto L_1D52E55;
L_1D52E55:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1D52E5C;
L_1D52E5A:
    ecx = (uint32_t)(eax);
L_1D52E5C:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D52E45;
    goto L_1D52E66;
L_1D52E66:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC54u)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC50u)));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(edi));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFu), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_1D52D32;
    goto L_1D52EA8;
L_1D52EA8:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if (!f.zf) goto L_1D52D2F;
    goto L_1D52EB5;
L_1D52EB5:
    edi = (uint32_t)((uint32_t)(esi + 0x444u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x3u));
    esp -= 4; M32(esp) = 0x1D52EC9u; SPILL(); f_1D52950(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC54u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC50u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + ebx*2)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(ecx));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_1D52D32;
    goto L_1D52F11;
L_1D52F11:
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if (!f.zf) goto L_1D52D2F;
    goto L_1D52F1D;
L_1D52F1D:
    ebx = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D52F26u; SPILL(); f_1D52950(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC54u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC50u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + ebx*2)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1D52F75u; SPILL(); f_1D52950(c); RELOAD();
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC54u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC50u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x440u), (uint32_t)(ecx));
    goto L_1D52D32;
L_1D52FB9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D52FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D52FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D52FD3;
    goto L_1D52FCB;
L_1D52FCB:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D52FD3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D52FDF;
    goto L_1D52FDB;
L_1D52FDB:
    (void)sub32(TL32((uint32_t)(edi)), esi, &f);
    if (f.zf) goto L_1D52FEA;
    goto L_1D52FDF;
L_1D52FDF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D52FEA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D53001;
    goto L_1D52FF4;
L_1D52FF4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D52FFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D53001:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D53018;
    goto L_1D5300B;
L_1D5300B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D53015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D53018:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xC54u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D5302F;
    goto L_1D53022;
L_1D53022:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D5302Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D5302F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D5303Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D53050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D53050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1DBACC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DBB110u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D53067u; SPILL(); f_1D62D6F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D53070u; SPILL(); f_1D63305(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(esi, (uint32_t)0x3EFu, &f);
    if (!f.zf) goto L_1D53091;
    goto L_1D5307B;
L_1D5307B:
    { uint32_t v_ = 0x1DBACE8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D53085u; SPILL(); f_1D62D6F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D5308Eu; SPILL(); f_1D63305(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D53091:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D53098u; SPILL(); f_1D632AC(c); RELOAD();
    SPILL(); rt_int3(c, 0x1D53098u);
    { SPILL(); rt_call(c, 0x1D53099u); return; }
}

void f_1D530A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D530A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D530B3;
    goto L_1D530AA;
L_1D530AA:
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D530B3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D530BF;
    goto L_1D530BB;
L_1D530BB:
    (void)sub32(TL32((uint32_t)(esi)), eax, &f);
    if (f.zf) goto L_1D530C9;
    goto L_1D530BF;
L_1D530BF:
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D530C9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1D531A9;
    goto L_1D530D5;
L_1D530D5:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D53184;
    goto L_1D530DE;
L_1D530DE:
    (void)sub8(TL8((uint32_t)(esi + 0x28u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D530EB;
    goto L_1D530E4;
L_1D530E4:
    esp -= 4; M32(esp) = 0x1D530E9u; SPILL(); f_1D52980(c); RELOAD();
    goto L_1D530F2;
L_1D530EB:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D530F2u; SPILL(); f_1D524E0(c); RELOAD();
L_1D530F2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFA40u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x440u)), eax, &f);
    if (!f.zf) goto L_1D531BB;
    goto L_1D53105;
L_1D53105:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D531BB;
    goto L_1D5310F;
L_1D5310F:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x3u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC60u)));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(esi + 0xC60u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1D53141;
    goto L_1D53123;
L_1D53123:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC58u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DBB304u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D53135u; SPILL(); f_1D62D6F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D5313Eu; SPILL(); f_1D63305(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D53141:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1D5315D;
    goto L_1D53147;
L_1D53147:
    { uint32_t v_ = 0x1DBB300u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D53151u; SPILL(); f_1D62D6F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D5315Au; SPILL(); f_1D63305(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D5315D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC60u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xC58u)), &f);
    if (!f.zf) goto L_1D531B1;
    goto L_1D5316B;
L_1D5316B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC64u)));
    edx = (uint32_t)(rol32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    TS32((uint32_t)(esi + 0xC64u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xEu));
    goto L_1D53189;
L_1D53184:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if ((f.sf != f.of)) goto L_1D5319F;
    goto L_1D53189;
L_1D53189:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D5318Fu; SPILL(); f_1D53350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_1D531C2;
    goto L_1D53197;
L_1D53197:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D53204;
    goto L_1D5319F;
L_1D5319F:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D530D5;
    goto L_1D531A9;
L_1D531A9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D531B1:
    eax = (uint32_t)((uint32_t)0xFFFFFFFCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D531BB:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D531C2:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1D531EC;
    goto L_1D531C8;
L_1D531C8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC64u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DBB2CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D531E0u; SPILL(); f_1D62D6F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D531E9u; SPILL(); f_1D63305(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D531EC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC64u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + 0xC5Cu)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)((uint32_t)(eax*8 + 0xFFFFFFFCu));
L_1D53204:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D53210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D53210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D532FE;
    goto L_1D53222;
L_1D53222:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D532FE;
    goto L_1D5322D;
L_1D5322D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D532FE;
    goto L_1D53238;
L_1D53238:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D53248;
    goto L_1D5323F;
L_1D5323F:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D532FE;
    goto L_1D53248;
L_1D53248:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_1D532FE;
    goto L_1D53254;
L_1D53254:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1D53274u; SPILL(); f_1D52410(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D53303;
    goto L_1D5327C;
L_1D5327C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D53299u; SPILL(); f_1D530A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D532CE;
    goto L_1D5329F;
L_1D5329F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_1D532B8;
    goto L_1D532A4;
L_1D532A4:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D532ADu; SPILL(); f_1D52FC0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF9u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1D532B8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D532C1u; SPILL(); f_1D52FC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFFF8u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1D532CE:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.zf) goto L_1D532E6;
    goto L_1D532D3;
L_1D532D3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D532DCu; SPILL(); f_1D52FC0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1D532E6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebx), (uint32_t)(sub32(TL32((uint32_t)(ebx)), edx, &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D532F4u; SPILL(); f_1D52FC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1D532FE:
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
L_1D53303:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1D53310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D53310:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0xC68u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1D53320:
    (void)sub8(TL8((uint32_t)(eax + ecx + 0xC6Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D5333D;
    goto L_1D5332A;
L_1D5332A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xC68u)));
    TS8((uint32_t)(eax + esi + 0xD7Cu), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0xC68u), (uint32_t)(add32(TL32((uint32_t)(eax + 0xC68u)), edx, &f)));
L_1D5333D:
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1D53320;
    goto L_1D53347;
L_1D53347:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D53350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D53350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x80u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_1D5340C;
    goto L_1D5337A;
L_1D5337A:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0xFA14u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA18u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA20u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA24u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA28u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA30u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA34u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA38u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA40u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA44u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA48u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA50u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA54u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA58u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA60u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA64u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA68u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFA70u), (uint32_t)(ecx));
L_1D5340C:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA14u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA20u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA24u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA28u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA30u)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA34u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA38u)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA40u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA44u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA48u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA4Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA50u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA54u)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA58u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA60u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA64u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA68u)));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xFA70u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF6u, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if ((!f.cf && !f.zf)) goto L_1D5535F;
    goto L_1D534F2;
L_1D534F2:
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D55464u)); goto L_dispatch; }
L_1D534FC:
    edi = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0xAu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D5354B;
    goto L_1D5350D;
L_1D5350D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D53510:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5351C;
L_1D5351C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53546;
    goto L_1D53543;
L_1D53543:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53546:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D53510;
    goto L_1D5354B;
L_1D5354B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x42u, &f);
    if (f.zf) goto L_1D53574;
    goto L_1D53565;
L_1D53565:
    edi = (uint32_t)((uint32_t)0xFFFFFFFBu);
    goto L_1D55376;
L_1D5356F:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D53574:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0xBu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D535BB;
    goto L_1D53580;
L_1D53580:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5358C;
L_1D5358C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D535B6;
    goto L_1D535B3;
L_1D535B3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D535B6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D53580;
    goto L_1D535BB;
L_1D535BB:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Au, &f);
    if (f.zf) goto L_1D535E4;
    goto L_1D535D5;
L_1D535D5:
    edi = (uint32_t)((uint32_t)0xFFFFFFFBu);
    goto L_1D55376;
L_1D535DF:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D535E4:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0xCu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D5362B;
    goto L_1D535F0;
L_1D535F0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D535FC;
L_1D535FC:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53626;
    goto L_1D53623;
L_1D53623:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53626:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D535F0;
    goto L_1D5362B;
L_1D5362B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1D53654;
    goto L_1D53645;
L_1D53645:
    edi = (uint32_t)((uint32_t)0xFFFFFFFBu);
    goto L_1D55376;
L_1D5364F:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D53654:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0xDu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D5369B;
    goto L_1D53660;
L_1D53660:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5366C;
L_1D5366C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53696;
    goto L_1D53693;
L_1D53693:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53696:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D53660;
    goto L_1D5369B;
L_1D5369B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x31u, &f);
    if ((f.sf != f.of)) goto L_1D53565;
    goto L_1D536BD;
L_1D536BD:
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D53565;
    goto L_1D536C6;
L_1D536C6:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x28u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D53724;
    goto L_1D536D3;
L_1D536D3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30D40u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D536E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x186A0u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    TS32((uint32_t)(ebx + 0xC50u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D53704u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0xC50u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebx + 0xC54u), (uint32_t)(eax));
    if (f.zf) goto L_1D5371A;
    goto L_1D53716;
L_1D53716:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D5374C;
    goto L_1D5371A;
L_1D5371A:
    edi = (uint32_t)((uint32_t)0xFFFFFFFDu);
    goto L_1D55376;
L_1D53724:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x61A80u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D53737u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0xC4Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D5374C;
    goto L_1D53744;
L_1D53744:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFDu));
    goto L_1D55376;
L_1D5374C:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0xEu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D5379B;
    goto L_1D5375D;
L_1D5375D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D53760:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5376C;
L_1D5376C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53796;
    goto L_1D53793;
L_1D53793:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53796:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D53760;
    goto L_1D5379B;
L_1D5379B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x17u, &f);
    if (f.zf) goto L_1D54F33;
    goto L_1D537B9;
L_1D537B9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x31u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D537C1;
L_1D537C1:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0xFu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D5380D;
    goto L_1D537D2;
L_1D537D2:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D537DE;
L_1D537DE:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53808;
    goto L_1D53805;
L_1D53805:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53808:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D537D2;
    goto L_1D5380D;
L_1D5380D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D5382B;
L_1D5382B:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x10u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D5387B;
    goto L_1D5383C;
L_1D5383C:
    esp = (uint32_t)((uint32_t)(esp));
L_1D53840:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5384C;
L_1D5384C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53876;
    goto L_1D53873;
L_1D53873:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53876:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D53840;
    goto L_1D5387B;
L_1D5387B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x59u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D53899;
L_1D53899:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x11u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D538EB;
    goto L_1D538AA;
L_1D538AA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D538B0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D538BC;
L_1D538BC:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D538E6;
    goto L_1D538E3;
L_1D538E3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D538E6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D538B0;
    goto L_1D538EB;
L_1D538EB:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x26u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D53909;
L_1D53909:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x12u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D5395B;
    goto L_1D5391A;
L_1D5391A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D53920:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5392C;
L_1D5392C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53956;
    goto L_1D53953;
L_1D53953:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53956:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D53920;
    goto L_1D5395B;
L_1D5395B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x53u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D53979;
L_1D53979:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x13u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D539CB;
    goto L_1D5398A;
L_1D5398A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D53990:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5399C;
L_1D5399C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D539C6;
    goto L_1D539C3;
L_1D539C3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D539C6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D53990;
    goto L_1D539CB;
L_1D539CB:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x59u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D539E9;
L_1D539E9:
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x2Cu)), esi, &f)));
    (void)sub32(TL32((uint32_t)(ebx + 0x30u)), (uint32_t)0x2u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    if ((f.sf != f.of)) goto L_1D53A0C;
    goto L_1D539F5;
L_1D539F5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DBB31Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D53A00u; SPILL(); f_1D62D6F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D53A09u; SPILL(); f_1D63305(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D53A0C:
    TS32((uint32_t)(ebx + 0xC58u), (uint32_t)((uint32_t)0x0u));
L_1D53A16:
    edi = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x14u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D53A6B;
    goto L_1D53A27;
L_1D53A27:
    goto L_1D53A30;
L_1D53A30:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53A3C;
L_1D53A3C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53A66;
    goto L_1D53A63;
L_1D53A63:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53A66:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D53A30;
    goto L_1D53A6B;
L_1D53A6B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC58u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0xC58u), (uint32_t)(ecx));
    goto L_1D53A9C;
L_1D53A97:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D53A9C:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x15u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D53AEB;
    goto L_1D53AA8;
L_1D53AA8:
    goto L_1D53AB0;
L_1D53AB0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53ABC;
L_1D53ABC:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53AE6;
    goto L_1D53AE3;
L_1D53AE3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53AE6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D53AB0;
    goto L_1D53AEB;
L_1D53AEB:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC58u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0xC58u), (uint32_t)(ecx));
    goto L_1D53B1C;
L_1D53B17:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D53B1C:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x16u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D53B6B;
    goto L_1D53B28;
L_1D53B28:
    goto L_1D53B30;
L_1D53B30:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53B3C;
L_1D53B3C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53B66;
    goto L_1D53B63;
L_1D53B63:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53B66:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D53B30;
    goto L_1D53B6B;
L_1D53B6B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC58u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0xC58u), (uint32_t)(ecx));
    goto L_1D53B9C;
L_1D53B97:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D53B9C:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x17u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D53BEB;
    goto L_1D53BA8;
L_1D53BA8:
    goto L_1D53BB0;
L_1D53BB0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53BBC;
L_1D53BBC:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53BE6;
    goto L_1D53BE3;
L_1D53BE3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53BE6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D53BB0;
    goto L_1D53BEB;
L_1D53BEB:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC58u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0xC58u), (uint32_t)(ecx));
    goto L_1D53C1C;
L_1D53C17:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D53C1C:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x18u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D53C6B;
    goto L_1D53C28;
L_1D53C28:
    goto L_1D53C30;
L_1D53C30:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53C3C;
L_1D53C3C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53C66;
    goto L_1D53C63;
L_1D53C63:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53C66:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D53C30;
    goto L_1D53C6B;
L_1D53C6B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    TS8((uint32_t)(ebx + 0x10u), (uint8_t)(((uint8_t)eax)));
    goto L_1D53C8D;
L_1D53C88:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D53C8D:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x19u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D53CDB;
    goto L_1D53C99;
L_1D53C99:
    esp = (uint32_t)((uint32_t)(esp));
L_1D53CA0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53CAC;
L_1D53CAC:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53CD6;
    goto L_1D53CD3;
L_1D53CD3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53CD6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D53CA0;
    goto L_1D53CDB;
L_1D53CDB:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(ecx));
    goto L_1D53D06;
L_1D53D01:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D53D06:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x1Au));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D53D4D;
    goto L_1D53D12;
L_1D53D12:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53D1E;
L_1D53D1E:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53D48;
    goto L_1D53D45;
L_1D53D45:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53D48:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D53D12;
    goto L_1D53D4D;
L_1D53D4D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(ecx));
    goto L_1D53D78;
L_1D53D73:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D53D78:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x1Bu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D53DBF;
    goto L_1D53D84;
L_1D53D84:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53D90;
L_1D53D90:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53DBA;
    goto L_1D53DB7;
L_1D53DB7:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53DBA:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D53D84;
    goto L_1D53DBF;
L_1D53DBF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFF8u));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1D53FCC;
    goto L_1D53DEA;
L_1D53DEA:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x186A0u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0xAu, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D53FCC;
    goto L_1D53DFE;
L_1D53DFE:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D53E80;
L_1D53E07:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D53E0C:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x1Cu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D53E5B;
    goto L_1D53E18;
L_1D53E18:
    goto L_1D53E20;
L_1D53E20:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53E2C;
L_1D53E2C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53E56;
    goto L_1D53E53;
L_1D53E53:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53E56:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D53E20;
    goto L_1D53E5B;
L_1D53E5B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(ebx + eax + 0xD6Cu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_1D53E80:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1D53E0C;
    goto L_1D53E86;
L_1D53E86:
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xC6Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D53E99u; SPILL(); f_1D605B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D53F21;
L_1D53EA5:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x1Du));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D53EED;
    goto L_1D53EB1;
L_1D53EB1:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53EBD;
L_1D53EBD:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x8u, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53EE8;
    goto L_1D53EE5;
L_1D53EE5:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53EE8:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D53EB1;
    goto L_1D53EED;
L_1D53EED:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_1D53F15;
    goto L_1D53F02;
L_1D53F02:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    TS8((uint32_t)(edx + eax + 0xC6Cu), (uint8_t)((uint8_t)0x1u));
L_1D53F15:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), esi, &f));
L_1D53F18:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1D53EA5;
    goto L_1D53F1E;
L_1D53F1E:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), esi, &f));
L_1D53F21:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf == f.of)) goto L_1D53F3C;
    goto L_1D53F29;
L_1D53F29:
    (void)sub8(TL8((uint32_t)(ebx + eax + 0xD6Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D53F1E;
    goto L_1D53F33;
L_1D53F33:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D53F18;
L_1D53F3C:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D53F43u; SPILL(); f_1D53310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC68u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D53FCC;
    goto L_1D53F4D;
L_1D53F4D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
L_1D53F53:
    ecx = (uint32_t)((uint32_t)0x3u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x1Eu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D53FA6;
    goto L_1D53F64;
L_1D53F64:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53F70;
L_1D53F70:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edx, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D53F9F;
    goto L_1D53F9C;
L_1D53F9C:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D53F9F:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D53F64;
    goto L_1D53FA4;
L_1D53FA4:
    goto L_1D53FAB;
L_1D53FA6:
    edx = (uint32_t)((uint32_t)0x8u);
L_1D53FAB:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFDu, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edi));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1D53FCC;
    goto L_1D53FC7;
L_1D53FC7:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D53FDB;
    goto L_1D53FCC;
L_1D53FCC:
    edi = (uint32_t)((uint32_t)0xFFFFFFFCu);
    goto L_1D55376;
L_1D53FD6:
    edx = (uint32_t)((uint32_t)0x8u);
L_1D53FDB:
    ecx = (uint32_t)((uint32_t)0xFu);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x1Fu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D54030;
    goto L_1D53FEC;
L_1D53FEC:
    esp = (uint32_t)((uint32_t)(esp));
L_1D53FF0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D53FFC;
L_1D53FFC:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edx, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D5402B;
    goto L_1D54028;
L_1D54028:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D5402B:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D53FF0;
    goto L_1D54030;
L_1D54030:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF1u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFF1u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edi));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1D53FCC;
    goto L_1D54051;
L_1D54051:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D540D2;
L_1D5405A:
    edx = (uint32_t)((uint32_t)0x8u);
L_1D5405F:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x20u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D540AB;
    goto L_1D5406B;
L_1D5406B:
    goto L_1D54070;
L_1D54070:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5407C;
L_1D5407C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edx, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D540A6;
    goto L_1D540A3;
L_1D540A3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D540A6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D54070;
    goto L_1D540AB;
L_1D540AB:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edi));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D540E6;
    goto L_1D540C0;
L_1D540C0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS8((uint32_t)(ebx + edi + 0x650Eu), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
L_1D540D2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f);
    if ((f.sf == f.of)) goto L_1D54101;
    goto L_1D540DA;
L_1D540DA:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D5405F;
L_1D540E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f);
    if ((f.sf != f.of)) goto L_1D5405F;
    goto L_1D540F7;
L_1D540F7:
    edi = (uint32_t)((uint32_t)0xFFFFFFFCu);
    goto L_1D55376;
L_1D54101:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D5411D;
    goto L_1D5410A;
L_1D5410A:
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1D54110:
    M8((uint32_t)(ebp + ecx + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)eax), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1D54110;
    goto L_1D5411D;
L_1D5411D:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D54177;
    goto L_1D54127;
L_1D54127:
    goto L_1D54130;
L_1D54130:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + ecx + 0x650Eu)));
    edi = (uint32_t)(((uint8_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + edi + 0xFFFFFFF4u)));
    edi = (uint32_t)((uint32_t)(ebp + edi + 0xFFFFFFF4u));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D5415E;
    goto L_1D54149;
L_1D54149:
    esp = (uint32_t)((uint32_t)(esp));
L_1D54150:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFFu)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(sub32(edi, esi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    if (!f.zf) goto L_1D54150;
    goto L_1D5415B;
L_1D5415B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
L_1D5415E:
    TS8((uint32_t)(ebx + ecx + 0x1EBCu), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f);
    if ((f.sf != f.of)) goto L_1D54130;
    goto L_1D5416F;
L_1D5416F:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)0x8u);
L_1D54177:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D54293;
L_1D54183:
    edx = (uint32_t)((uint32_t)0x8u);
L_1D54188:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x23u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D541CF;
    goto L_1D54194;
L_1D54194:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D541A0;
L_1D541A0:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edx, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D541CA;
    goto L_1D541C7;
L_1D541C7:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D541CA:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D54194;
    goto L_1D541CF;
L_1D541CF:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edi));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D541E9;
    goto L_1D541E4;
L_1D541E4:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), esi, &f));
    goto L_1D541EC;
L_1D541E9:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), esi, &f));
L_1D541EC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1D53FCC;
    goto L_1D541F7;
L_1D541F7:
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D53FCC;
    goto L_1D54200;
L_1D54200:
    goto L_1D54207;
L_1D54202:
    edx = (uint32_t)((uint32_t)0x8u);
L_1D54207:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x22u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D5424E;
    goto L_1D54213;
L_1D54213:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5421F;
L_1D5421F:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edx, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D54249;
    goto L_1D54246;
L_1D54246:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D54249:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D54213;
    goto L_1D5424E;
L_1D5424E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edi));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D54188;
    goto L_1D54267;
L_1D54267:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x102u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS8((uint32_t)(eax + edi + 0xAB60u), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(add32(edi, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
L_1D54284:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf != f.of)) goto L_1D541EC;
    goto L_1D54290;
L_1D54290:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f));
L_1D54293:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f);
    if ((f.sf != f.of)) goto L_1D54496;
    goto L_1D5429F;
L_1D5429F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D54348;
    goto L_1D542B1;
L_1D542B1:
    edx = (uint32_t)((uint32_t)(ebx + 0xF9FCu));
    ecx = (uint32_t)((uint32_t)(ebx + 0xAB60u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(ebx + 0xC99Cu));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
L_1D542D0:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D54304;
    goto L_1D542E3;
L_1D542E3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx + eax)));
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(eax); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f);
    if ((f.sf == f.of)) goto L_1D542F7;
    goto L_1D542F4;
L_1D542F4:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_1D542F7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf != f.of)) goto L_1D542E3;
    goto L_1D54304;
L_1D54304:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x1830u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFE7D0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D54325u; SPILL(); f_1D55510(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x102u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x408u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1D542D0;
    goto L_1D54348;
L_1D54348:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC68u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x186A0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebx + 0x40u));
    ecx = (uint32_t)((uint32_t)0x100u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0xFu);
    eax = (uint32_t)((uint32_t)(ebx + 0x1EB8u));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x100u);
    edi = (uint32_t)((uint32_t)0xFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
L_1D54390:
    eax = (uint32_t)((uint32_t)0xFu);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    goto L_1D543A0;
L_1D543A0:
    edx = (uint32_t)((uint32_t)(ecx + eax));
    TS8((uint32_t)(edi + ebx + 0xE7Cu), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(sub32(edi, esi, &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (!f.sf) goto L_1D543A0;
    goto L_1D543B0;
L_1D543B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1D54390;
    goto L_1D543CA;
L_1D543CA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1D53FCC;
    goto L_1D543E2;
L_1D543E2:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x1EBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0xF9FCu)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x408u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xB16Cu));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + 0xE1CCu));
    eax = (uint32_t)(add32(eax, (uint32_t)0xC99Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x31u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_1D54422:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x24u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D5446D;
    goto L_1D54431;
L_1D54431:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5443D;
L_1D5443D:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x8u, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D54468;
    goto L_1D54465;
L_1D54465:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D54468:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D54431;
    goto L_1D5446D;
L_1D5446D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    edi = (uint32_t)(sub32(edi, esi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D5457D;
L_1D54491:
    edx = (uint32_t)((uint32_t)0x8u);
L_1D54496:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x5u, &f);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x21u));
    if ((f.sf == f.of)) goto L_1D544DF;
    goto L_1D544A3;
L_1D544A3:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D544AF;
L_1D544AF:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edx, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D544D9;
    goto L_1D544D6;
L_1D544D6:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D544D9:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1D544A3;
    goto L_1D544DF;
L_1D544DF:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFBu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFBu, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x8u);
    goto L_1D54284;
L_1D54507:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_1D5450A:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x25u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D5455C;
    goto L_1D54516;
L_1D54516:
    goto L_1D54520;
L_1D54520:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5452C;
L_1D5452C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x8u, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D54557;
    goto L_1D54554;
L_1D54554:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D54557:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D54520;
    goto L_1D5455C;
L_1D5455C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edx = (uint32_t)((uint32_t)(ecx + ecx));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    eax = (uint32_t)(edx);
L_1D5457D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(ecx, (uint32_t)0x14u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D53FCC;
    goto L_1D54589;
L_1D54589:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    (void)sub32(eax, TL32((uint32_t)(edx + ecx*4)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D5459B;
    goto L_1D54591;
L_1D54591:
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    goto L_1D5450A;
L_1D5459B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx + ecx*4)), &f));
    if (f.sf) goto L_1D545AE;
    goto L_1D545A3;
L_1D545A3:
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if ((f.sf != f.of)) goto L_1D5464E;
    goto L_1D545AE;
L_1D545AE:
    edi = (uint32_t)((uint32_t)0xFFFFFFFCu);
    goto L_1D55376;
L_1D545B8:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x29u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D54600;
    goto L_1D545C4;
L_1D545C4:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D545D0;
L_1D545D0:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x8u, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D545FB;
    goto L_1D545F8;
L_1D545F8:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D545FB:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D545C4;
    goto L_1D54600;
L_1D54600:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edx = (uint32_t)((uint32_t)(ecx + ecx));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
L_1D5461F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(ecx, (uint32_t)0x14u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D53FCC;
    goto L_1D5462B;
L_1D5462B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    (void)sub32(eax, TL32((uint32_t)(edx + ecx*4)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D54BD3;
    goto L_1D54637;
L_1D54637:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx + ecx*4)), &f));
    if (f.sf) goto L_1D53FCC;
    goto L_1D54643;
L_1D54643:
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if ((f.sf == f.of)) goto L_1D53FCC;
    goto L_1D5464E;
L_1D5464E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
L_1D54657:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    if (f.zf) goto L_1D54BDD;
    goto L_1D54663;
L_1D54663:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D54670;
    goto L_1D54667;
L_1D54667:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D548D5;
    goto L_1D54670;
L_1D54670:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x1u);
L_1D5467E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D5468D;
    goto L_1D54685;
L_1D54685:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f));
    goto L_1D5469E;
L_1D5468D:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D5469E;
    goto L_1D54692;
L_1D54692:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)((uint32_t)(ecx + edx*2));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
L_1D5469E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)((uint32_t)(ecx + ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D546FA;
    goto L_1D546AE;
L_1D546AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f);
    if ((f.sf == f.of)) goto L_1D53FCC;
    goto L_1D546BE;
L_1D546BE:
    eax = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x1EBCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0xF9FCu)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x408u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + 0xB16Cu));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + 0xE1CCu));
    eax = (uint32_t)(add32(eax, (uint32_t)0xC99Cu, &f));
    ecx = (uint32_t)((uint32_t)0x32u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
L_1D546FA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x1u);
L_1D54709:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x26u));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if ((f.sf == f.of)) goto L_1D5475E;
    goto L_1D54718;
L_1D54718:
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D54720:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5472C;
L_1D5472C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D54756;
    goto L_1D54753;
L_1D54753:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D54756:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), eax, &f);
    if ((f.sf != f.of)) goto L_1D54720;
    goto L_1D5475E;
L_1D5475E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    edi = (uint32_t)(sub32(edi, esi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_1D5477D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0x14u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D53FCC;
    goto L_1D5478C;
L_1D5478C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    (void)sub32(eax, TL32((uint32_t)(edx + ecx*4)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D5480C;
    goto L_1D54794;
L_1D54794:
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_1D54799:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x27u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf == f.of)) goto L_1D547EB;
    goto L_1D547A5;
L_1D547A5:
    ecx = (uint32_t)((uint32_t)0x8u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D547B0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D547BC;
L_1D547BC:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D547E6;
    goto L_1D547E3;
L_1D547E3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D547E6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D547B0;
    goto L_1D547EB;
L_1D547EB:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edx = (uint32_t)((uint32_t)(ecx + ecx));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    goto L_1D5477D;
L_1D5480C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx + ecx*4)), &f));
    if (f.sf) goto L_1D53FCC;
    goto L_1D54818;
L_1D54818:
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if ((f.sf == f.of)) goto L_1D53FCC;
    goto L_1D54823;
L_1D54823:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D5467E;
    goto L_1D54834;
L_1D54834:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D5467E;
    goto L_1D5483C;
L_1D5483C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E7Cu)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + ebx + 0xE7Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + ebx + 0xD7Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(add32(edx, esi, &f));
    eax = (uint32_t)(((uint8_t)ecx));
    TS32((uint32_t)(ebx + eax*4 + 0x40u), (uint32_t)(add32(TL32((uint32_t)(ebx + eax*4 + 0x40u)), edx, &f)));
    (void)sub8(TL8((uint32_t)(ebx + 0x28u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    if (f.zf) goto L_1D5489D;
    goto L_1D54866;
L_1D54866:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D54657;
    goto L_1D5486E;
L_1D5486E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_1D54871:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f);
    if ((f.sf == f.of)) goto L_1D53FCC;
    goto L_1D5487A;
L_1D5487A:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xC50u)));
    edx = (uint32_t)(((uint8_t)ecx));
    TS16((uint32_t)(edi + eax*2), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D54871;
    goto L_1D54898;
L_1D54898:
    goto L_1D54657;
L_1D5489D:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D54657;
    goto L_1D548A5;
L_1D548A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    goto L_1D548B0;
L_1D548B0:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f);
    if ((f.sf == f.of)) goto L_1D53FCC;
    goto L_1D548B9;
L_1D548B9:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xC4Cu)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    TS32((uint32_t)(edi + ecx*4), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D548B0;
    goto L_1D548D0;
L_1D548D0:
    goto L_1D54657;
L_1D548D5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f);
    if ((f.sf == f.of)) goto L_1D53FCC;
    goto L_1D548E1;
L_1D548E1:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_1D549A6;
    goto L_1D548EB;
L_1D548EB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E7Cu)));
    esi = (uint32_t)((uint32_t)(ebx + eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi + 0xE7Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.cf || f.zf)) goto L_1D54987;
    goto L_1D5490A;
L_1D5490A:
    ecx = (uint32_t)((uint32_t)(ebx + 0xE7Bu));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xE7Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xE7Au, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xE78u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(add32(edx, (uint32_t)0xE79u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
L_1D54950:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL8((uint32_t)(edx + eax)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1D54950;
    goto L_1D54981;
L_1D54981:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
L_1D54987:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D5499B;
    goto L_1D5498B;
L_1D5498B:
    eax = (uint32_t)((uint32_t)(edi + esi + 0xE7Cu));
L_1D54992:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1D54992;
    goto L_1D5499B;
L_1D5499B:
    TS8((uint32_t)(esi + 0xE7Cu), (uint8_t)(((uint8_t)edx)));
    goto L_1D54ABE;
L_1D549A6:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x1E7Cu)));
    eax = (uint32_t)((uint32_t)(ebx + esi*4 + 0x1E7Cu));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + edi + 0xE7Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(edi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D549E3;
    goto L_1D549CC;
L_1D549CC:
    esp = (uint32_t)((uint32_t)(esp));
L_1D549D0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + ebx + 0xE7Bu)));
    TS8((uint32_t)(edi + ebx + 0xE7Cu), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D549D0;
    goto L_1D549E3;
L_1D549E3:
    TS32((uint32_t)(eax), (uint32_t)(inc32(TL32((uint32_t)(eax)), &f)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D54A0D;
    goto L_1D549E9;
L_1D549E9:
    esp = (uint32_t)((uint32_t)(esp));
L_1D549F0:
    TS32((uint32_t)(eax), (uint32_t)(dec32(TL32((uint32_t)(eax)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + ebx + 0xE8Bu)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx + edi + 0xE7Cu), (uint8_t)(((uint8_t)ecx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D549F0;
    goto L_1D54A0D;
L_1D54A0D:
    TS32((uint32_t)(ebx + 0x1E7Cu), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x1E7Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1E7Cu)));
    TS8((uint32_t)(ebx + eax + 0xE7Cu), (uint8_t)(((uint8_t)edx)));
    (void)sub32(TL32((uint32_t)(ebx + 0x1E7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D54ABE;
    goto L_1D54A2D;
L_1D54A2D:
    edi = (uint32_t)((uint32_t)0xFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xFu);
    esi = (uint32_t)((uint32_t)(ebx + 0x1EB8u));
L_1D54A40:
    eax = (uint32_t)((uint32_t)0xFu);
    goto L_1D54A50;
L_1D54A50:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebx + eax));
    edx = (uint32_t)(TL8((uint32_t)(edx + ecx + 0xE7Cu)));
    TS8((uint32_t)(edi + ebx + 0xE7Cu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebx + eax));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + edx + 0xE7Bu)));
    TS8((uint32_t)(edi + ebx + 0xE7Bu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebx + eax));
    edx = (uint32_t)(TL8((uint32_t)(edx + ecx + 0xE7Au)));
    TS8((uint32_t)(edi + ebx + 0xE7Au), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebx + eax));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + edx + 0xE79u)));
    TS8((uint32_t)(edi + ebx + 0xE79u), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (!f.sf) goto L_1D54A50;
    goto L_1D54AA8;
L_1D54AA8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D54A40;
    goto L_1D54ABB;
L_1D54ABB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
L_1D54ABE:
    eax = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(TL8((uint32_t)(eax + ebx + 0xD7Cu)));
    TS32((uint32_t)(ebx + ecx*4 + 0x40u), (uint32_t)(inc32(TL32((uint32_t)(ebx + ecx*4 + 0x40u)), &f)));
    (void)sub8(TL8((uint32_t)(ebx + 0x28u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL8((uint32_t)(eax + ebx + 0xD7Cu)));
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xD7Cu));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4 + 0x40u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    if (f.zf) goto L_1D54AF5;
    goto L_1D54AE9;
L_1D54AE9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC50u)));
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)edx)));
    goto L_1D54AFE;
L_1D54AF5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC4Cu)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(edx));
L_1D54AFE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D54B55;
    goto L_1D54B08;
L_1D54B08:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f);
    if ((f.sf == f.of)) goto L_1D53FCC;
    goto L_1D54B18;
L_1D54B18:
    ecx = (uint32_t)(TL8((uint32_t)(ebx + ecx + 0x1EBCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0xF9FCu)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x408u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ecx + 0xB16Cu));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ecx + 0xE1CCu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC99Cu, &f));
    eax = (uint32_t)((uint32_t)0x32u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
L_1D54B55:
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x1u);
L_1D54B64:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x28u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D54BAF;
    goto L_1D54B73;
L_1D54B73:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D54B7F;
L_1D54B7F:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x8u, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D54BAA;
    goto L_1D54BA7;
L_1D54BA7:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D54BAA:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D54B73;
    goto L_1D54BAF;
L_1D54BAF:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    edi = (uint32_t)(sub32(edi, esi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    goto L_1D5461F;
L_1D54BD3:
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    goto L_1D545B8;
L_1D54BDD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D53FCC;
    goto L_1D54BE8;
L_1D54BE8:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if ((f.sf == f.of)) goto L_1D53FCC;
    goto L_1D54BF1;
L_1D54BF1:
    eax = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0xC60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ebx + 0x30u)), eax, &f);
    if ((f.sf != f.of)) goto L_1D54C29;
    goto L_1D54C13;
L_1D54C13:
    { uint32_t v_ = 0x1DBB314u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D54C1Du; SPILL(); f_1D62D6F(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D54C26u; SPILL(); f_1D63305(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D54C29:
    eax = (uint32_t)((uint32_t)(ebx + 0x448u));
    esi = (uint32_t)((uint32_t)(ebx + 0x40u));
    ecx = (uint32_t)((uint32_t)0x100u);
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x444u), (uint32_t)((uint32_t)0x0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x100u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D54C50:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), edx, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1D54C50;
    goto L_1D54C5B;
L_1D54C5B:
    (void)sub8(TL8((uint32_t)(ebx + 0x28u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1D54E73;
    goto L_1D54C64;
L_1D54C64:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebx + 0x848u));
    ecx = (uint32_t)((uint32_t)0x101u);
    esi = (uint32_t)((uint32_t)(ebx + 0x444u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D54CD7;
    goto L_1D54C7E;
L_1D54C7E:
    edi = (uint32_t)(edi);
L_1D54C80:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC50u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + eax*2)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*2));
    esi = (uint32_t)((uint32_t)(ebx + edx*4 + 0x848u));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D54CB6;
    goto L_1D54CA2;
L_1D54CA2:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xC54u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF0u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(esi + 0x2u))), &f));
    TS8((uint32_t)(edi + edx), (uint8_t)(((uint8_t)ecx)));
    goto L_1D54CCF;
L_1D54CB6:
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebx + 0xC54u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0xCu, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ TL8((uint32_t)(edi))), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0xCu, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)ecx)), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
L_1D54CCF:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if ((f.sf != f.of)) goto L_1D54C80;
    goto L_1D54CD7;
L_1D54CD7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC54u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC50u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    goto L_1D54D10;
L_1D54D10:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC50u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC54u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    esi = (uint32_t)(TL8((uint32_t)(edi + ecx)));
    ecx = (uint32_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebx + 0xC54u)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D54D63;
    goto L_1D54D55;
L_1D54D55:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x10u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    goto L_1D54D74;
L_1D54D63:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0xCu, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ TL8((uint32_t)(edi))), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0xCu, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
L_1D54D74:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x34u)), &f);
    if (!f.zf) goto L_1D54D10;
    goto L_1D54D7D;
L_1D54D7D:
    (void)sub8(TL8((uint32_t)(ebx + 0x10u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebx + 0x444u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x440u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D54E29;
    goto L_1D54DA5;
L_1D54DA5:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1D54DB2u; SPILL(); f_1D52950(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xC54u)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(eax));
    edi = (uint32_t)(TL8((uint32_t)(ecx + edi)));
    ecx = (uint32_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC50u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + edx*2)));
    TS32((uint32_t)(ebx + 0x440u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x440u)), &f)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x10u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), esi, &f);
    if (!f.zf) goto L_1D54E11;
    goto L_1D54DF5;
L_1D54DF5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1DCAEB0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1D54E11;
    goto L_1D54E0E;
L_1D54E0E:
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(esi));
L_1D54E11:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x14u)), &f)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0x1u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(ecx));
    edi = (uint32_t)(logic32(0, &f));
    goto L_1D55376;
L_1D54E29:
    esp -= 4; M32(esp) = 0x1D54E2Eu; SPILL(); f_1D52950(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC54u)));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC50u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    TS32((uint32_t)(ebx + 0x440u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x440u)), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(edx));
    edi = (uint32_t)(logic32(0, &f));
    goto L_1D55376;
L_1D54E73:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D54EAC;
    goto L_1D54E7F;
L_1D54E7F:
L_1D54E80:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xC4Cu)));
    eax = (uint32_t)(TL8((uint32_t)(edx + ecx*4)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x444u)));
    eax = (uint32_t)((uint32_t)(ebx + eax*4 + 0x444u));
    edx = (uint32_t)((uint32_t)(edx + edi*4));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    TS32((uint32_t)(edx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx)) | edi), &f)));
    TS32((uint32_t)(eax), (uint32_t)(inc32(TL32((uint32_t)(eax)), &f)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1D54E80;
    goto L_1D54EA9;
L_1D54EA9:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
L_1D54EAC:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(edx));
    TS32((uint32_t)(ebx + 0x440u), (uint32_t)(ecx));
    (void)sub8(TL8((uint32_t)(ebx + 0x10u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1D54F0F;
    goto L_1D54ECB;
L_1D54ECB:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(ecx));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(((uint8_t)edx));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(edx));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(shr32(TL32((uint32_t)(ebx + 0x38u)), (uint8_t)0x8u, &f)));
    esi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x440u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCAEB0u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x14u)), &f)));
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), esi, &f);
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(esi));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)) ^ edx), &f)));
    edi = (uint32_t)(logic32(0, &f));
    goto L_1D55376;
L_1D54F0F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(((uint8_t)edx));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(edx));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(shr32(TL32((uint32_t)(ebx + 0x38u)), (uint8_t)0x8u, &f)));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x440u), (uint32_t)((uint32_t)0x1u));
L_1D54F2C:
    edi = (uint32_t)(logic32(0, &f));
    goto L_1D55376;
L_1D54F33:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2Au));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D54F7B;
    goto L_1D54F44;
L_1D54F44:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D54F4C;
L_1D54F4C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D54F76;
    goto L_1D54F73;
L_1D54F73:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D54F76:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D54F44;
    goto L_1D54F7B;
L_1D54F7B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x72u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D54F99;
L_1D54F99:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2Bu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D54FEB;
    goto L_1D54FAA;
L_1D54FAA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D54FB0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D54FBC;
L_1D54FBC:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D54FE6;
    goto L_1D54FE3;
L_1D54FE3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D54FE6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D54FB0;
    goto L_1D54FEB;
L_1D54FEB:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D55009;
L_1D55009:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2Cu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D5505B;
    goto L_1D5501A;
L_1D5501A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D55020:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5502C;
L_1D5502C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D55056;
    goto L_1D55053;
L_1D55053:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D55056:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D55020;
    goto L_1D5505B;
L_1D5505B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x38u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D55079;
L_1D55079:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2Du));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D550CB;
    goto L_1D5508A;
L_1D5508A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D55090:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5509C;
L_1D5509C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D550C6;
    goto L_1D550C3;
L_1D550C3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D550C6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D55090;
    goto L_1D550CB;
L_1D550CB:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x50u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D550E9;
L_1D550E9:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2Eu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf == f.of)) goto L_1D5513B;
    goto L_1D550FA;
L_1D550FA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D55100:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5510C;
L_1D5510C:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D55136;
    goto L_1D55133;
L_1D55133:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D55136:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1D55100;
    goto L_1D5513B;
L_1D5513B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x90u, &f);
    if (!f.zf) goto L_1D53FCC;
    goto L_1D55159;
L_1D55159:
    TS32((uint32_t)(ebx + 0xC5Cu), (uint32_t)((uint32_t)0x0u));
L_1D55163:
    edi = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2Fu));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D551AF;
    goto L_1D55174;
L_1D55174:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D55180;
L_1D55180:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D551AA;
    goto L_1D551A7;
L_1D551A7:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D551AA:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D55174;
    goto L_1D551AF;
L_1D551AF:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC5Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0xC5Cu), (uint32_t)(ecx));
    goto L_1D551E0;
L_1D551DB:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D551E0:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x30u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D5522B;
    goto L_1D551EC;
L_1D551EC:
    esp = (uint32_t)((uint32_t)(esp));
L_1D551F0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D551FC;
L_1D551FC:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D55226;
    goto L_1D55223;
L_1D55223:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D55226:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D551F0;
    goto L_1D5522B;
L_1D5522B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC5Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0xC5Cu), (uint32_t)(ecx));
    goto L_1D5525C;
L_1D55257:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D5525C:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x31u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D552AB;
    goto L_1D55268;
L_1D55268:
    goto L_1D55270;
L_1D55270:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D5527C;
L_1D5527C:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D552A6;
    goto L_1D552A3;
L_1D552A3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D552A6:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D55270;
    goto L_1D552AB;
L_1D552AB:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC5Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0xC5Cu), (uint32_t)(ecx));
    goto L_1D552DC;
L_1D552D7:
    edi = (uint32_t)((uint32_t)0x8u);
L_1D552DC:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x32u));
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf == f.of)) goto L_1D5532B;
    goto L_1D552E8;
L_1D552E8:
    goto L_1D552F0;
L_1D552F0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D54F2C;
    goto L_1D552FC;
L_1D552FC:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x20u)), edi, &f)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x8u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D55326;
    goto L_1D55323;
L_1D55323:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(add32(TL32((uint32_t)(eax + 0xCu)), esi, &f)));
L_1D55326:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D552F0;
    goto L_1D5532B;
L_1D5532B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF8u));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC5Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFF8u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(ebx + 0xC5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)0x4u);
    goto L_1D55376;
L_1D5535F:
    { uint32_t v_ = 0xFA1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D55369u; SPILL(); f_1D53050(c); RELOAD();
    { uint32_t v_ = 0xFA2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D55373u; SPILL(); f_1D53050(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D55376:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(ebx + 0xFA14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebx + 0xFA18u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebx + 0xFA20u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    TS32((uint32_t)(ebx + 0xFA24u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebx + 0xFA1Cu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(ebx + 0xFA2Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    TS32((uint32_t)(ebx + 0xFA30u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ebx + 0xFA28u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS32((uint32_t)(ebx + 0xFA38u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(ebx + 0xFA3Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS32((uint32_t)(ebx + 0xFA34u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + 0xFA44u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    TS32((uint32_t)(ebx + 0xFA48u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebx + 0xFA40u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(ebx + 0xFA50u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(ebx + 0xFA54u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(ebx + 0xFA4Cu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebx + 0xFA5Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(ebx + 0xFA60u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS32((uint32_t)(ebx + 0xFA58u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    TS32((uint32_t)(ebx + 0xFA68u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xFA6Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0xFA64u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xFA70u), (uint32_t)(edx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D5545Du; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D53350u: goto L_1D53350; case 0x1D5337Au: goto L_1D5337A; case 0x1D5340Cu: goto L_1D5340C; case 0x1D534F2u: goto L_1D534F2; case 0x1D534FCu: goto L_1D534FC; case 0x1D5350Du: goto L_1D5350D; case 0x1D53510u: goto L_1D53510; case 0x1D5351Cu: goto L_1D5351C; case 0x1D53543u: goto L_1D53543; case 0x1D53546u: goto L_1D53546; case 0x1D5354Bu: goto L_1D5354B; case 0x1D53565u: goto L_1D53565; case 0x1D5356Fu: goto L_1D5356F; case 0x1D53574u: goto L_1D53574; case 0x1D53580u: goto L_1D53580; case 0x1D5358Cu: goto L_1D5358C; case 0x1D535B3u: goto L_1D535B3; case 0x1D535B6u: goto L_1D535B6; case 0x1D535BBu: goto L_1D535BB; case 0x1D535D5u: goto L_1D535D5; case 0x1D535DFu: goto L_1D535DF; case 0x1D535E4u: goto L_1D535E4; case 0x1D535F0u: goto L_1D535F0; case 0x1D535FCu: goto L_1D535FC; case 0x1D53623u: goto L_1D53623; case 0x1D53626u: goto L_1D53626; case 0x1D5362Bu: goto L_1D5362B; case 0x1D53645u: goto L_1D53645; case 0x1D5364Fu: goto L_1D5364F; case 0x1D53654u: goto L_1D53654; case 0x1D53660u: goto L_1D53660; case 0x1D5366Cu: goto L_1D5366C; case 0x1D53693u: goto L_1D53693; case 0x1D53696u: goto L_1D53696; case 0x1D5369Bu: goto L_1D5369B; case 0x1D536BDu: goto L_1D536BD; case 0x1D536C6u: goto L_1D536C6; case 0x1D536D3u: goto L_1D536D3; case 0x1D53716u: goto L_1D53716; case 0x1D5371Au: goto L_1D5371A; case 0x1D53724u: goto L_1D53724; case 0x1D53744u: goto L_1D53744; case 0x1D5374Cu: goto L_1D5374C; case 0x1D5375Du: goto L_1D5375D; case 0x1D53760u: goto L_1D53760; case 0x1D5376Cu: goto L_1D5376C; case 0x1D53793u: goto L_1D53793; case 0x1D53796u: goto L_1D53796; case 0x1D5379Bu: goto L_1D5379B; case 0x1D537B9u: goto L_1D537B9; case 0x1D537C1u: goto L_1D537C1; case 0x1D537D2u: goto L_1D537D2; case 0x1D537DEu: goto L_1D537DE; case 0x1D53805u: goto L_1D53805; case 0x1D53808u: goto L_1D53808; case 0x1D5380Du: goto L_1D5380D; case 0x1D5382Bu: goto L_1D5382B; case 0x1D5383Cu: goto L_1D5383C; case 0x1D53840u: goto L_1D53840; case 0x1D5384Cu: goto L_1D5384C; case 0x1D53873u: goto L_1D53873; case 0x1D53876u: goto L_1D53876; case 0x1D5387Bu: goto L_1D5387B; case 0x1D53899u: goto L_1D53899; case 0x1D538AAu: goto L_1D538AA; case 0x1D538B0u: goto L_1D538B0; case 0x1D538BCu: goto L_1D538BC; case 0x1D538E3u: goto L_1D538E3; case 0x1D538E6u: goto L_1D538E6; case 0x1D538EBu: goto L_1D538EB; case 0x1D53909u: goto L_1D53909; case 0x1D5391Au: goto L_1D5391A; case 0x1D53920u: goto L_1D53920; case 0x1D5392Cu: goto L_1D5392C; case 0x1D53953u: goto L_1D53953; case 0x1D53956u: goto L_1D53956; case 0x1D5395Bu: goto L_1D5395B; case 0x1D53979u: goto L_1D53979; case 0x1D5398Au: goto L_1D5398A; case 0x1D53990u: goto L_1D53990; case 0x1D5399Cu: goto L_1D5399C; case 0x1D539C3u: goto L_1D539C3; case 0x1D539C6u: goto L_1D539C6; case 0x1D539CBu: goto L_1D539CB; case 0x1D539E9u: goto L_1D539E9; case 0x1D539F5u: goto L_1D539F5; case 0x1D53A0Cu: goto L_1D53A0C; case 0x1D53A16u: goto L_1D53A16; case 0x1D53A27u: goto L_1D53A27; case 0x1D53A30u: goto L_1D53A30; case 0x1D53A3Cu: goto L_1D53A3C; case 0x1D53A63u: goto L_1D53A63; case 0x1D53A66u: goto L_1D53A66; case 0x1D53A6Bu: goto L_1D53A6B; case 0x1D53A97u: goto L_1D53A97; case 0x1D53A9Cu: goto L_1D53A9C; case 0x1D53AA8u: goto L_1D53AA8; case 0x1D53AB0u: goto L_1D53AB0; case 0x1D53ABCu: goto L_1D53ABC; case 0x1D53AE3u: goto L_1D53AE3; case 0x1D53AE6u: goto L_1D53AE6; case 0x1D53AEBu: goto L_1D53AEB; case 0x1D53B17u: goto L_1D53B17; case 0x1D53B1Cu: goto L_1D53B1C; case 0x1D53B28u: goto L_1D53B28; case 0x1D53B30u: goto L_1D53B30; case 0x1D53B3Cu: goto L_1D53B3C; case 0x1D53B63u: goto L_1D53B63; case 0x1D53B66u: goto L_1D53B66; case 0x1D53B6Bu: goto L_1D53B6B; case 0x1D53B97u: goto L_1D53B97; case 0x1D53B9Cu: goto L_1D53B9C; case 0x1D53BA8u: goto L_1D53BA8; case 0x1D53BB0u: goto L_1D53BB0; case 0x1D53BBCu: goto L_1D53BBC; case 0x1D53BE3u: goto L_1D53BE3; case 0x1D53BE6u: goto L_1D53BE6; case 0x1D53BEBu: goto L_1D53BEB; case 0x1D53C17u: goto L_1D53C17; case 0x1D53C1Cu: goto L_1D53C1C; case 0x1D53C28u: goto L_1D53C28; case 0x1D53C30u: goto L_1D53C30; case 0x1D53C3Cu: goto L_1D53C3C; case 0x1D53C63u: goto L_1D53C63; case 0x1D53C66u: goto L_1D53C66; case 0x1D53C6Bu: goto L_1D53C6B; case 0x1D53C88u: goto L_1D53C88; case 0x1D53C8Du: goto L_1D53C8D; case 0x1D53C99u: goto L_1D53C99; case 0x1D53CA0u: goto L_1D53CA0; case 0x1D53CACu: goto L_1D53CAC; case 0x1D53CD3u: goto L_1D53CD3; case 0x1D53CD6u: goto L_1D53CD6; case 0x1D53CDBu: goto L_1D53CDB; case 0x1D53D01u: goto L_1D53D01; case 0x1D53D06u: goto L_1D53D06; case 0x1D53D12u: goto L_1D53D12; case 0x1D53D1Eu: goto L_1D53D1E; case 0x1D53D45u: goto L_1D53D45; case 0x1D53D48u: goto L_1D53D48; case 0x1D53D4Du: goto L_1D53D4D; case 0x1D53D73u: goto L_1D53D73; case 0x1D53D78u: goto L_1D53D78; case 0x1D53D84u: goto L_1D53D84; case 0x1D53D90u: goto L_1D53D90; case 0x1D53DB7u: goto L_1D53DB7; case 0x1D53DBAu: goto L_1D53DBA; case 0x1D53DBFu: goto L_1D53DBF; case 0x1D53DEAu: goto L_1D53DEA; case 0x1D53DFEu: goto L_1D53DFE; case 0x1D53E07u: goto L_1D53E07; case 0x1D53E0Cu: goto L_1D53E0C; case 0x1D53E18u: goto L_1D53E18; case 0x1D53E20u: goto L_1D53E20; case 0x1D53E2Cu: goto L_1D53E2C; case 0x1D53E53u: goto L_1D53E53; case 0x1D53E56u: goto L_1D53E56; case 0x1D53E5Bu: goto L_1D53E5B; case 0x1D53E80u: goto L_1D53E80; case 0x1D53E86u: goto L_1D53E86; case 0x1D53EA5u: goto L_1D53EA5; case 0x1D53EB1u: goto L_1D53EB1; case 0x1D53EBDu: goto L_1D53EBD; case 0x1D53EE5u: goto L_1D53EE5; case 0x1D53EE8u: goto L_1D53EE8; case 0x1D53EEDu: goto L_1D53EED; case 0x1D53F02u: goto L_1D53F02; case 0x1D53F15u: goto L_1D53F15; case 0x1D53F18u: goto L_1D53F18; case 0x1D53F1Eu: goto L_1D53F1E; case 0x1D53F21u: goto L_1D53F21; case 0x1D53F29u: goto L_1D53F29; case 0x1D53F33u: goto L_1D53F33; case 0x1D53F3Cu: goto L_1D53F3C; case 0x1D53F4Du: goto L_1D53F4D; case 0x1D53F53u: goto L_1D53F53; case 0x1D53F64u: goto L_1D53F64; case 0x1D53F70u: goto L_1D53F70; case 0x1D53F9Cu: goto L_1D53F9C; case 0x1D53F9Fu: goto L_1D53F9F; case 0x1D53FA4u: goto L_1D53FA4; case 0x1D53FA6u: goto L_1D53FA6; case 0x1D53FABu: goto L_1D53FAB; case 0x1D53FC7u: goto L_1D53FC7; case 0x1D53FCCu: goto L_1D53FCC; case 0x1D53FD6u: goto L_1D53FD6; case 0x1D53FDBu: goto L_1D53FDB; case 0x1D53FECu: goto L_1D53FEC; case 0x1D53FF0u: goto L_1D53FF0; case 0x1D53FFCu: goto L_1D53FFC; case 0x1D54028u: goto L_1D54028; case 0x1D5402Bu: goto L_1D5402B; case 0x1D54030u: goto L_1D54030; case 0x1D54051u: goto L_1D54051; case 0x1D5405Au: goto L_1D5405A; case 0x1D5405Fu: goto L_1D5405F; case 0x1D5406Bu: goto L_1D5406B; case 0x1D54070u: goto L_1D54070; case 0x1D5407Cu: goto L_1D5407C; case 0x1D540A3u: goto L_1D540A3; case 0x1D540A6u: goto L_1D540A6; case 0x1D540ABu: goto L_1D540AB; case 0x1D540C0u: goto L_1D540C0; case 0x1D540D2u: goto L_1D540D2; case 0x1D540DAu: goto L_1D540DA; case 0x1D540E6u: goto L_1D540E6; case 0x1D540F7u: goto L_1D540F7; case 0x1D54101u: goto L_1D54101; case 0x1D5410Au: goto L_1D5410A; case 0x1D54110u: goto L_1D54110; case 0x1D5411Du: goto L_1D5411D; case 0x1D54127u: goto L_1D54127; case 0x1D54130u: goto L_1D54130; case 0x1D54149u: goto L_1D54149; case 0x1D54150u: goto L_1D54150; case 0x1D5415Bu: goto L_1D5415B; case 0x1D5415Eu: goto L_1D5415E; case 0x1D5416Fu: goto L_1D5416F; case 0x1D54177u: goto L_1D54177; case 0x1D54183u: goto L_1D54183; case 0x1D54188u: goto L_1D54188; case 0x1D54194u: goto L_1D54194; case 0x1D541A0u: goto L_1D541A0; case 0x1D541C7u: goto L_1D541C7; case 0x1D541CAu: goto L_1D541CA; case 0x1D541CFu: goto L_1D541CF; case 0x1D541E4u: goto L_1D541E4; case 0x1D541E9u: goto L_1D541E9; case 0x1D541ECu: goto L_1D541EC; case 0x1D541F7u: goto L_1D541F7; case 0x1D54200u: goto L_1D54200; case 0x1D54202u: goto L_1D54202; case 0x1D54207u: goto L_1D54207; case 0x1D54213u: goto L_1D54213; case 0x1D5421Fu: goto L_1D5421F; case 0x1D54246u: goto L_1D54246; case 0x1D54249u: goto L_1D54249; case 0x1D5424Eu: goto L_1D5424E; case 0x1D54267u: goto L_1D54267; case 0x1D54284u: goto L_1D54284; case 0x1D54290u: goto L_1D54290; case 0x1D54293u: goto L_1D54293; case 0x1D5429Fu: goto L_1D5429F; case 0x1D542B1u: goto L_1D542B1; case 0x1D542D0u: goto L_1D542D0; case 0x1D542E3u: goto L_1D542E3; case 0x1D542F4u: goto L_1D542F4; case 0x1D542F7u: goto L_1D542F7; case 0x1D54304u: goto L_1D54304; case 0x1D54348u: goto L_1D54348; case 0x1D54390u: goto L_1D54390; case 0x1D543A0u: goto L_1D543A0; case 0x1D543B0u: goto L_1D543B0; case 0x1D543CAu: goto L_1D543CA; case 0x1D543E2u: goto L_1D543E2; case 0x1D54422u: goto L_1D54422; case 0x1D54431u: goto L_1D54431; case 0x1D5443Du: goto L_1D5443D; case 0x1D54465u: goto L_1D54465; case 0x1D54468u: goto L_1D54468; case 0x1D5446Du: goto L_1D5446D; case 0x1D54491u: goto L_1D54491; case 0x1D54496u: goto L_1D54496; case 0x1D544A3u: goto L_1D544A3; case 0x1D544AFu: goto L_1D544AF; case 0x1D544D6u: goto L_1D544D6; case 0x1D544D9u: goto L_1D544D9; case 0x1D544DFu: goto L_1D544DF; case 0x1D54507u: goto L_1D54507; case 0x1D5450Au: goto L_1D5450A; case 0x1D54516u: goto L_1D54516; case 0x1D54520u: goto L_1D54520; case 0x1D5452Cu: goto L_1D5452C; case 0x1D54554u: goto L_1D54554; case 0x1D54557u: goto L_1D54557; case 0x1D5455Cu: goto L_1D5455C; case 0x1D5457Du: goto L_1D5457D; case 0x1D54589u: goto L_1D54589; case 0x1D54591u: goto L_1D54591; case 0x1D5459Bu: goto L_1D5459B; case 0x1D545A3u: goto L_1D545A3; case 0x1D545AEu: goto L_1D545AE; case 0x1D545B8u: goto L_1D545B8; case 0x1D545C4u: goto L_1D545C4; case 0x1D545D0u: goto L_1D545D0; case 0x1D545F8u: goto L_1D545F8; case 0x1D545FBu: goto L_1D545FB; case 0x1D54600u: goto L_1D54600; case 0x1D5461Fu: goto L_1D5461F; case 0x1D5462Bu: goto L_1D5462B; case 0x1D54637u: goto L_1D54637; case 0x1D54643u: goto L_1D54643; case 0x1D5464Eu: goto L_1D5464E; case 0x1D54657u: goto L_1D54657; case 0x1D54663u: goto L_1D54663; case 0x1D54667u: goto L_1D54667; case 0x1D54670u: goto L_1D54670; case 0x1D5467Eu: goto L_1D5467E; case 0x1D54685u: goto L_1D54685; case 0x1D5468Du: goto L_1D5468D; case 0x1D54692u: goto L_1D54692; case 0x1D5469Eu: goto L_1D5469E; case 0x1D546AEu: goto L_1D546AE; case 0x1D546BEu: goto L_1D546BE; case 0x1D546FAu: goto L_1D546FA; case 0x1D54709u: goto L_1D54709; case 0x1D54718u: goto L_1D54718; case 0x1D54720u: goto L_1D54720; case 0x1D5472Cu: goto L_1D5472C; case 0x1D54753u: goto L_1D54753; case 0x1D54756u: goto L_1D54756; case 0x1D5475Eu: goto L_1D5475E; case 0x1D5477Du: goto L_1D5477D; case 0x1D5478Cu: goto L_1D5478C; case 0x1D54794u: goto L_1D54794; case 0x1D54799u: goto L_1D54799; case 0x1D547A5u: goto L_1D547A5; case 0x1D547B0u: goto L_1D547B0; case 0x1D547BCu: goto L_1D547BC; case 0x1D547E3u: goto L_1D547E3; case 0x1D547E6u: goto L_1D547E6; case 0x1D547EBu: goto L_1D547EB; case 0x1D5480Cu: goto L_1D5480C; case 0x1D54818u: goto L_1D54818; case 0x1D54823u: goto L_1D54823; case 0x1D54834u: goto L_1D54834; case 0x1D5483Cu: goto L_1D5483C; case 0x1D54866u: goto L_1D54866; case 0x1D5486Eu: goto L_1D5486E; case 0x1D54871u: goto L_1D54871; case 0x1D5487Au: goto L_1D5487A; case 0x1D54898u: goto L_1D54898; case 0x1D5489Du: goto L_1D5489D; case 0x1D548A5u: goto L_1D548A5; case 0x1D548B0u: goto L_1D548B0; case 0x1D548B9u: goto L_1D548B9; case 0x1D548D0u: goto L_1D548D0; case 0x1D548D5u: goto L_1D548D5; case 0x1D548E1u: goto L_1D548E1; case 0x1D548EBu: goto L_1D548EB; case 0x1D5490Au: goto L_1D5490A; case 0x1D54950u: goto L_1D54950; case 0x1D54981u: goto L_1D54981; case 0x1D54987u: goto L_1D54987; case 0x1D5498Bu: goto L_1D5498B; case 0x1D54992u: goto L_1D54992; case 0x1D5499Bu: goto L_1D5499B; case 0x1D549A6u: goto L_1D549A6; case 0x1D549CCu: goto L_1D549CC; case 0x1D549D0u: goto L_1D549D0; case 0x1D549E3u: goto L_1D549E3; case 0x1D549E9u: goto L_1D549E9; case 0x1D549F0u: goto L_1D549F0; case 0x1D54A0Du: goto L_1D54A0D; case 0x1D54A2Du: goto L_1D54A2D; case 0x1D54A40u: goto L_1D54A40; case 0x1D54A50u: goto L_1D54A50; case 0x1D54AA8u: goto L_1D54AA8; case 0x1D54ABBu: goto L_1D54ABB; case 0x1D54ABEu: goto L_1D54ABE; case 0x1D54AE9u: goto L_1D54AE9; case 0x1D54AF5u: goto L_1D54AF5; case 0x1D54AFEu: goto L_1D54AFE; case 0x1D54B08u: goto L_1D54B08; case 0x1D54B18u: goto L_1D54B18; case 0x1D54B55u: goto L_1D54B55; case 0x1D54B64u: goto L_1D54B64; case 0x1D54B73u: goto L_1D54B73; case 0x1D54B7Fu: goto L_1D54B7F; case 0x1D54BA7u: goto L_1D54BA7; case 0x1D54BAAu: goto L_1D54BAA; case 0x1D54BAFu: goto L_1D54BAF; case 0x1D54BD3u: goto L_1D54BD3; case 0x1D54BDDu: goto L_1D54BDD; case 0x1D54BE8u: goto L_1D54BE8; case 0x1D54BF1u: goto L_1D54BF1; case 0x1D54C13u: goto L_1D54C13; case 0x1D54C29u: goto L_1D54C29; case 0x1D54C50u: goto L_1D54C50; case 0x1D54C5Bu: goto L_1D54C5B; case 0x1D54C64u: goto L_1D54C64; case 0x1D54C7Eu: goto L_1D54C7E; case 0x1D54C80u: goto L_1D54C80; case 0x1D54CA2u: goto L_1D54CA2; case 0x1D54CB6u: goto L_1D54CB6; case 0x1D54CCFu: goto L_1D54CCF; case 0x1D54CD7u: goto L_1D54CD7; case 0x1D54D10u: goto L_1D54D10; case 0x1D54D55u: goto L_1D54D55; case 0x1D54D63u: goto L_1D54D63; case 0x1D54D74u: goto L_1D54D74; case 0x1D54D7Du: goto L_1D54D7D; case 0x1D54DA5u: goto L_1D54DA5; case 0x1D54DF5u: goto L_1D54DF5; case 0x1D54E0Eu: goto L_1D54E0E; case 0x1D54E11u: goto L_1D54E11; case 0x1D54E29u: goto L_1D54E29; case 0x1D54E73u: goto L_1D54E73; case 0x1D54E7Fu: goto L_1D54E7F; case 0x1D54E80u: goto L_1D54E80; case 0x1D54EA9u: goto L_1D54EA9; case 0x1D54EACu: goto L_1D54EAC; case 0x1D54ECBu: goto L_1D54ECB; case 0x1D54F0Fu: goto L_1D54F0F; case 0x1D54F2Cu: goto L_1D54F2C; case 0x1D54F33u: goto L_1D54F33; case 0x1D54F44u: goto L_1D54F44; case 0x1D54F4Cu: goto L_1D54F4C; case 0x1D54F73u: goto L_1D54F73; case 0x1D54F76u: goto L_1D54F76; case 0x1D54F7Bu: goto L_1D54F7B; case 0x1D54F99u: goto L_1D54F99; case 0x1D54FAAu: goto L_1D54FAA; case 0x1D54FB0u: goto L_1D54FB0; case 0x1D54FBCu: goto L_1D54FBC; case 0x1D54FE3u: goto L_1D54FE3; case 0x1D54FE6u: goto L_1D54FE6; case 0x1D54FEBu: goto L_1D54FEB; case 0x1D55009u: goto L_1D55009; case 0x1D5501Au: goto L_1D5501A; case 0x1D55020u: goto L_1D55020; case 0x1D5502Cu: goto L_1D5502C; case 0x1D55053u: goto L_1D55053; case 0x1D55056u: goto L_1D55056; case 0x1D5505Bu: goto L_1D5505B; case 0x1D55079u: goto L_1D55079; case 0x1D5508Au: goto L_1D5508A; case 0x1D55090u: goto L_1D55090; case 0x1D5509Cu: goto L_1D5509C; case 0x1D550C3u: goto L_1D550C3; case 0x1D550C6u: goto L_1D550C6; case 0x1D550CBu: goto L_1D550CB; case 0x1D550E9u: goto L_1D550E9; case 0x1D550FAu: goto L_1D550FA; case 0x1D55100u: goto L_1D55100; case 0x1D5510Cu: goto L_1D5510C; case 0x1D55133u: goto L_1D55133; case 0x1D55136u: goto L_1D55136; case 0x1D5513Bu: goto L_1D5513B; case 0x1D55159u: goto L_1D55159; case 0x1D55163u: goto L_1D55163; case 0x1D55174u: goto L_1D55174; case 0x1D55180u: goto L_1D55180; case 0x1D551A7u: goto L_1D551A7; case 0x1D551AAu: goto L_1D551AA; case 0x1D551AFu: goto L_1D551AF; case 0x1D551DBu: goto L_1D551DB; case 0x1D551E0u: goto L_1D551E0; case 0x1D551ECu: goto L_1D551EC; case 0x1D551F0u: goto L_1D551F0; case 0x1D551FCu: goto L_1D551FC; case 0x1D55223u: goto L_1D55223; case 0x1D55226u: goto L_1D55226; case 0x1D5522Bu: goto L_1D5522B; case 0x1D55257u: goto L_1D55257; case 0x1D5525Cu: goto L_1D5525C; case 0x1D55268u: goto L_1D55268; case 0x1D55270u: goto L_1D55270; case 0x1D5527Cu: goto L_1D5527C; case 0x1D552A3u: goto L_1D552A3; case 0x1D552A6u: goto L_1D552A6; case 0x1D552ABu: goto L_1D552AB; case 0x1D552D7u: goto L_1D552D7; case 0x1D552DCu: goto L_1D552DC; case 0x1D552E8u: goto L_1D552E8; case 0x1D552F0u: goto L_1D552F0; case 0x1D552FCu: goto L_1D552FC; case 0x1D55323u: goto L_1D55323; case 0x1D55326u: goto L_1D55326; case 0x1D5532Bu: goto L_1D5532B; case 0x1D5535Fu: goto L_1D5535F; case 0x1D55376u: goto L_1D55376; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D55510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(edx, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D5554C;
    goto L_1D55526;
L_1D55526:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D55547;
    goto L_1D5552C;
L_1D5552C:
    esp = (uint32_t)((uint32_t)(esp));
L_1D55530:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + esi)));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_1D55542;
    goto L_1D5553B;
L_1D5553B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + ecx*4), (uint32_t)(eax));
    ecx = (uint32_t)(inc32(ecx, &f));
L_1D55542:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1D55530;
    goto L_1D55547;
L_1D55547:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D55526;
    goto L_1D5554C;
L_1D5554C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D555B4;
    goto L_1D55599;
L_1D55599:
    esp = (uint32_t)((uint32_t)(esp));
L_1D555A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + edx)));
    TS32((uint32_t)(eax + edx*4 + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + edx*4 + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(eax + edx*4 + 0x4u));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1D555A0;
    goto L_1D555B4;
L_1D555B4:
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    esi = (uint32_t)((uint32_t)0xBu);
    esp = (uint32_t)((uint32_t)(esp));
L_1D555C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), edx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), edx, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1D555C0;
    goto L_1D555D1;
L_1D555D1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x48u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x50u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x58u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D55656;
    goto L_1D55623;
L_1D55623:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(esi);
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    esi = (uint32_t)(inc32(esi, &f));
L_1D55633:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(ecx)), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebx + ecx + 0xFFFFFFFCu), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, edi, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1D55633;
    goto L_1D55650;
L_1D55650:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1D55656:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D55675;
    goto L_1D5565B;
L_1D5565B:
    edx = (uint32_t)((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu));
L_1D55660:
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)((uint32_t)(esi + esi + 0x2u));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(eax + ecx*4)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + ecx*4 + 0xFFFFFFFCu), (uint32_t)(esi));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D55660;
    goto L_1D55675;
L_1D55675:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D5567C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D5567C:
    { SPILL(); rt_call(c, M32(0x1D731CCu)); return; }
}

void f_1D55682(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55682:
    { SPILL(); rt_call(c, M32(0x1D731C8u)); return; }
}

void f_1D55690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1DBB330u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1D60F80(c); return; }
}

void f_1D556B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D556B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1DBB338u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1D60F80(c); return; }
}

void f_1D556D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D556D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D556E7;
    goto L_1D556E1;
L_1D556E1:
    fpush(c, 0.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D556E7:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1DBB340u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1D556F6;
    goto L_1D556F0;
L_1D556F0:
    fpush(c, 1.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D556F6:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1D75E10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1DE15A0u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D55755;
    goto L_1D55735;
L_1D55735:
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
L_1D5573A:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1DBB35Cu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1DBB358u));
    fpush(c, MF64((uint32_t)(0x1DBB350u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1D60F80(c); return; }
L_1D55755:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D55762;
    goto L_1D5575D;
L_1D5575D:
    c->xmm[0] = c->xmm[1];
    goto L_1D55774;
L_1D55762:
    c->xmm[1].u[0] = M32((uint32_t)(0x1DBB348u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_1D5573A;
    goto L_1D55774;
L_1D55774:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1DBB344u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D557C6;
    goto L_1D557A5;
L_1D557A5:
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
L_1D557AA:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1DBB370u)));
    esp -= 4; M32(esp) = 0x1D557B8u; SPILL(); f_1D60F80(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1DBB368u));
    ST(0) = ST(0) - (double)MF32((uint32_t)(0x1DBB35Cu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D557C6:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D557D3;
    goto L_1D557CE;
L_1D557CE:
    c->xmm[0] = c->xmm[1];
    goto L_1D557E5;
L_1D557D3:
    c->xmm[1].u[0] = M32((uint32_t)(0x1DBB364u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_1D557AA;
    goto L_1D557E5;
L_1D557E5:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1DBB360u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1D757ECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1D55822;
    goto L_1D5581D;
L_1D5581D:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
L_1D55822:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    fpush(c, 1.0);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xCu));
    MF32((uint32_t)(ebp + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D5584E;
    goto L_1D5583F;
L_1D5583F:
    c->xmm[0].u[0] = M32((uint32_t)(0x1DBB398u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    goto L_1D5587A;
L_1D5584E:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1D7353Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1D55866;
    goto L_1D55857;
L_1D55857:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7580Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    goto L_1D5587A;
L_1D55866:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBB390u));
    ST(0) = MF64((uint32_t)(0x1DBAC30u)) - ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
L_1D5587A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1D55880:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E34u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp -= 4; M32(esp) = 0x1D55891u; SPILL(); f_1D60F80(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E10u));
    esp -= 4; M32(esp) = 0x1D5589Cu; SPILL(); f_1D60E60(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D558A4;
    goto L_1D558A0;
L_1D558A0:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D558B0;
L_1D558A4:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D558B0;
    goto L_1D558AB;
L_1D558AB:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1D558B0:
    TS8((uint32_t)(esi + 0x1DE59A0u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1D55880;
    goto L_1D558C2;
L_1D558C2:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_1D558D0;
L_1D558D0:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x1D7353Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBB388u));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    if ((f.cf || f.zf)) goto L_1D558F8;
    goto L_1D558EF;
L_1D558EF:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
L_1D558F8:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1D55918;
    goto L_1D55902;
L_1D55902:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1DBB398u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1D55932;
L_1D55918:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(1) = ST(1) - ST(0);
    fpush(c, 1.0);
    ST(1) = ST(0) - ST(1); fpop(c);
    ST(1) = ST(1) / ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBB380u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1DBAC30u));
L_1D55932:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x1D5593Au; SPILL(); f_1D60F80(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E10u));
    esp -= 4; M32(esp) = 0x1D55945u; SPILL(); f_1D60E60(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D5594D;
    goto L_1D55949;
L_1D55949:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D55959;
L_1D5594D:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D55959;
    goto L_1D55954;
L_1D55954:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1D55959:
    TS32((uint32_t)(esi*4 + 0x1DE05A0u), (uint32_t)(eax));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x400u, &f);
    if ((f.sf != f.of)) goto L_1D558D0;
    goto L_1D55970;
L_1D55970:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_1D55980;
L_1D55980:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D75E34u));
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1D55994u; SPILL(); f_1D60F80(c); RELOAD();
    MF32((uint32_t)(esi*4 + 0x1DDDDA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(0x1DBB338u)));
    esp -= 4; M32(esp) = 0x1D559A9u; SPILL(); f_1D60F80(c); RELOAD();
    MF32((uint32_t)(esi*4 + 0x1DDF1A0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(0x1DBB330u)));
    esp -= 4; M32(esp) = 0x1D559BEu; SPILL(); f_1D60F80(c); RELOAD();
    MF32((uint32_t)(esi*4 + 0x1DE15A0u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1D55980;
    goto L_1D559D1;
L_1D559D1:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    fpush(c, 1.0);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
L_1D559E0:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBB388u));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x1D559F1u; SPILL(); f_1D60F80(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79868u));
    esp -= 4; M32(esp) = 0x1D559FCu; SPILL(); f_1D60E60(c); RELOAD();
    TS32((uint32_t)(esi*4 + 0x1DDF5A0u), (uint32_t)(eax));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x400u, &f);
    if ((f.sf != f.of)) goto L_1D559E0;
    goto L_1D55A0F;
L_1D55A0F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D55A2E;
    goto L_1D55A24;
L_1D55A24:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D75FB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1D55A3B;
L_1D55A2E:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1D55A40;
    goto L_1D55A33;
L_1D55A33:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D79A3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1D55A3B:
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
L_1D55A40:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    fpush(c, 1.0);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
L_1D55A50:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBB378u));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x1D55A61u; SPILL(); f_1D60F80(c); RELOAD();
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi*4 + 0x1DE19A0u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1D55A94;
    goto L_1D55A8B;
L_1D55A8B:
    M32((uint32_t)(esi*4 + 0x1DE19A0u)) = c->xmm[3].u[0];
L_1D55A94:
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x1D75E10u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0x14u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D55ABD;
    goto L_1D55AB6;
L_1D55AB6:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_1D55AC7;
L_1D55ABD:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_1D55AC7:
    TS8((uint32_t)(esi + 0x1DDE1A0u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x1000u, &f);
    if ((f.sf != f.of)) goto L_1D55A50;
    goto L_1D55ADD;
L_1D55ADD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    ST(0) = ST(0) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[3].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(0x1DBB3A4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    ST(0) = ST(0) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1DBB3A4u));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(0x1D78020u)));
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1D764D8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, MF64((uint32_t)(0x1DBB3A8u)));
L_1D55BFB:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * ST(1);
    ST(0) = sin(ST(0)); c->c2 = 0;
    MF32((uint32_t)(eax*4 + 0x1DE5AACu)) = (float)ST(0); fpop(c);
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1D55BFB;
    goto L_1D55C18;
L_1D55C18:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(1) = ST(1) + ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    ST(0) = sqrt(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x1DBB3B4u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1D55CBE;
    goto L_1D55C8D;
L_1D55C8D:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1DBB3B0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = -ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D55CBE:
    ST(2) = ST(0); fpop(c);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = -ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1DBB3B0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = -ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D55D11u; SPILL(); f_1D605B0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x28u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 1.0);
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0x8u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(1) = ST(1) * ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 1.0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(1) = ST(1) - ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1D757ECu));
    ST(0) = ST(0) * ST(1);
    ST(1) = ST(1) * ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(0x1D757ECu)));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(1);
    fpush(c, 1.0);
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(1) = ST(1) * ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(0x1DE5EB0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D55DEF;
    goto L_1D55D9C;
L_1D55D9C:
    { uint32_t t_ = TL32((uint32_t)(0x1D7326Cu)); esp -= 4; M32(esp) = 0x1D55DA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1D55DB6;
    goto L_1D55DA8;
L_1D55DA8:
    { uint32_t v_ = 0x1DBB3BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73230u)); esp -= 4; M32(esp) = 0x1D55DB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D55DB6:
    TS8((uint32_t)(0x1DE5EB0u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1D55DC2u; SPILL(); f_1D55BE0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D55DE2u; SPILL(); f_1D55800(c); RELOAD();
    { uint32_t v_ = 0x31415926u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D55DECu; SPILL(); f_1D56810(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1D55DEF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x1D73540u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[1].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[1] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[3].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[2].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[2] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[6].f[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1D55F29u; SPILL(); f_1D55C30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x1D55F36u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D55F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x38u)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D55FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D55FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(0x1D7353Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1D55FF0:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0xFFFFFFECu), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFECu));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(edi + edx*4));
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu)) = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + ebx + 0xFFFFFFECu)) = c->xmm[3].u[0];
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D55FF0;
    goto L_1D56038;
L_1D56038:
    c->xmm[2].u[0] = M32((uint32_t)(0x1D75E00u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x1DBB3B4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(edx + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    edi = (uint32_t)(edi);
L_1D56050:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[4].u[0];
    ecx = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D56364;
    goto L_1D56065;
L_1D56065:
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D56157;
    goto L_1D5606E;
L_1D5606E:
    edi = (uint32_t)(edi);
L_1D56070:
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFF6Cu)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFF64u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF68u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1D560A6;
    goto L_1D56094;
L_1D56094:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[0].u[0];
L_1D560A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFF6Cu)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFF64u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF68u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1D560DD;
    goto L_1D560CA;
L_1D560CA:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[0].u[0];
L_1D560DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFF6Cu)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFF64u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF68u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1D56114;
    goto L_1D56101;
L_1D56101:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)((uint32_t)(ecx + 0x2u));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[0].u[0];
L_1D56114:
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFF6Cu)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFF64u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF68u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1D5614B;
    goto L_1D56138;
L_1D56138:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[0].u[0];
L_1D5614B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1D56070;
    goto L_1D56157;
L_1D56157:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1D5619C;
    goto L_1D5615C;
L_1D5615C:
    esp = (uint32_t)((uint32_t)(esp));
L_1D56160:
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFF6Cu)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFF64u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF68u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1D56196;
    goto L_1D56184;
L_1D56184:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[0].u[0];
L_1D56196:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D56160;
    goto L_1D5619C;
L_1D5619C:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D56364;
    goto L_1D561A5;
L_1D561A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + esi*4 + 0xFFFFFFECu)));
    ecx = (uint32_t)((uint32_t)(ebp + esi*4 + 0xFFFFFFECu));
    esi = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFF6Cu));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(eax + edx*4));
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + edx*4)) = c->xmm[3].u[0];
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D56240:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1D562F7;
    goto L_1D56248;
L_1D56248:
    ecx = (uint32_t)(M32((uint32_t)(ebp + esi*4 + 0xFFFFFFECu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFF6Cu));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax));
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(ecx)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ecx + 0x8u));
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ecx + 0xCu));
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ecx + 0x14u));
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ecx + 0x18u));
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ecx + 0x1Cu));
    M32((uint32_t)(ecx + 0x1Cu)) = c->xmm[5].u[0];
    M32((uint32_t)(ecx + edx*4)) = c->xmm[1].u[0];
L_1D562F7:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D56240;
    goto L_1D56301;
L_1D56301:
    edi = (uint32_t)(dec32(edi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D56050;
    goto L_1D5630B;
L_1D5630B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    edx = (uint32_t)(logic32(0, &f));
    goto L_1D56320;
L_1D56320:
    ecx = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + ecx + 0xFFFFFF7Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFF7Cu));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D56320;
    goto L_1D56352;
L_1D56352:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D56360u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D56364:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D56372u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


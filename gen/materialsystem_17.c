#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B6D1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6D1E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x1A64u);
    esp -= 4; M32(esp) = 0x1B6D1F0u; SPILL(); f_1B854E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ecx + 0x3u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x9Cu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6D271;
    goto L_1B6D213;
L_1B6D213:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x250u));
    edx = (uint32_t)((uint32_t)(esp + 0x650u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
L_1B6D230:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x3u);
    goto L_1B6D240;
L_1B6D240:
    fpush(c, (double)MF32((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6D240;
    goto L_1B6D262;
L_1B6D262:
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6D230;
    goto L_1B6D271;
L_1B6D271:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B6D632;
    goto L_1B6D27C;
L_1B6D27C:
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
L_1B6D28C:
    ecx = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x20u)), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x24u)), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x28u)), &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x98u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(esp + 0x58u));
    MF32((uint32_t)(esp + 0x94u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(esp + 0x130u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    MF32((uint32_t)(esp + 0x90u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x2u);
    goto L_1B6D310;
L_1B6D310:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)0x3u);
L_1B6D317:
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0);
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(edx + eax + 0xFFFFFFF8u)) = (float)ST(0);
    MF32((uint32_t)(esi + eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6D317;
    goto L_1B6D33D;
L_1B6D33D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6D310;
    goto L_1B6D347;
L_1B6D347:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6D36Au; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1B6D380:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6D38Bu; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6D380;
    goto L_1B6D399;
L_1B6D399:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x160u));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x268u));
    esp -= 4; M32(esp) = 0x1B6D3C7u; SPILL(); f_1B688C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B6E565;
    goto L_1B6D3E3;
L_1B6D3E3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x2Cu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1B6E565;
    goto L_1B6D3EE;
L_1B6D3EE:
    (void)logic32((uint32_t)(esi & esi), &f);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    if ((f.zf || f.sf != f.of)) goto L_1B6D590;
    goto L_1B6D3FC;
L_1B6D3FC:
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0xA54u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
L_1B6D40F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6D518;
    goto L_1B6D41A;
L_1B6D41A:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1B6D433:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x190u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x140u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x184u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x144u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x188u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x148u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x18Cu)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x14Cu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6D433;
    goto L_1B6D50D;
L_1B6D50D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x2Cu)));
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6D518:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1B6D57F;
    goto L_1B6D51C;
L_1B6D51C:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    ecx = (uint32_t)((uint32_t)(eax + edi));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0xA50u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1B6D53A:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x190u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x14Cu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6D53A;
    goto L_1B6D577;
L_1B6D577:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6D57F:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6D40F;
    goto L_1B6D590;
L_1B6D590:
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x140u)));
    eax = (uint32_t)(((uint8_t)edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x144u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    if (f.cf) goto L_1B6D5B5;
    goto L_1B6D5B0;
L_1B6D5B0:
    eax = (uint32_t)((uint32_t)0x8u);
L_1B6D5B5:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(ecx);
    esi = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_1B6D5CA;
    goto L_1B6D5C5;
L_1B6D5C5:
    esi = (uint32_t)((uint32_t)0x8u);
L_1B6D5CA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ecx, esi, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    if ((!f.zf && f.sf == f.of)) goto L_1B6D964;
    goto L_1B6D5F6;
L_1B6D5F6:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF64((uint32_t)(esp + 0x80u)) = ST(0); fpop(c);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x98u)));
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
    goto L_1B6D649;
L_1B6D632:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    goto L_1B6D28C;
L_1B6D641:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, 0.0);
L_1B6D649:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0);
    goto L_1B6D67E;
L_1B6D670:
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B6D67E:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6D690;
    goto L_1B6D687;
L_1B6D687:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6D69F;
    goto L_1B6D690;
L_1B6D690:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6D6A3;
    goto L_1B6D699;
L_1B6D699:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1B6D6A3;
L_1B6D69F:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B6D6A3:
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6D6C8;
    goto L_1B6D6BF;
L_1B6D6BF:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6D6D7;
    goto L_1B6D6C8;
L_1B6D6C8:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6D6D9;
    goto L_1B6D6D3;
L_1B6D6D3:
    ST(1) = ST(0); fpop(c);
    goto L_1B6D6DB;
L_1B6D6D7:
    ST(0) = ST(0); fpop(c);
L_1B6D6D9:
    ST(0) = ST(0); fpop(c);
L_1B6D6DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    MF32((uint32_t)(esp + 0x6Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6D702u; SPILL(); f_1B70B10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1F0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6D71Bu; SPILL(); f_1B70C70(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[1], 16);
    if ((f.zf || f.sf != f.of)) goto L_1B6D8EF;
    goto L_1B6D739;
L_1B6D739:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BE2840u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x850u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0xA90u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_1B6D77A;
L_1B6D772:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u)));
L_1B6D77A:
    (void)sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_1B6D8C0;
    goto L_1B6D78D;
L_1B6D78D:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + esi)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[2], 16);
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[1]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[2], 16);
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(esp + 0x1D0u));
    eax = (uint32_t)(edi);
    goto L_1B6D7E0;
L_1B6D7E0:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFC0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u)));
    c->xmm[5] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[3]; c->xmm[5].u[2] = s_.u[3]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[3]; c->xmm[3].u[1] = d_.u[3]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[1];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[3]; c->xmm[6].u[0] = d_.u[3]; c->xmm[6].u[1] = d_.u[3]; c->xmm[6].u[2] = s_.u[3]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x80u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[3]; c->xmm[3].u[1] = d_.u[3]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; c->xmm[2].u[0] = d_.u[3]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if (!f.zf) goto L_1B6D7E0;
    goto L_1B6D8C0;
L_1B6D8C0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[0], 16);
    if (!f.zf) goto L_1B6D772;
    goto L_1B6D8EF;
L_1B6D8EF:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1A54u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1A50u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1A58u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1A5Cu));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6D936;
    goto L_1B6D920;
L_1B6D920:
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    goto L_1B6D938;
L_1B6D936:
    ST(0) = ST(0); fpop(c);
L_1B6D938:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6D670;
    goto L_1B6D94F;
L_1B6D94F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6D641;
    goto L_1B6D962;
L_1B6D962:
    goto L_1B6D96C;
L_1B6D964:
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6D96C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6D99Fu; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1B6D9B5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6D9C0u; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6D9B5;
    goto L_1B6D9CE;
L_1B6D9CE:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6DB70;
    goto L_1B6D9D8;
L_1B6D9D8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0xA54u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
L_1B6D9F0:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6DAF6;
    goto L_1B6D9FB;
L_1B6D9FB:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)(ebx);
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
L_1B6DA14:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1D0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x140u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1C4u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x144u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1C8u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x148u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1CCu)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x14Cu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6DA14;
    goto L_1B6DAEE;
L_1B6DAEE:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6DAF6:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1B6DB5D;
    goto L_1B6DAFA;
L_1B6DAFA:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    ecx = (uint32_t)((uint32_t)(eax + edi));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0xA50u));
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
L_1B6DB18:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1D0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x14Cu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6DB18;
    goto L_1B6DB55;
L_1B6DB55:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6DB5D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6D9F0;
    goto L_1B6DB6E;
L_1B6DB6E:
    ST(0) = ST(0); fpop(c);
L_1B6DB70:
    fpush(c, (double)MF32((uint32_t)(esp + 0x138u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x3Cu)), &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x13Cu)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_1B6DEF4;
    goto L_1B6DB98;
L_1B6DB98:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x94u)));
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[0], 16);
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    MF64((uint32_t)(esp + 0x80u)) = ST(0); fpop(c);
L_1B6DBD0:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0);
    goto L_1B6DBF4;
L_1B6DBF0:
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
L_1B6DBF4:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6DC4A;
    goto L_1B6DBFF;
L_1B6DBFF:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6DC50;
    goto L_1B6DC12;
L_1B6DC12:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B6DC16:
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6DC3B;
    goto L_1B6DC32;
L_1B6DC32:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6DC61;
    goto L_1B6DC3B;
L_1B6DC3B:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6DC63;
    goto L_1B6DC46;
L_1B6DC46:
    ST(1) = ST(0); fpop(c);
    goto L_1B6DC65;
L_1B6DC4A:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6DC50:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6DC16;
    goto L_1B6DC5B;
L_1B6DC5B:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1B6DC16;
L_1B6DC61:
    ST(0) = ST(0); fpop(c);
L_1B6DC63:
    ST(0) = ST(0); fpop(c);
L_1B6DC65:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    MF32((uint32_t)(esp + 0x64u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6DC8Cu; SPILL(); f_1B70B10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1B0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6DCA5u; SPILL(); f_1B70C70(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[1], 16);
    if ((f.zf || f.sf != f.of)) goto L_1B6DE7F;
    goto L_1B6DCC3;
L_1B6DCC3:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BE2840u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x750u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0xA90u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    goto L_1B6DD08;
L_1B6DD00:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u)));
L_1B6DD08:
    (void)sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_1B6DE50;
    goto L_1B6DD1B;
L_1B6DD1B:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + esi)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[2], 16);
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[1]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[2], 16);
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(esp + 0x190u));
    eax = (uint32_t)(edi);
    goto L_1B6DD70;
L_1B6DD70:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFC0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u)));
    c->xmm[5] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[3]; c->xmm[5].u[2] = s_.u[3]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[3]; c->xmm[3].u[1] = d_.u[3]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[1];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[3]; c->xmm[6].u[0] = d_.u[3]; c->xmm[6].u[1] = d_.u[3]; c->xmm[6].u[2] = s_.u[3]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x80u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[3]; c->xmm[3].u[1] = d_.u[3]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; c->xmm[2].u[0] = d_.u[3]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if (!f.zf) goto L_1B6DD70;
    goto L_1B6DE50;
L_1B6DE50:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[0], 16);
    if (!f.zf) goto L_1B6DD00;
    goto L_1B6DE7F;
L_1B6DE7F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1A54u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1A50u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1A58u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1A5Cu));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6DEC6;
    goto L_1B6DEB0;
L_1B6DEB0:
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    goto L_1B6DEC8;
L_1B6DEC6:
    ST(0) = ST(0); fpop(c);
L_1B6DEC8:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6DBF0;
    goto L_1B6DEDF;
L_1B6DEDF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6DBD0;
    goto L_1B6DEF2;
L_1B6DEF2:
    goto L_1B6DEF8;
L_1B6DEF4:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6DEF8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6DF2Bu; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1B6DF41:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6DF4Cu; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6DF41;
    goto L_1B6DF5A;
L_1B6DF5A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6E10E;
    goto L_1B6DF65;
L_1B6DF65:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0xA54u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1B6DF7A:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6E090;
    goto L_1B6DF85;
L_1B6DF85:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    ecx = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1B6DF9E:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1D0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x180u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(2);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1C4u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x184u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(2);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1C8u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x188u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(2);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1CCu)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x18Cu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(2);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6DF9E;
    goto L_1B6E088;
L_1B6E088:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6E090:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1B6E0FB;
    goto L_1B6E094;
L_1B6E094:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0xA50u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1B6E0B2:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1D0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x18Cu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(2);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6E0B2;
    goto L_1B6E0F3;
L_1B6E0F3:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6E0FB:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6DF7A;
    goto L_1B6E10C;
L_1B6E10C:
    ST(0) = ST(0); fpop(c);
L_1B6E10E:
    fpush(c, (double)MF32((uint32_t)(esp + 0x130u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x3Cu)), &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x134u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_1B6E494;
    goto L_1B6E136;
L_1B6E136:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x90u)));
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[0], 16);
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(esp + 0xD0u), &c->xmm[0], 16);
    MF64((uint32_t)(esp + 0x80u)) = ST(0); fpop(c);
L_1B6E16E:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0);
    goto L_1B6E194;
L_1B6E190:
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
L_1B6E194:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6E1EA;
    goto L_1B6E19F;
L_1B6E19F:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6E1F0;
    goto L_1B6E1B2;
L_1B6E1B2:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B6E1B6:
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6E1DB;
    goto L_1B6E1D2;
L_1B6E1D2:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6E201;
    goto L_1B6E1DB;
L_1B6E1DB:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6E203;
    goto L_1B6E1E6;
L_1B6E1E6:
    ST(1) = ST(0); fpop(c);
    goto L_1B6E205;
L_1B6E1EA:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6E1F0:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6E1B6;
    goto L_1B6E1FB;
L_1B6E1FB:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1B6E1B6;
L_1B6E201:
    ST(0) = ST(0); fpop(c);
L_1B6E203:
    ST(0) = ST(0); fpop(c);
L_1B6E205:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6E22Cu; SPILL(); f_1B70B10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6E245u; SPILL(); f_1B70C70(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[1], 16);
    if ((f.zf || f.sf != f.of)) goto L_1B6E41F;
    goto L_1B6E263;
L_1B6E263:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BE2840u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x650u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0xA90u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    goto L_1B6E2A8;
L_1B6E2A0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u)));
L_1B6E2A8:
    (void)sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_1B6E3F0;
    goto L_1B6E2BB;
L_1B6E2BB:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + esi)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[2], 16);
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[1]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x100u), &c->xmm[2], 16);
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0xE0u), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(esp + 0x150u));
    eax = (uint32_t)(edi);
    goto L_1B6E310;
L_1B6E310:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFC0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x100u)));
    c->xmm[5] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[3]; c->xmm[5].u[2] = s_.u[3]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[3]; c->xmm[3].u[1] = d_.u[3]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[1];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[3]; c->xmm[6].u[0] = d_.u[3]; c->xmm[6].u[1] = d_.u[3]; c->xmm[6].u[2] = s_.u[3]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x80u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[3]; c->xmm[3].u[1] = d_.u[3]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; c->xmm[2].u[0] = d_.u[3]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if (!f.zf) goto L_1B6E310;
    goto L_1B6E3F0;
L_1B6E3F0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[0], 16);
    if (!f.zf) goto L_1B6E2A0;
    goto L_1B6E41F;
L_1B6E41F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1A54u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1A50u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1A58u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1A5Cu));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6E466;
    goto L_1B6E450;
L_1B6E450:
    fpush(c, (double)MF32((uint32_t)(esp + 0x58u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    goto L_1B6E468;
L_1B6E466:
    ST(0) = ST(0); fpop(c);
L_1B6E468:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6E190;
    goto L_1B6E47F;
L_1B6E47F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6E16E;
    goto L_1B6E492;
L_1B6E492:
    goto L_1B6E498;
L_1B6E494:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6E498:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6E4CBu; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1B6E4E1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6E4ECu; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6E4E1;
    goto L_1B6E4FA;
L_1B6E4FA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x160u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x268u));
    esp -= 4; M32(esp) = 0x1B6E524u; SPILL(); f_1B688C0(c); RELOAD();
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xB4u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x74u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x7Cu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x80u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x84u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
L_1B6E565:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B6E570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6E570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x2A74u);
    esp -= 4; M32(esp) = 0x1B6E580u; SPILL(); f_1B854E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ecx + 0x3u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6E601;
    goto L_1B6E5A0;
L_1B6E5A0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x260u));
    edx = (uint32_t)((uint32_t)(esp + 0x1660u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B6E5C0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x3u);
    goto L_1B6E5D0;
L_1B6E5D0:
    fpush(c, (double)MF32((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6E5D0;
    goto L_1B6E5F2;
L_1B6E5F2:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6E5C0;
    goto L_1B6E601;
L_1B6E601:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B6E88A;
    goto L_1B6E60C;
L_1B6E60C:
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
L_1B6E61C:
    ecx = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x20u)), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x24u)), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x28u)), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(esp + 0x78u));
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(sub32(esi, edi, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(sub32(edx, edi, &f));
    ebx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x2u);
L_1B6E693:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)0x3u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B6E6A0:
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esi + eax + 0xFFFFFFF8u)) = (float)ST(0);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6E6A0;
    goto L_1B6E6C6;
L_1B6E6C6:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6E693;
    goto L_1B6E6D0;
L_1B6E6D0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x84u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6E6F6u; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x160u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
    esp = (uint32_t)((uint32_t)(esp));
L_1B6E710:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6E71Bu; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6E710;
    goto L_1B6E729;
L_1B6E729:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edi = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x278u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B6E757u; SPILL(); f_1B688C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B6F086;
    goto L_1B6E773;
L_1B6E773:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x2Cu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1B6F086;
    goto L_1B6E77E;
L_1B6E77E:
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_1B6E78D;
    goto L_1B6E788;
L_1B6E788:
    eax = (uint32_t)((uint32_t)0x8u);
L_1B6E78D:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    esi = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_1B6E7A2;
    goto L_1B6E79D;
L_1B6E79D:
    esi = (uint32_t)((uint32_t)0x8u);
L_1B6E7A2:
    eax = (uint32_t)((uint32_t)(edi + 0x3u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ecx, esi, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    if ((!f.zf && f.sf == f.of)) goto L_1B6F000;
    goto L_1B6E7C2;
L_1B6E7C2:
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    MF64((uint32_t)(esp + 0x98u)) = ST(0); fpop(c);
    memcpy(MEM + (uint32_t)(esp + 0x130u), &c->xmm[0], 16);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC8u)));
    MF64((uint32_t)(esp + 0xF8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCCu)));
    MF64((uint32_t)(esp + 0x100u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC0u)));
    MF64((uint32_t)(esp + 0xF0u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x50u)));
    MF64((uint32_t)(esp + 0x70u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC4u)));
    MF64((uint32_t)(esp + 0xE8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xD0u)));
    MF64((uint32_t)(esp + 0x108u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x58u)));
    MF64((uint32_t)(esp + 0x68u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xD4u)));
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    esp = (uint32_t)((uint32_t)(esp));
L_1B6E840:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x98u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xF8u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6E86C;
    goto L_1B6E863;
L_1B6E863:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6E899;
    goto L_1B6E86C;
L_1B6E86C:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6E89D;
    goto L_1B6E875;
L_1B6E875:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x80u)) = (float)ST(0); fpop(c);
    goto L_1B6E8B8;
L_1B6E88A:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    goto L_1B6E61C;
L_1B6E899:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_1B6E89D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x80u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    goto L_1B6E8B8;
L_1B6E8B0:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6E8B8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x98u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x100u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6E8DC;
    goto L_1B6E8D3;
L_1B6E8D3:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6E8EB;
    goto L_1B6E8DC;
L_1B6E8DC:
    ST(1) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6E8ED;
    goto L_1B6E8E7;
L_1B6E8E7:
    ST(0) = ST(0); fpop(c);
    goto L_1B6E8EF;
L_1B6E8EB:
    ST(0) = ST(0); fpop(c);
L_1B6E8ED:
    ST(1) = ST(0); fpop(c);
L_1B6E8EF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    MF32((uint32_t)(esp + 0x84u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x84u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6E91Cu; SPILL(); f_1B70B10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1C0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6E935u; SPILL(); f_1B70C70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6EA2B;
    goto L_1B6E943;
L_1B6E943:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0x1A64u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
L_1B6E958:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6E9DB;
    goto L_1B6E95F;
L_1B6E95F:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x264u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)(ebx);
L_1B6E96D:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1A0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(2);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x194u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x198u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x19Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6E96D;
    goto L_1B6E9D7;
L_1B6E9D7:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6E9DB:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1B6EA18;
    goto L_1B6E9DF;
L_1B6E9DF:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x264u)));
    ecx = (uint32_t)((uint32_t)(eax + edi));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x1A60u));
L_1B6E9F2:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x1A0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(2);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6E9F2;
    goto L_1B6EA14;
L_1B6EA14:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6EA18:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6E958;
    goto L_1B6EA29;
L_1B6EA29:
    ST(0) = ST(0); fpop(c);
L_1B6EA2B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    goto L_1B6EA40;
L_1B6EA40:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xF0u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6EA7F;
    goto L_1B6EA5A;
L_1B6EA5A:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6EA85;
    goto L_1B6EA6D;
L_1B6EA6D:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B6EA71:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    goto L_1B6EAAA;
L_1B6EA7F:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6EA85:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6EA71;
    goto L_1B6EA90;
L_1B6EA90:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    goto L_1B6EAAA;
L_1B6EAA2:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, 0.0);
L_1B6EAAA:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xE8u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6EACB;
    goto L_1B6EAC2;
L_1B6EAC2:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6EADA;
    goto L_1B6EACB;
L_1B6EACB:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6EADC;
    goto L_1B6EAD6;
L_1B6EAD6:
    ST(1) = ST(0); fpop(c);
    goto L_1B6EADE;
L_1B6EADA:
    ST(0) = ST(0); fpop(c);
L_1B6EADC:
    ST(0) = ST(0); fpop(c);
L_1B6EADE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    MF32((uint32_t)(esp + 0x7Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x84u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6EB08u; SPILL(); f_1B70B10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x180u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6EB21u; SPILL(); f_1B70C70(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6EC49;
    goto L_1B6EB2F;
L_1B6EB2F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32(0, &f));
L_1B6EB39:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6EBF3;
    goto L_1B6EB44;
L_1B6EB44:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x260u)));
    eax = (uint32_t)(ebx);
    { double v_ = ST(1); fpush(c, v_); }
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
L_1B6EB55:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x160u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(2);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, edx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + eax + 0x1A50u));
    MF32((uint32_t)(esp + eax + 0x650u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x154u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + eax + 0x1A54u));
    MF32((uint32_t)(esp + eax + 0x654u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x158u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + eax + 0x1A58u));
    MF32((uint32_t)(esp + eax + 0x658u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x15Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + eax + 0x1A5Cu));
    MF32((uint32_t)(esp + eax + 0x65Cu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6EB55;
    goto L_1B6EBEF;
L_1B6EBEF:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6EBF3:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1B6EC38;
    goto L_1B6EBF7;
L_1B6EBF7:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x260u)));
    eax = (uint32_t)((uint32_t)(edi + ecx));
    eax = (uint32_t)(add32(eax, eax, &f));
    { double v_ = ST(1); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, eax, &f));
L_1B6EC07:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x160u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(2);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + eax + 0x1A5Cu));
    MF32((uint32_t)(esp + eax + 0x65Cu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6EC07;
    goto L_1B6EC34;
L_1B6EC34:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6EC38:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B6EB39;
    goto L_1B6EC47;
L_1B6EC47:
    ST(0) = ST(0); fpop(c);
L_1B6EC49:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
L_1B6EC51:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x108u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6EC93;
    goto L_1B6EC6B;
L_1B6EC6B:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6EC99;
    goto L_1B6EC7E;
L_1B6EC7E:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B6EC82:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    goto L_1B6ECC8;
L_1B6EC93:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6EC99:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6EC82;
    goto L_1B6ECA4;
L_1B6ECA4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    goto L_1B6ECC8;
L_1B6ECC0:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, 0.0);
L_1B6ECC8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x50u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6ECE6;
    goto L_1B6ECDD;
L_1B6ECDD:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6ECF5;
    goto L_1B6ECE6;
L_1B6ECE6:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6ECF7;
    goto L_1B6ECF1;
L_1B6ECF1:
    ST(1) = ST(0); fpop(c);
    goto L_1B6ECF9;
L_1B6ECF5:
    ST(0) = ST(0); fpop(c);
L_1B6ECF7:
    ST(0) = ST(0); fpop(c);
L_1B6ECF9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    MF32((uint32_t)(esp + 0x8Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6ED26u; SPILL(); f_1B70B10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x200u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6ED3Fu; SPILL(); f_1B70C70(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x154u)));
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x60u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x4Cu)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x2A60u), &c->xmm[1], 16);
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    if ((f.zf || f.sf != f.of)) goto L_1B6EF1F;
    goto L_1B6ED67;
L_1B6ED67:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BE2840u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    ebx = (uint32_t)((uint32_t)(esp + 0x1860u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0x6A0u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    goto L_1B6EDA8;
L_1B6EDA0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u)));
L_1B6EDA8:
    (void)sub32(M32((uint32_t)(esp + 0x44u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x2A70u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_1B6EEF0;
    goto L_1B6EDBB;
L_1B6EDBB:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + esi)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x120u), &c->xmm[2], 16);
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[1]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x150u), &c->xmm[2], 16);
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(esp + 0x140u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esp + 0xC0u), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(esp + 0x1E0u));
    eax = (uint32_t)(edi);
    goto L_1B6EE10;
L_1B6EE10:
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFC0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x150u)));
    c->xmm[5] = c->xmm[2];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[3]; c->xmm[5].u[2] = s_.u[3]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x140u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[3]; c->xmm[3].u[1] = d_.u[3]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xC0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[1];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[3]; c->xmm[6].u[0] = d_.u[3]; c->xmm[6].u[1] = d_.u[3]; c->xmm[6].u[2] = s_.u[3]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x80u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[3]; c->xmm[3].u[1] = d_.u[3]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; c->xmm[2].u[0] = d_.u[3]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x2A70u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + 0x2A70u), &c->xmm[0], 16);
    if (!f.zf) goto L_1B6EE10;
    goto L_1B6EEF0;
L_1B6EEF0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x2A70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x2A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x2A60u), &c->xmm[0], 16);
    if (!f.zf) goto L_1B6EDA0;
    goto L_1B6EF1F;
L_1B6EF1F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2A64u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2A60u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2A68u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2A6Cu));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6EF88;
    goto L_1B6EF50;
L_1B6EF50:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    edi = (uint32_t)((uint32_t)0x2u);
L_1B6EF61:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_1B6EF70;
L_1B6EF70:
    fpush(c, (double)MF32((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6EF70;
    goto L_1B6EF7E;
L_1B6EF7E:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6EF61;
    goto L_1B6EF86;
L_1B6EF86:
    goto L_1B6EF8A;
L_1B6EF88:
    ST(0) = ST(0); fpop(c);
L_1B6EF8A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6ECC0;
    goto L_1B6EFA1;
L_1B6EFA1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6EC51;
    goto L_1B6EFB4;
L_1B6EFB4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6EAA2;
    goto L_1B6EFC7;
L_1B6EFC7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6EA40;
    goto L_1B6EFDA;
L_1B6EFDA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6E8B0;
    goto L_1B6EFED;
L_1B6EFED:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6E840;
    goto L_1B6F000;
L_1B6F000:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x84u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6F026u; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x160u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
    esp = (uint32_t)((uint32_t)(esp));
L_1B6F040:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6F04Bu; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6F040;
    goto L_1B6F059;
L_1B6F059:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x278u));
    esp -= 4; M32(esp) = 0x1B6F083u; SPILL(); f_1B688C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1B6F086:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B6F090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6F090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDE4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(esp + 0x7Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(ecx);
    if ((f.zf || f.sf != f.of)) goto L_1B6F104;
    goto L_1B6F0C7;
L_1B6F0C7:
    edx = (uint32_t)((uint32_t)(esp + 0x5F0u));
    ecx = (uint32_t)((uint32_t)(esp + 0x5F4u));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ebx);
L_1B6F0DC:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    ST(0) = ST(0) / ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6F0DC;
    goto L_1B6F100;
L_1B6F100:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B6F104:
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    M32((uint32_t)(esp + 0xBCu)) = (uint32_t)(eax);
    if ((!f.zf && f.sf == f.of)) goto L_1B6F168;
    goto L_1B6F11E;
L_1B6F11E:
    fpush(c, (double)MF32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebx*4));
    MF32((uint32_t)(esp + 0x94u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + eax*4 + 0xFFFFFFF0u)));
    MF32((uint32_t)(esp + 0x98u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(esp + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + eax*4 + 0xFFFFFFF4u)));
    MF32((uint32_t)(esp + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    MF32((uint32_t)(esp + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + eax*4 + 0xFFFFFFF8u)));
    MF32((uint32_t)(esp + 0xA8u)) = (float)ST(0); fpop(c);
    goto L_1B6F8C1;
L_1B6F168:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x5FCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x33u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xA08u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xB0u));
    M8((uint32_t)(esp + 0x3Fu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x1B6F19Au; SPILL(); f_1B6AE30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(esp + 0x23u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B6F1EE;
    goto L_1B6F1A4;
L_1B6F1A4:
    fpush(c, (double)MF32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebx*4));
    MF32((uint32_t)(esp + 0x94u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + eax*4 + 0xFFFFFFF0u)));
    MF32((uint32_t)(esp + 0x98u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(esp + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + eax*4 + 0xFFFFFFF4u)));
    MF32((uint32_t)(esp + 0xA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    MF32((uint32_t)(esp + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + eax*4 + 0xFFFFFFF8u)));
    MF32((uint32_t)(esp + 0xA8u)) = (float)ST(0); fpop(c);
    goto L_1B6F8C1;
L_1B6F1EE:
    fpush(c, (double)MF32((uint32_t)(0x1BE2950u)));
    MF32((uint32_t)(esp + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC0u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC4u)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC8u)));
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    fpush(c, 0.0);
    goto L_1B6F228;
L_1B6F222:
    ST(0) = ST(0); fpop(c);
L_1B6F224:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B6F228:
    fpush(c, (double)MF32((uint32_t)(0x1B9E6FCu)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x40u);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1BE29C0u)));
    edi = (uint32_t)((uint32_t)(esp + 0x3F0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0xF0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0x4F0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0x1F0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6F350;
    goto L_1B6F280;
L_1B6F280:
    ST(1) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esp + 0x9F0u));
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(esp + 0x68u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    MF64((uint32_t)(esp + 0x28u)) = ST(0);
    goto L_1B6F2A7;
L_1B6F2A1:
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6F2A7:
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(6); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(0) = ST(0) * ST(1);
    ST(4) = ST(4) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + ecx*4 + 0xF0u)) = (float)ST(0);
    MF32((uint32_t)(esp + ecx*4 + 0x3F0u)) = (float)ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(7);
    ST(4) = ST(4) - ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(6) = ST(6) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(5) = ST(0) - ST(5); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(1) = ST(0) - ST(1); fpop(c);
    { double v_ = ST(5); fpush(c, v_); }
    ST(6) = ST(6) * ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(4); fpush(c, v_); }
    ST(5) = ST(5) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(4) = ST(4) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + ecx*4 + 0x4F0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6F321;
    goto L_1B6F31D;
L_1B6F31D:
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0);
L_1B6F321:
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6F338;
    goto L_1B6F330;
L_1B6F330:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_1B6F33A;
L_1B6F338:
    ST(1) = ST(0); fpop(c);
L_1B6F33A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1B6F2A1;
    goto L_1B6F348;
L_1B6F348:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    fpush(c, 0.0);
L_1B6F350:
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE29B8u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0xB4u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + 0xB8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xB4u)));
    MF64((uint32_t)(esp + 0x80u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0xB8u)));
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0xE8u)) = ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(0);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    ST(0) = ST(5) / ST(0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf != f.of)) goto L_1B6F473;
    goto L_1B6F3B1;
L_1B6F3B1:
    edi = (uint32_t)((uint32_t)(esp + 0x1F0u));
    ST(4) = ST(0); fpop(c);
    edi = (uint32_t)(sub32(edi, esi, &f));
    { double v_ = ST(3); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)((uint32_t)(esp + 0xF0u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(esp + 0xF4u));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(esp + 0x24u)), &f));
    edi = (uint32_t)((uint32_t)(esp + 0x1F4u));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(esp + 0x24u)), &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edi);
L_1B6F3EC:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xF0u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) - ST(3);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + ecx*4 + 0xE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + ecx*4 + 0x1E0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xE4u)));
    ST(0) = ST(0) - ST(3);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + ecx*4 + 0xE4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + ecx*4 + 0x1E4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) - ST(3);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(edi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) - ST(3);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(edi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1B6F3EC;
    goto L_1B6F467;
L_1B6F467:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
L_1B6F473:
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_1B6F4B9;
    goto L_1B6F477;
L_1B6F477:
    ST(4) = ST(0); fpop(c);
    edx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esp + 0xF0u));
    { double v_ = ST(3); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
L_1B6F48A:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xF0u)));
    eax = (uint32_t)((uint32_t)(esp + ecx*4 + 0xF0u));
    ST(0) = ST(0) - ST(3);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, ebx, &f);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + edx)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + ecx*4 + 0x1ECu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6F48A;
    goto L_1B6F4B1;
L_1B6F4B1:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
L_1B6F4B9:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1BE2978u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fpush(c, MF64((uint32_t)(0x1BE29B0u)));
    ST(1) = ST(1) - ST(0);
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6F4F0;
    goto L_1B6F4EC;
L_1B6F4EC:
    ST(0) = ST(0); fpop(c);
    goto L_1B6F4F2;
L_1B6F4F0:
    ST(2) = ST(0); fpop(c);
L_1B6F4F2:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x3Cu));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6F509;
    goto L_1B6F505;
L_1B6F505:
    ST(2) = ST(0); fpop(c);
    goto L_1B6F50B;
L_1B6F509:
    ST(0) = ST(0); fpop(c);
L_1B6F50B:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    esi = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    goto L_1B6F545;
L_1B6F530:
    fpush(c, 0.0);
    esi = (uint32_t)((uint32_t)0x8u);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    goto L_1B6F545;
L_1B6F541:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
L_1B6F545:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)((uint32_t)(esp + 0x204u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    edx = (uint32_t)((uint32_t)(esp + 0x504u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x104u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6F57Au; SPILL(); f_1B68E70(c); RELOAD();
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6F5A8;
    goto L_1B6F592;
L_1B6F592:
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp + 0x64u)) = (float)ST(0); fpop(c);
    goto L_1B6F5AA;
L_1B6F5A8:
    ST(0) = ST(0); fpop(c);
L_1B6F5AA:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    fpush(c, MF64((uint32_t)(0x1BE29A8u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6F541;
    goto L_1B6F5C1;
L_1B6F5C1:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x34u));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6F530;
    goto L_1B6F5D4;
L_1B6F5D4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    fpush(c, MF64((uint32_t)(esp + 0xE8u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x80u)));
    ST(2) = ST(2) + ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x64u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fpush(c, MF64((uint32_t)(0x1BA0690u)));
    ST(0) = ST(0) + ST(1);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6F83B;
    goto L_1B6F61A;
L_1B6F61A:
    MF32((uint32_t)(esp + 0x8Cu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFFu, &f));
    MF32((uint32_t)(esp + 0xC0u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    MF32((uint32_t)(esp + 0xC4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    MF32((uint32_t)(esp + 0xC8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    MF32((uint32_t)(esp + 0xE0u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0xE4u)) = (float)ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(0) - ST(2); fpop(c);
    ST(1) = ST(1) / ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B6F708;
    goto L_1B6F6A2;
L_1B6F6A2:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].f[0] = (float)(int32_t)eax;
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    eax = (uint32_t)(logic32(0, &f));
L_1B6F6D7:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esp + eax + 0x3F0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].i[k_] = cvt_f2i(nearbyintf(s_.f[k_])); }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esp + eax + 0x2F0u), &c->xmm[6], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6F6D7;
    goto L_1B6F708;
L_1B6F708:
    fpush(c, 0.0);
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x74u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0);
    if ((f.zf || f.sf != f.of)) goto L_1B6F78E;
    goto L_1B6F720;
L_1B6F720:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)((uint32_t)(esp + 0x2F0u));
    eax = (uint32_t)((uint32_t)(esp + 0x9F4u));
    edx = (uint32_t)(sub32(edx, esi, &f));
L_1B6F734:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x2F0u)));
    esi = (uint32_t)((uint32_t)(edx + ecx*4));
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0x2F0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, ebx, &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x70u));
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x74u));
    MF32((uint32_t)(esp + 0x74u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x78u));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6F734;
    goto L_1B6F78E;
L_1B6F78E:
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6F222;
    goto L_1B6F7AB;
L_1B6F7AB:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x74u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    ST(0) = (double)MF32((uint32_t)(esp + 0x78u)) / ST(0);
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    MF64((uint32_t)(esp + 0x80u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(esp + 0x68u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    MF64((uint32_t)(esp + 0x28u)) = ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    esp -= 4; M32(esp) = 0x1B6F803u; SPILL(); f_1B861B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x80u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    ST(0) = MF64((uint32_t)(esp + 0x28u)) / ST(0);
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    fpush(c, 0.0);
    goto L_1B6F224;
L_1B6F83B:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0xC0u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x94u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xC4u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x98u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xC8u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x9Cu)));
    MF64((uint32_t)(esp + 0x80u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6F876:
    fpush(c, (double)MF32((uint32_t)(esp + eax + 0xE0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    { double v_ = ST(6); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + ST(6);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + eax + 0x90u)) = (float)ST(0); fpop(c);
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + ST(4);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + eax + 0x98u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax + 0xA0u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6F876;
    goto L_1B6F8B5;
L_1B6F8B5:
    ST(0) = ST(0); fpop(c);
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6F8C1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(0x1B9A634u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esp + 0xA4u));
    fpush(c, 0.0);
    eax = (uint32_t)((uint32_t)(esp + 0xD0u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x28u)));
    esp -= 4; M32(esp) = 0x1B6F8F3u; SPILL(); f_1B6A450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B6F93C;
    goto L_1B6F8FC;
L_1B6F8FC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6F930u; SPILL(); f_1B6E570(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B6F93C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0xA4u)));
    esp -= 4; M32(esp) = 0x1B6F970u; SPILL(); f_1B6D1E0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B6F980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6F980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDC4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((f.zf || f.sf != f.of)) goto L_1B6F9D8;
    goto L_1B6F99F;
L_1B6F99F:
    edx = (uint32_t)((uint32_t)(esp + 0x5D0u));
    ecx = (uint32_t)((uint32_t)(esp + 0x5D4u));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    edi = (uint32_t)(ebx);
L_1B6F9B4:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    ST(0) = ST(0) / ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6F9B4;
    goto L_1B6F9D8;
L_1B6F9D8:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    ST(0) = ST(0); fpop(c);
    if ((!f.zf && f.sf == f.of)) goto L_1B6FA1D;
    goto L_1B6F9DF;
L_1B6F9DF:
    fpush(c, (double)MF32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebx*4));
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*4 + 0xFFFFFFF0u)));
    MF32((uint32_t)(esp + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*4 + 0xFFFFFFF4u)));
    MF32((uint32_t)(esp + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    MF32((uint32_t)(esp + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*4 + 0xFFFFFFF8u)));
    MF32((uint32_t)(esp + 0x84u)) = (float)ST(0); fpop(c);
    goto L_1B701A2;
L_1B6FA1D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x5DCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x27u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x9E8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8Cu));
    M8((uint32_t)(esp + 0x33u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x1B6FA52u; SPILL(); f_1B6AE30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(esp + 0x17u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B6FA9A;
    goto L_1B6FA5C;
L_1B6FA5C:
    fpush(c, (double)MF32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebx*4));
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*4 + 0xFFFFFFF0u)));
    MF32((uint32_t)(esp + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*4 + 0xFFFFFFF4u)));
    MF32((uint32_t)(esp + 0x7Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    MF32((uint32_t)(esp + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*4 + 0xFFFFFFF8u)));
    MF32((uint32_t)(esp + 0x84u)) = (float)ST(0); fpop(c);
    goto L_1B701A2;
L_1B6FA9A:
    fpush(c, (double)MF32((uint32_t)(0x1BE2950u)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    MF32((uint32_t)(esp + 0x6Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    fpush(c, (double)MF32((uint32_t)(esp + 0xA8u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xACu)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xB0u)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    goto L_1B6FAD2;
L_1B6FAD0:
    ST(0) = ST(0); fpop(c);
L_1B6FAD2:
    fpush(c, (double)MF32((uint32_t)(0x1B9E6FCu)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x40u);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1BE29C0u)));
    edi = (uint32_t)((uint32_t)(esp + 0x3D0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0xD0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0x4D0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0x2D0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6FBF2;
    goto L_1B6FB2A;
L_1B6FB2A:
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)((uint32_t)(esp + 0x9D0u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF64((uint32_t)(esp + 0x18u)) = ST(0);
    goto L_1B6FB4D;
L_1B6FB47:
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6FB4D:
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(6); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(0) = ST(0) * ST(1);
    ST(4) = ST(4) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + ecx*4 + 0xD0u)) = (float)ST(0);
    MF32((uint32_t)(esp + ecx*4 + 0x3D0u)) = (float)ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(7);
    ST(4) = ST(4) - ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(6) = ST(6) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(5) = ST(0) - ST(5); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(1) = ST(0) - ST(1); fpop(c);
    { double v_ = ST(5); fpush(c, v_); }
    ST(6) = ST(6) * ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(4); fpush(c, v_); }
    ST(5) = ST(5) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(4) = ST(4) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + ecx*4 + 0x4D0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6FBC7;
    goto L_1B6FBC3;
L_1B6FBC3:
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
L_1B6FBC7:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6FBDE;
    goto L_1B6FBD6;
L_1B6FBD6:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    goto L_1B6FBE0;
L_1B6FBDE:
    ST(1) = ST(0); fpop(c);
L_1B6FBE0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1B6FB47;
    goto L_1B6FBEE;
L_1B6FBEE:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6FBF2:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE29B8u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x98u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + 0x9Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x98u)));
    MF64((uint32_t)(esp + 0xA0u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x9Cu)));
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(0);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    if ((f.sf != f.of)) goto L_1B6FD10;
    goto L_1B6FC59;
L_1B6FC59:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    edi = (uint32_t)((uint32_t)(esp + 0x2D0u));
    { double v_ = ST(2); fpush(c, v_); }
    edi = (uint32_t)(sub32(edi, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + 0xD0u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(esp + 0xD4u));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f));
    edi = (uint32_t)((uint32_t)(esp + 0x2D4u));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
L_1B6FC91:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xD0u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) - ST(5);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + ecx*4 + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + ecx*4 + 0x2C0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xC4u)));
    ST(0) = ST(0) - ST(5);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + ecx*4 + 0xC4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + ecx*4 + 0x2C4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) - ST(5);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(edi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) - ST(5);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(edi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1B6FC91;
    goto L_1B6FD0C;
L_1B6FD0C:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6FD10:
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_1B6FD4B;
    goto L_1B6FD14;
L_1B6FD14:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    eax = (uint32_t)((uint32_t)(esp + 0xD0u));
    edx = (uint32_t)(sub32(edx, eax, &f));
L_1B6FD22:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + ecx*4 + 0xD0u));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, ebx, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + edx)));
    ST(0) = ST(0) * ST(3);
    MF32((uint32_t)(esp + ecx*4 + 0x2CCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6FD22;
    goto L_1B6FD49;
L_1B6FD49:
    ST(0) = ST(0); fpop(c);
L_1B6FD4B:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1BE2978u)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fpush(c, MF64((uint32_t)(0x1BE29B0u)));
    ST(1) = ST(1) - ST(0);
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6FD84;
    goto L_1B6FD80;
L_1B6FD80:
    ST(0) = ST(0); fpop(c);
    goto L_1B6FD86;
L_1B6FD84:
    ST(2) = ST(0); fpop(c);
L_1B6FD86:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6FD9F;
    goto L_1B6FD9B;
L_1B6FD9B:
    ST(0) = ST(0); fpop(c);
    goto L_1B6FDA1;
L_1B6FD9F:
    ST(1) = ST(0); fpop(c);
L_1B6FDA1:
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)0x8u);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
L_1B6FDB6:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    edi = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    goto L_1B6FDC7;
L_1B6FDC5:
    ST(0) = ST(0); fpop(c);
L_1B6FDC7:
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x2E0u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)((uint32_t)(esp + 0xE0u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x4E8u));
    esp -= 4; M32(esp) = 0x1B6FDFEu; SPILL(); f_1B6ACC0(c); RELOAD();
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6FE32;
    goto L_1B6FE16;
L_1B6FE16:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    goto L_1B6FE34;
L_1B6FE32:
    ST(1) = ST(0); fpop(c);
L_1B6FE34:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, MF64((uint32_t)(0x1BE29A8u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6FDC5;
    goto L_1B6FE4F;
L_1B6FE4F:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6FDB6;
    goto L_1B6FE60;
L_1B6FE60:
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, MF64((uint32_t)(esp + 0xA0u)));
    ST(2) = ST(2) + ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x58u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BA0690u)));
    ST(0) = ST(0) + ST(1);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B70134;
    goto L_1B6FE9F;
L_1B6FE9F:
    MF32((uint32_t)(esp + 0x6Cu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFFu, &f));
    MF32((uint32_t)(esp + 0xA8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    MF32((uint32_t)(esp + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF32((uint32_t)(esp + 0xB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    MF32((uint32_t)(esp + 0xC8u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x58u)));
    MF32((uint32_t)(esp + 0xCCu)) = (float)ST(0);
    MF64((uint32_t)(esp + 0xA0u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) - ST(2);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(3) = ST(0) / ST(3); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B7000A;
    goto L_1B6FF43;
L_1B6FF43:
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    fpush(c, 0.0);
L_1B6FF55:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x3D0u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1B6FF7E;
    goto L_1B6FF71;
L_1B6FF71:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + edi*4 + 0x1D0u)) = (float)ST(0);
    goto L_1B6FFE3;
L_1B6FF7E:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(4);
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B6FF9E;
    goto L_1B6FF8F;
L_1B6FF8F:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x1D0u)) = (float)ST(0); fpop(c);
    goto L_1B6FFE3;
L_1B6FF9E:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x2Cu));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6FFBFu; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esp + edi*4 + 0x1D0u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
    fpush(c, MF64((uint32_t)(esp + 0xA0u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B6FFE3:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x1D0u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ebx, &f);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    MF32((uint32_t)(esp + edi*4 + 0x1CCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6FF55;
    goto L_1B70004;
L_1B70004:
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    goto L_1B70010;
L_1B7000A:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
L_1B70010:
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0);
    if ((f.zf || f.sf != f.of)) goto L_1B70093;
    goto L_1B70026;
L_1B70026:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)((uint32_t)(esp + 0x1D0u));
    eax = (uint32_t)((uint32_t)(esp + 0x9D4u));
    edx = (uint32_t)(sub32(edx, esi, &f));
L_1B70039:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x1D0u)));
    esi = (uint32_t)((uint32_t)(edx + ecx*4));
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0x1D0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, ebx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x48u));
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4Cu));
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x50u));
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B70039;
    goto L_1B70093;
L_1B70093:
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6FAD0;
    goto L_1B700B2;
L_1B700B2:
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    ST(0) = (double)MF32((uint32_t)(esp + 0x50u)) / ST(0);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF64((uint32_t)(esp + 0x18u)) = ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    esp -= 4; M32(esp) = 0x1B70103u; SPILL(); f_1B861B0(c); RELOAD();
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    ST(0) = MF64((uint32_t)(esp + 0x18u)) / ST(0);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    goto L_1B6FAD2;
L_1B70134:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0xA8u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x70u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xACu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x74u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xB0u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B70163:
    fpush(c, (double)MF32((uint32_t)(esp + eax + 0xC8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(7);
    ST(0) = ST(0) + ST(6);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + eax + 0x6Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(5);
    ST(0) = ST(0) + ST(4);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + eax + 0x74u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax + 0x7Cu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B70163;
    goto L_1B70196;
L_1B70196:
    ST(0) = ST(0); fpop(c);
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B701A2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(0x1B9A634u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x80u));
    fpush(c, 0.0);
    edx = (uint32_t)((uint32_t)(esp + 0xB8u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B701D4u; SPILL(); f_1B6A450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B70215;
    goto L_1B701DD;
L_1B701DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B70209u; SPILL(); f_1B6C790(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B70215:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B70241u; SPILL(); f_1B6B520(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B70250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B70250:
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
    esp -= 4; M32(esp) = 0x1B70270u; SPILL(); f_1B833D0(c); RELOAD();
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x550u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B70284u; SPILL(); f_1B833D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x3Cu)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    fpush(c, 0.0);
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B703D1;
    goto L_1B702A5;
L_1B702A5:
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
L_1B702DC:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B702EE;
    goto L_1B702E2;
L_1B702E2:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B70312;
    goto L_1B702EE;
L_1B702EE:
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
L_1B70312:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B70324;
    goto L_1B70318;
L_1B70318:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B70349;
    goto L_1B70324;
L_1B70324:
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
L_1B70349:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B7035B;
    goto L_1B7034F;
L_1B7034F:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B70380;
    goto L_1B7035B;
L_1B7035B:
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
L_1B70380:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B70392;
    goto L_1B70386;
L_1B70386:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B703B7;
    goto L_1B70392;
L_1B70392:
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
L_1B703B7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B702DC;
    goto L_1B703C5;
L_1B703C5:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_1B703D1:
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_1B7042F;
    goto L_1B703D5;
L_1B703D5:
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
L_1B703F5:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B7040B;
    goto L_1B703FB;
L_1B703FB:
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    if (!f.zf) goto L_1B70425;
    goto L_1B7040B;
L_1B7040B:
    fpush(c, (double)MF32((uint32_t)(edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFFCu)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0);
L_1B70425:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B703F5;
    goto L_1B7042F;
L_1B7042F:
    (void)logic32((uint32_t)(esi & esi), &f);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_1B70794;
    goto L_1B7043B;
L_1B7043B:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1B70458;
    goto L_1B7043F;
L_1B7043F:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B70458;
    goto L_1B70445;
L_1B70445:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x24u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B70458;
    goto L_1B7044B;
L_1B7044B:
    fpush(c, (double)MF32((uint32_t)(0x1BE2840u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B70458:
    { uint32_t v_ = 0x1B68850u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x148u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7046Du; SPILL(); f_1B82F50(c); RELOAD();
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
    if ((f.cf || f.zf)) goto L_1B705F5;
    goto L_1B704CD;
L_1B704CD:
    fpush(c, 1.0);
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    ebx = (uint32_t)((uint32_t)(esp + 0x540u));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFFFu, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    goto L_1B704F4;
L_1B704F2:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B704F4:
    eax = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
L_1B704FF:
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1B70517;
    goto L_1B70505;
L_1B70505:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1B704FF;
    goto L_1B70513;
L_1B70513:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B7057C;
    goto L_1B70517;
L_1B70517:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (!f.zf) goto L_1B70566;
    goto L_1B70521;
L_1B70521:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B70578;
    goto L_1B7052E;
L_1B7052E:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (!f.zf) goto L_1B70566;
    goto L_1B70538;
L_1B70538:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B70578;
    goto L_1B70545;
L_1B70545:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (!f.zf) goto L_1B70566;
    goto L_1B7054F;
L_1B7054F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B70578;
    goto L_1B7055C;
L_1B7055C:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_1B70578;
    goto L_1B70566;
L_1B70566:
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    if ((!f.zf && f.sf == f.of)) goto L_1B7057E;
    goto L_1B70573;
L_1B70573:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B7057E;
L_1B70578:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_1B7057C:
    eax = (uint32_t)(logic32(0, &f));
L_1B7057E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B705D5;
    goto L_1B70582;
L_1B70582:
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
    goto L_1B705E1;
L_1B705D5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B705E1:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B704F2;
    goto L_1B705EF;
L_1B705EF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0); fpop(c);
L_1B705F5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    if (f.zf) goto L_1B70633;
    goto L_1B70602;
L_1B70602:
    eax = (uint32_t)((uint32_t)(esp + 0x544u));
    edx = (uint32_t)(ecx);
L_1B7060B:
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
    if (!f.zf) goto L_1B7060B;
    goto L_1B70633;
L_1B70633:
    (void)sub8(M8((uint32_t)(ebp + 0x28u)), (uint8_t)0x0u, &f);
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_1B70671;
    goto L_1B7063B;
L_1B7063B:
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
    esp -= 4; M32(esp) = 0x1B7066Fu; SPILL(); f_1B6F090(c); RELOAD();
    goto L_1B706A5;
L_1B70671:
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
    esp -= 4; M32(esp) = 0x1B706A5u; SPILL(); f_1B6F980(c); RELOAD();
L_1B706A5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
    edi = (uint32_t)((uint32_t)0x3u);
L_1B706B4:
    ecx = (uint32_t)(logic32(0, &f));
L_1B706B6:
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
    if ((f.sf != f.of)) goto L_1B706B6;
    goto L_1B706E9;
L_1B706E9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B706B4;
    goto L_1B706F1;
L_1B706F1:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1B70752;
    goto L_1B706F9;
L_1B706F9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, 0.0);
    ecx = (uint32_t)((uint32_t)(esp + 0x140u));
    edx = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(esp + 0x144u));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x148u));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
L_1B70725:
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
    if (!f.zf) goto L_1B70725;
    goto L_1B7074E;
L_1B7074E:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B70752:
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
    esp -= 4; M32(esp) = 0x1B7078Au; SPILL(); f_1B6AA90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B70794:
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
    esp -= 4; M32(esp) = 0x1B707BBu; SPILL(); f_1B833D0(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B707D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B707D0:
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
    esp -= 4; M32(esp) = 0x1B707F0u; SPILL(); f_1B833D0(c); RELOAD();
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x350u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B70804u; SPILL(); f_1B833D0(c); RELOAD();
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x3Cu)));
    esi = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B70AD5;
    goto L_1B7081E;
L_1B7081E:
    edi = (uint32_t)(edi);
L_1B70820:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x38u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1B70837;
    goto L_1B70827;
L_1B70827:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFF000000u), &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1B7084D;
    goto L_1B70837;
L_1B70837:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFF000000u), &f));
    M32((uint32_t)(esp + ebx*4 + 0x240u)) = (uint32_t)(edi);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
L_1B7084D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B70820;
    goto L_1B70854;
L_1B70854:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B70AD5;
    goto L_1B7085C;
L_1B7085C:
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_1B70877;
    goto L_1B70860;
L_1B70860:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1B70877;
    goto L_1B70864;
L_1B70864:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x24u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B70877;
    goto L_1B7086A;
L_1B7086A:
    fpush(c, (double)MF32((uint32_t)(0x1BE2840u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B70877:
    { uint32_t v_ = 0x1B68840u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x248u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7088Cu; SPILL(); f_1B82F50(c); RELOAD();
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
    if ((f.sf != f.of)) goto L_1B70964;
    goto L_1B708B8;
L_1B708B8:
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
L_1B708BC:
    esi = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x240u)));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1B708DD;
    goto L_1B708C7;
L_1B708C7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + eax*4 + 0x40u));
    MF32((uint32_t)(ecx)) = (float)ST(0);
    M32((uint32_t)(esp + eax*4 + 0x140u)) = (uint32_t)(esi);
    edx = (uint32_t)(esi);
    goto L_1B708E5;
L_1B708DD:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B708E5:
    esi = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x244u)));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1B70904;
    goto L_1B708F0;
L_1B708F0:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(esp + eax*4 + 0x40u));
    MF32((uint32_t)(ecx)) = (float)ST(0);
    M32((uint32_t)(esp + eax*4 + 0x140u)) = (uint32_t)(esi);
    edx = (uint32_t)(esi);
    goto L_1B7090A;
L_1B70904:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
L_1B7090A:
    esi = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x248u)));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1B70929;
    goto L_1B70915;
L_1B70915:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(esp + eax*4 + 0x40u));
    MF32((uint32_t)(ecx)) = (float)ST(0);
    M32((uint32_t)(esp + eax*4 + 0x140u)) = (uint32_t)(esi);
    edx = (uint32_t)(esi);
    goto L_1B7092F;
L_1B70929:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
L_1B7092F:
    esi = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x24Cu)));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1B7094E;
    goto L_1B7093A;
L_1B7093A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(esp + eax*4 + 0x40u));
    MF32((uint32_t)(ecx)) = (float)ST(0);
    M32((uint32_t)(esp + eax*4 + 0x140u)) = (uint32_t)(esi);
    edx = (uint32_t)(esi);
    goto L_1B70954;
L_1B7094E:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
L_1B70954:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1B708BC;
    goto L_1B70964;
L_1B70964:
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1B70A0C;
    goto L_1B7096C;
L_1B7096C:
    ST(1) = ST(0); fpop(c);
L_1B7096E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1B709CE;
    goto L_1B7097A;
L_1B7097A:
    fpush(c, (double)MF32((uint32_t)(0x1B9A634u)));
    edx = (uint32_t)((uint32_t)(esp + 0x344u));
L_1B70987:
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
    if (f.cf) goto L_1B70987;
    goto L_1B709CC;
L_1B709CC:
    ST(0) = ST(0); fpop(c);
L_1B709CE:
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
    if (f.zf) goto L_1B70A45;
    goto L_1B70A03;
L_1B70A03:
    esp -= 4; M32(esp) = 0x1B70A08u; SPILL(); f_1B6F090(c); RELOAD();
    goto L_1B70A4A;
L_1B70A0A:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B70A0C:
    ecx = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x240u)));
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_1B70A2B;
    goto L_1B70A17;
L_1B70A17:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + eax*4 + 0x40u)) = (float)ST(0);
    M32((uint32_t)(esp + eax*4 + 0x140u)) = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    goto L_1B70A37;
L_1B70A2B:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x40u)));
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x40u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B70A37:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1B70A0A;
    goto L_1B70A3E;
L_1B70A3E:
    ST(0) = ST(0); fpop(c);
    goto L_1B7096E;
L_1B70A45:
    esp -= 4; M32(esp) = 0x1B70A4Au; SPILL(); f_1B6F980(c); RELOAD();
L_1B70A4A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
    edi = (uint32_t)((uint32_t)0x3u);
    esp = (uint32_t)((uint32_t)(esp));
L_1B70A60:
    ecx = (uint32_t)(logic32(0, &f));
L_1B70A62:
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
    if ((f.sf != f.of)) goto L_1B70A62;
    goto L_1B70A95;
L_1B70A95:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B70A60;
    goto L_1B70A9D;
L_1B70A9D:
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
    esp -= 4; M32(esp) = 0x1B70ACBu; SPILL(); f_1B6A6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B70AD5:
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
    esp -= 4; M32(esp) = 0x1B70AFCu; SPILL(); f_1B833D0(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B70B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B70B10:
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
    if (f.pf) goto L_1B70B7C;
    goto L_1B70B75;
L_1B70B75:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1B70B7E;
L_1B70B7C:
    eax = (uint32_t)(logic32(0, &f));
L_1B70B7E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edx + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B70B98;
    goto L_1B70B91;
L_1B70B91:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1B70B9A;
L_1B70B98:
    eax = (uint32_t)(logic32(0, &f));
L_1B70B9A:
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) & ((uint8_t)eax)), &f)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x14u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B70BB2;
    goto L_1B70BAB;
L_1B70BAB:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1B70BB4;
L_1B70BB2:
    eax = (uint32_t)(logic32(0, &f));
L_1B70BB4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) & ((uint8_t)eax)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
L_1B70BC1:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x34u)));
    ebx = (uint32_t)((uint32_t)0x2u);
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
L_1B70BCE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(ecx + esi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp + 0x30u)) = ST(0);
    ST(0) = ST(0) / MF64((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B70BF0u; SPILL(); f_1B853B0(c); RELOAD();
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
    if (!f.zf) goto L_1B70C20;
    goto L_1B70C1C;
L_1B70C1C:
    ST(1) = ST(0); fpop(c);
    goto L_1B70C22;
L_1B70C20:
    ST(0) = ST(0); fpop(c);
L_1B70C22:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esi)) = (float)ST(0);
    fcompare(c, ST(0), MF64((uint32_t)(0x1BA13B0u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B70C41;
    goto L_1B70C39;
L_1B70C39:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1B9A634u)));
L_1B70C41:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B70BCE;
    goto L_1B70C58;
L_1B70C58:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B70BC1;
    goto L_1B70C64;
L_1B70C64:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B70C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B70C70:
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
    if (!f.sf) goto L_1B70CA6;
    goto L_1B70CA1;
L_1B70CA1:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFEu), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1B70CA6:
    if (f.zf) goto L_1B70CB1;
    goto L_1B70CA8;
L_1B70CA8:
    fpush(c, (double)MF32((uint32_t)(0x1BE2998u)));
    MF32((uint32_t)(edi + eax*4)) = (float)ST(0); fpop(c);
L_1B70CB1:
    esi = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(ebx, esi, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebx);
    if ((f.zf || f.sf != f.of)) goto L_1B70D3C;
    goto L_1B70CC5;
L_1B70CC5:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(eax*4 + 0x1BF8ED0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    goto L_1B70CE5;
L_1B70CE1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
L_1B70CE5:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edi));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(eax)));
    if ((f.sf == f.of)) goto L_1B70D05;
    goto L_1B70CFF;
L_1B70CFF:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B70D05:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + 0x44u));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B70D1Eu; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x1u, &f));
    MF32((uint32_t)(edi + esi*4)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ebx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B70CE1;
    goto L_1B70D3C;
L_1B70D3C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B70D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B70D50:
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

void f_1B70DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B70DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[5] = c->xmm[2];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x34u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[3].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x34u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x38u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[3].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x2Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[2].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[2].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x2Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0xCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[6].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[3].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B71280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B71290u; SPILL(); f_1B70DC0(c); RELOAD();
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B712A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B712A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1B7137F;
    goto L_1B7131D;
L_1B7131D:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0x38u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B7137F:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x38u)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B713E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B713E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1B713F6;
    goto L_1B713EF;
L_1B713EF:
    ecx = (uint32_t)((uint32_t)0x10u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_1B713F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x84u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1B71425;
    goto L_1B71423;
L_1B71423:
    edx = (uint32_t)(esi);
L_1B71425:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1B71434;
    goto L_1B71432;
L_1B71432:
    eax = (uint32_t)(edi);
L_1B71434:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1B7144C;
    goto L_1B71438;
L_1B71438:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1B7144C;
    goto L_1B7143F;
L_1B7143F:
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B7144C:
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1B71469;
    goto L_1B71450;
L_1B71450:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_1B71469;
    goto L_1B7145A;
L_1B7145A:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_1B71469:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(ebx + 0x3Cu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B717FDu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_1B71827;
    goto L_1B71823;
L_1B71823:
    eax = (uint32_t)(ecx);
    goto L_1B7184E;
L_1B71827:
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
L_1B7184E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B719C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B719C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B71A58u; SPILL(); f_1B72420(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esi + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi + 0x3Cu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE29C8u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    ST(0) = sin(ST(0)); c->c2 = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[1].u[0];
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(eax)) = (float)ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = -ST(0);
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x28u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    ST(1) = ST(1) - ST(0);
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    fpush(c, MF64((uint32_t)(0x1B9E6F0u)));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    ST(3) = ST(0) / ST(3); fpop(c);
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[0].u[0];
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(3);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(3) = ST(0) - ST(3); fpop(c);
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x24u)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(ebp + 0x14u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = ST(0) - ST(1); fpop(c);
    ST(1) = ST(1) / ST(0); fpop(c);
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x2Cu)));
    fpush(c, MF64((uint32_t)(ebp + 0x34u)));
    ST(0) = ST(1) - ST(0);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = ST(0) + ST(1);
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9E6F8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA17C0u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE29D0u));
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    ST(0) = tan(ST(0)); fpush(c, 1.0); c->c2 = 0;
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[0].u[0];
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(2) / ST(0);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) / MF64((uint32_t)(ebp + 0x14u));
    ST(1) = ST(1) / ST(0); fpop(c);
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(ebp + 0x24u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) / ST(0); fpop(c);
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = ST(0) + ST(1);
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA17C0u));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE29D0u));
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    ST(0) = tan(ST(0)); fpush(c, 1.0); c->c2 = 0;
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    fpush(c, MF64((uint32_t)(ebp + 0x14u)));
    ST(0) = ST(1) / ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B9A9FCu));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(ebp + 0x3Cu)));
    ST(1) = ST(1) * ST(0);
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = ST(0) - ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(ebp + 0x44u)));
    ST(1) = ST(1) * ST(0);
    ST(0) = ST(2) - ST(0);
    ST(3) = ST(3) * ST(0); fpop(c);
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ebp + 0x20u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B9A9FCu));
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(ebp + 0x20u)) = c->xmm[2].u[0];
    { double v_ = ST(0); fpush(c, v_); }
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0x10u));
    fpush(c, MF64((uint32_t)(ebp + 0x2Cu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    ST(1) = ST(1) * ST(0);
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    ST(0) = ST(3) - ST(0);
    ST(0) = ST(0) * ST(2);
    ST(1) = ST(1) - ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0x40u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(ebp + 0x34u)));
    ST(1) = ST(1) * ST(0);
    ST(3) = ST(3) - ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(1) = ST(1) - ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x20u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = ST(1) / ST(0);
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0x40u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0x40u));
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0x8u));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(ebp + 0x24u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9E6F8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    ST(2) = ST(2) * ST(0); fpop(c);
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[0].u[0];
    ST(1) = ST(1) / ST(0); fpop(c);
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B71DF7;
    goto L_1B71DF1;
L_1B71DF1:
    fpush(c, 0.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B71DF7:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1BE29E8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B71E06;
    goto L_1B71E00;
L_1B71E00:
    fpush(c, 1.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B71E06:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9A634u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1C1EBB8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    if ((f.cf || f.zf)) goto L_1B71E6F;
    goto L_1B71E48;
L_1B71E48:
    c->xmm[0] = c->xmm[1];
L_1B71E4B:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1BE2A2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x1BE2A28u));
L_1B71E5B:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1B71ED6;
    goto L_1B71E65;
L_1B71E65:
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B71E6F:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B71E81;
    goto L_1B71E74;
L_1B71E74:
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1BE2A24u));
    goto L_1B71E5B;
L_1B71E81:
    c->xmm[3].u[0] = M32((uint32_t)(0x1BE2A20u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B71EB7;
    goto L_1B71E8E;
L_1B71E8E:
    c->xmm[3].u[0] = M32((uint32_t)(0x1BE2A1Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B71EA5;
    goto L_1B71E9B;
L_1B71E9B:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1BE2A24u));
    goto L_1B71E5B;
L_1B71EA5:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1BE2A18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x1BE2A14u));
    goto L_1B71E5B;
L_1B71EB7:
    c->xmm[3].u[0] = M32((uint32_t)(0x1BE2A10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B71E4B;
    goto L_1B71EC4;
L_1B71EC4:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1BE2A0Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x1BE2A08u));
    goto L_1B71E5B;
L_1B71ED6:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B71EE0;
    goto L_1B71EDB;
L_1B71EDB:
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
L_1B71EE0:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B71F32;
    goto L_1B71F05;
L_1B71F05:
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
L_1B71F0A:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1BE2A04u));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1BE2A00u));
    fpush(c, MF64((uint32_t)(0x1BE29F8u)));
    esp -= 4; M32(esp) = 0x1B71F24u; SPILL(); f_1B82B70(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B71F2Du; SPILL(); f_1B71E30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B71F32:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B71F3F;
    goto L_1B71F3A;
L_1B71F3A:
    c->xmm[0] = c->xmm[1];
    goto L_1B71F51;
L_1B71F3F:
    c->xmm[1].u[0] = M32((uint32_t)(0x1BE29F0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_1B71F0A;
    goto L_1B71F51;
L_1B71F51:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1BE29ECu));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B71F6Au; SPILL(); f_1B71E30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B71F7E;
    goto L_1B71F7A;
L_1B71F7A:
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B71F7E:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B71F89;
    goto L_1B71F85;
L_1B71F85:
    fpush(c, 1.0);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B71F89:
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1C1B3B8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B71FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B71FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9EF24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1B71FC2;
    goto L_1B71FBD;
L_1B71FBD:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
L_1B71FC2:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    fpush(c, 1.0);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xCu));
    MF32((uint32_t)(ebp + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B71FEE;
    goto L_1B71FDF;
L_1B71FDF:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9EF20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    goto L_1B7201A;
L_1B71FEE:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1B994D4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B72006;
    goto L_1B71FF7;
L_1B71FF7:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9AC5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    goto L_1B7201A;
L_1B72006:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE2A48u));
    ST(0) = MF64((uint32_t)(0x1BE29B8u)) - ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
L_1B7201A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1B72020:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B996C8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp -= 4; M32(esp) = 0x1B72031u; SPILL(); f_1B82B70(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B9A634u));
    esp -= 4; M32(esp) = 0x1B7203Cu; SPILL(); f_1B831E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B72044;
    goto L_1B72040;
L_1B72040:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B72050;
L_1B72044:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B72050;
    goto L_1B7204B;
L_1B7204B:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B72050:
    TS8((uint32_t)(esi + 0x1C22FB8u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1B72020;
    goto L_1B72062;
L_1B72062:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_1B72070;
L_1B72070:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x1B994D4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE2A40u));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    if ((f.cf || f.zf)) goto L_1B72098;
    goto L_1B7208F;
L_1B7208F:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
L_1B72098:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B720B8;
    goto L_1B720A2;
L_1B720A2:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9EF20u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1B720D2;
L_1B720B8:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(1) = ST(1) - ST(0);
    fpush(c, 1.0);
    ST(1) = ST(0) - ST(1); fpop(c);
    ST(1) = ST(1) / ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE2A38u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1BE29B8u));
L_1B720D2:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x1B720DAu; SPILL(); f_1B82B70(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B9A634u));
    esp -= 4; M32(esp) = 0x1B720E5u; SPILL(); f_1B831E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B720ED;
    goto L_1B720E9;
L_1B720E9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B720F9;
L_1B720ED:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B720F9;
    goto L_1B720F4;
L_1B720F4:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B720F9:
    TS32((uint32_t)(esi*4 + 0x1C1DBB8u), (uint32_t)(eax));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x400u, &f);
    if ((f.sf != f.of)) goto L_1B72070;
    goto L_1B72110;
L_1B72110:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_1B72120;
L_1B72120:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B996C8u));
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1B72134u; SPILL(); f_1B82B70(c); RELOAD();
    MF32((uint32_t)(esi*4 + 0x1C1B3B8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(0x1BE29E0u)));
    esp -= 4; M32(esp) = 0x1B72149u; SPILL(); f_1B82B70(c); RELOAD();
    MF32((uint32_t)(esi*4 + 0x1C1C7B8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(0x1BE29D8u)));
    esp -= 4; M32(esp) = 0x1B7215Eu; SPILL(); f_1B82B70(c); RELOAD();
    MF32((uint32_t)(esi*4 + 0x1C1EBB8u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1B72120;
    goto L_1B72171;
L_1B72171:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    fpush(c, 1.0);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
L_1B72180:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE2A40u));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x1B72191u; SPILL(); f_1B82B70(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA13B0u));
    esp -= 4; M32(esp) = 0x1B7219Cu; SPILL(); f_1B831E0(c); RELOAD();
    TS32((uint32_t)(esi*4 + 0x1C1CBB8u), (uint32_t)(eax));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x400u, &f);
    if ((f.sf != f.of)) goto L_1B72180;
    goto L_1B721AF;
L_1B721AF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B721CE;
    goto L_1B721C4;
L_1B721C4:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1B721DB;
L_1B721CE:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B721E0;
    goto L_1B721D3;
L_1B721D3:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9EF0Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1B721DB:
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
L_1B721E0:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    fpush(c, 1.0);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
L_1B721F0:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE2A30u));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x1B72201u; SPILL(); f_1B82B70(c); RELOAD();
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi*4 + 0x1C1EFB8u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1B72234;
    goto L_1B7222B;
L_1B7222B:
    M32((uint32_t)(esi*4 + 0x1C1EFB8u)) = c->xmm[3].u[0];
L_1B72234:
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x1B9A634u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0x14u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B7225D;
    goto L_1B72256;
L_1B72256:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_1B72267;
L_1B7225D:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_1B72267:
    TS8((uint32_t)(esi + 0x1C1B7B8u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x1000u, &f);
    if ((f.sf != f.of)) goto L_1B721F0;
    goto L_1B7227D;
L_1B7227D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B72290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72290:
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
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(0x1BE2A58u));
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

void f_1B72310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72310:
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
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1BE2A58u));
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

void f_1B72380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(0x1B9E6F0u)));
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1BA17C0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, MF64((uint32_t)(0x1BE2A60u)));
L_1B7239B:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * ST(1);
    ST(0) = sin(ST(0)); c->c2 = 0;
    MF32((uint32_t)(eax*4 + 0x1C230C4u)) = (float)ST(0); fpop(c);
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1B7239B;
    goto L_1B723B8;
L_1B723B8:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B723D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B723D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    if (f.zf) goto L_1B723E5;
    goto L_1B723DC;
L_1B723DC:
    esp = (uint32_t)((uint32_t)(esp));
L_1B723E0:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    if (!f.zf) goto L_1B723E0;
    goto L_1B723E5;
L_1B723E5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B723F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B723F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B72401u; SPILL(); f_1B833D0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x28u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B72420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BE29C8u));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { double v_ = ST(0); fpush(c, v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = sin(ST(0)); c->c2 = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ecx + 0x20u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[6].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ecx + 0x24u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0x28u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x2Cu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B72580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(0x1C234C8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B725DF;
    goto L_1B7258C;
L_1B7258C:
    { uint32_t t_ = TL32((uint32_t)(0x1B99190u)); esp -= 4; M32(esp) = 0x1B72592u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1B725A6;
    goto L_1B72598;
L_1B72598:
    { uint32_t v_ = 0x1BE2A68u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991ECu)); esp -= 4; M32(esp) = 0x1B725A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B725A6:
    TS8((uint32_t)(0x1C234C8u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1B725B2u; SPILL(); f_1B72380(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B725D2u; SPILL(); f_1B71FA0(c); RELOAD();
    { uint32_t v_ = 0x31415926u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B725DCu; SPILL(); f_1B72610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1B725DF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B725F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B725F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B72606;
    goto L_1B725FF;
L_1B725FF:
L_1B72600:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B72600;
    goto L_1B72606;
L_1B72606:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B72610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(0x1BE2CC0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)0x1C23870u);
L_1B72624:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF0u));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFE00u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFC98u));
    edi = (uint32_t)((uint32_t)0x37u);
L_1B72642:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1B72657;
    goto L_1B72651;
L_1B72651:
    ST(0) = ST(0) + MF64((uint32_t)(0x1BE2CB8u));
L_1B72657:
    ecx = (uint32_t)(eax);
    ST(0) = ST(0) * ST(1);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x44BF19D3u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    MF32((uint32_t)(edx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0xBB40E62Du);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1B72680;
    goto L_1B7267A;
L_1B7267A:
    ST(0) = ST(0) + MF64((uint32_t)(0x1BE2CB8u));
L_1B72680:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x44BF19D3u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(edx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0xBB40E62Du);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B726A7;
    goto L_1B726A1;
L_1B726A1:
    ST(0) = ST(0) + MF64((uint32_t)(0x1BE2CB8u));
L_1B726A7:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x44BF19D3u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0xBB40E62Du);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1B726CD;
    goto L_1B726C7;
L_1B726C7:
    ST(0) = ST(0) + MF64((uint32_t)(0x1BE2CB8u));
L_1B726CD:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x44BF19D3u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0xBB40E62Du);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)(ecx);
    if (!f.zf) goto L_1B72642;
    goto L_1B726EB;
L_1B726EB:
    esi = (uint32_t)(add32(esi, (uint32_t)0x380u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(esi, (uint32_t)0x1C2A870u, &f);
    if ((f.sf != f.of)) goto L_1B72624;
    goto L_1B726FE;
L_1B726FE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B72710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9B25Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = 0x1B7271Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CCECu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C2A58Cu), (uint32_t)(eax));
    { uint32_t t_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = 0x1B7272Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1088u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C2A590u), (uint32_t)(eax));
    { uint32_t t_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = 0x1B7273Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9CCD8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C2A594u), (uint32_t)(eax));
    { uint32_t t_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = 0x1B7274Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x1C2C050u), (uint32_t)(eax));
    if (!f.zf) goto L_1B7276F;
    goto L_1B72758;
L_1B72758:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B72763u; SPILL(); f_1B7A510(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B7276Cu; SPILL(); f_1B72DC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B7276F:
    (void)sub32(TL32((uint32_t)(0x1C2A590u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B7279C;
    goto L_1B72778;
L_1B72778:
    (void)sub32(TL32((uint32_t)(0x1C2A58Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B7279C;
    goto L_1B72781;
L_1B72781:
    (void)sub32(TL32((uint32_t)(0x1C2A594u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B7279C;
    goto L_1B7278A;
L_1B7278A:
    (void)sub32(TL32((uint32_t)(0x1C2C050u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B7279C;
    goto L_1B72793;
L_1B72793:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B7279C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B727B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B727B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B727C3;
    goto L_1B727B9;
L_1B727B9:
    esp -= 4; M32(esp) = 0x1B727BEu; SPILL(); f_1B79420(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B727C3u; SPILL(); f_1B7A5D0(c); RELOAD();
L_1B727C3:
    TS32((uint32_t)(0x1C2A58Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C2A590u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C2A594u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B727F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B727F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B727FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B72810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72810:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B72819u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B72820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72820:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esp += 4; SPILL(); return;
}

void f_1B72830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72830:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2Eu)));
    esp += 4; SPILL(); return;
}

void f_1B72840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B728CA;
    goto L_1B7284E;
L_1B7284E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B72866;
    goto L_1B7285A;
L_1B7285A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B72879;
L_1B72866:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B7286F;
    goto L_1B7286A;
L_1B7286A:
    eax = (uint32_t)((uint32_t)0x8u);
L_1B7286F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B7289B;
    goto L_1B72873;
L_1B72873:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B72873;
    goto L_1B72879;
L_1B72879:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B7289B;
    goto L_1B7287D;
L_1B7287D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B72890;
    goto L_1B72881;
L_1B72881:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B72890;
    goto L_1B72886;
L_1B72886:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B7289B;
L_1B72890:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B72890;
    goto L_1B7289B;
L_1B7289B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B728C1;
    goto L_1B728B1;
L_1B728B1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B728B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B728C1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B728C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B728CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B728D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B728D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B7296F;
    goto L_1B728E2;
L_1B728E2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B728FA;
    goto L_1B728EE;
L_1B728EE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B7290D;
L_1B728FA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B72903;
    goto L_1B728FE;
L_1B728FE:
    eax = (uint32_t)((uint32_t)0x4u);
L_1B72903:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B7290D;
    goto L_1B72907;
L_1B72907:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B72907;
    goto L_1B7290D;
L_1B7290D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1B7293E;
    goto L_1B72914;
L_1B72914:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1B72924;
    goto L_1B72919;
L_1B72919:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B72924;
    goto L_1B72921;
L_1B72921:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1B7293E;
L_1B72924:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1B7296F;
    goto L_1B7292B;
L_1B7292B:
    goto L_1B72930;
L_1B72930:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1B72930;
    goto L_1B7293E;
L_1B7293E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B72966;
    goto L_1B72956;
L_1B72956:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B7295Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B72966:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B7296Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B7296F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B72980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B72999;
    goto L_1B7298A;
L_1B7298A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_1B72999;
    goto L_1B7298F;
L_1B7298F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B72999:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B729A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B729A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B729BF;
    goto L_1B729AA;
L_1B729AA:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2Eu)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1B729BF;
    goto L_1B729B2;
L_1B729B2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B729BF:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B729D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B729D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B72B0D;
    goto L_1B729EA;
L_1B729EA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B72A1B;
    goto L_1B729F7;
L_1B729F7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B72A1B;
    goto L_1B729FE;
L_1B729FE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B72A14;
    goto L_1B72A0C;
L_1B72A0C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1B72A14;
    goto L_1B72A10;
L_1B72A10:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_1B72A2B;
L_1B72A14:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1B72A2B;
L_1B72A1B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_1B72A2B:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B72A44;
    goto L_1B72A3C;
L_1B72A3C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1B72ACC;
    goto L_1B72A44;
L_1B72A44:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B72A4Cu; SPILL(); f_1B728D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B72A7D;
    goto L_1B72A59;
L_1B72A59:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B72A7D;
    goto L_1B72A60;
L_1B72A60:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B72A76;
    goto L_1B72A6E;
L_1B72A6E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1B72A76;
    goto L_1B72A72;
L_1B72A72:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_1B72A8D;
L_1B72A76:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1B72A8D;
L_1B72A7D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_1B72A8D:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B72AA2;
    goto L_1B72A9E;
L_1B72A9E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1B72ACC;
    goto L_1B72AA2;
L_1B72AA2:
    (void)sub32(TL32((uint32_t)(0x1C2A5C8u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1B72ABF;
    goto L_1B72AAB;
L_1B72AAB:
    TS32((uint32_t)(0x1C2A5C8u), (uint32_t)(add32(TL32((uint32_t)(0x1C2A5C8u)), edi, &f)));
    { uint32_t v_ = 0x1BA0B6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B72ABCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B72ABF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B72ACC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1B72B00;
    goto L_1B72AD6;
L_1B72AD6:
    (void)sub32(TL32((uint32_t)(0x1C2A5C4u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1B72ABF;
    goto L_1B72ADF;
L_1B72ADF:
    TS32((uint32_t)(0x1C2A5C4u), (uint32_t)(add32(TL32((uint32_t)(0x1C2A5C4u)), edi, &f)));
    { uint32_t v_ = 0x1BA0B38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B72AF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B72B00:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_1B72B1C;
L_1B72B0D:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*8 + 0x6u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_1B72B1C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B72B41;
    goto L_1B72B2D;
L_1B72B2D:
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B72B41:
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

void f_1B72B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B72BE6;
    goto L_1B72B73;
L_1B72B73:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1B72BE6;
    goto L_1B72B78;
L_1B72B78:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_1B72BE6;
    goto L_1B72B7E;
L_1B72B7E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(eax + edx*8 + 0x4u)), ((uint16_t)ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B72BE6;
    goto L_1B72B8C;
L_1B72B8C:
    ecx = (uint32_t)((uint32_t)(eax + edx*8 + 0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)(eax + edx*8 + 0x6u));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
    if (f.zf) goto L_1B72BB5;
    goto L_1B72BA8;
L_1B72BA8:
    ebx = (uint32_t)(edi);
    TS16((uint32_t)(eax + ebx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_1B72BB9;
L_1B72BB5:
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)ecx)));
L_1B72BB9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B72BCF;
    goto L_1B72BC3;
L_1B72BC3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)ecx));
    TS16((uint32_t)(eax + ecx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
    goto L_1B72BD3;
L_1B72BCF:
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
L_1B72BD3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x12u)), ((uint16_t)edx), &f)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B72BE6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B72BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B72C01u; SPILL(); f_1B72B60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1B72C2B;
    goto L_1B72C1B;
L_1B72C1B:
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    eax = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_1B72C3D;
L_1B72C2B:
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B72C3D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1B72C56;
    goto L_1B72C47;
L_1B72C47:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B72C56:
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(edx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B72C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72C70:
    fpush(c, 0.0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1BE2CD0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2CE8u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1BE2CDCu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x32u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(0x1B9A63Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(esi + 0x30u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B72CE5u; SPILL(); f_1B72580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B72CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B72CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B72D12;
    goto L_1B72D05;
L_1B72D05:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B72D12u; SPILL(); f_1B72840(c); RELOAD();
L_1B72D12:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B72D39;
    goto L_1B72D24;
L_1B72D24:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B72D36u; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B72D39:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B72D49;
    goto L_1B72D44;
L_1B72D44:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_1B72D49:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


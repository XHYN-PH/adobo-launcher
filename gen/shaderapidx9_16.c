#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D4CBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4CBA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x15E4u);
    esp -= 4; M32(esp) = 0x1D4CBB0u; SPILL(); f_1D62690(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((f.zf || f.sf != f.of)) goto L_1D4CBEB;
    goto L_1D4CBC3;
L_1D4CBC3:
    ecx = (uint32_t)((uint32_t)(esp + 0x1F0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1D4CBD0:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4CBD0;
    goto L_1D4CBEB;
L_1D4CBEB:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D4CF80;
    goto L_1D4CBF3;
L_1D4CBF3:
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
L_1D4CC03:
    ecx = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x24u)), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x28u)), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x2Cu)), &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0xACu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    MF32((uint32_t)(esp + 0xA8u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(esp + 0xD0u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    MF32((uint32_t)(esp + 0xA4u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x2u);
L_1D4CC80:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)0x3u);
L_1D4CC87:
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0);
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(edx + eax + 0xFFFFFFF8u)) = (float)ST(0);
    MF32((uint32_t)(esi + eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D4CC87;
    goto L_1D4CCAD;
L_1D4CCAD:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4CC80;
    goto L_1D4CCB7;
L_1D4CCB7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4CCDAu; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0xF0u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1D4CCF0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4CCFBu; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4CCF0;
    goto L_1D4CD09;
L_1D4CD09:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x100u));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x208u));
    esp -= 4; M32(esp) = 0x1D4CD37u; SPILL(); f_1D49F40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4DE07;
    goto L_1D4CD53;
L_1D4CD53:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x30u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1D4DE07;
    goto L_1D4CD5E;
L_1D4CD5E:
    ebx = (uint32_t)(logic32(0, &f));
    ST(0) = ST(0); fpop(c);
    (void)logic32((uint32_t)(esi & esi), &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    if ((f.zf || f.sf != f.of)) goto L_1D4CF11;
    goto L_1D4CD6E;
L_1D4CD6E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x6F0u));
    esi = (uint32_t)((uint32_t)(esp + 0x1F0u));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
L_1D4CD84:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4CE95;
    goto L_1D4CD8F;
L_1D4CD8F:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1D4CDA1:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x130u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x400u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE0u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFB00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x124u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE4u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFC00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x128u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE8u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFD00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x12Cu)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xECu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFE00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4CDA1;
    goto L_1D4CE8A;
L_1D4CE8A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x30u)));
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4CE95:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1D4CEFD;
    goto L_1D4CE99;
L_1D4CE99:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { double v_ = ST(3); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x5F0u));
L_1D4CEB2:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x130u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    (void)sub32(eax, edi, &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xECu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4CEB2;
    goto L_1D4CEF5;
L_1D4CEF5:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4CEFD:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1D4CD84;
    goto L_1D4CF11;
L_1D4CF11:
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xE0u)));
    eax = (uint32_t)(((uint8_t)edx));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0xE4u)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    if (f.cf) goto L_1D4CF36;
    goto L_1D4CF31;
L_1D4CF31:
    eax = (uint32_t)((uint32_t)0x8u);
L_1D4CF36:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(eax);
    ecx = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_1D4CF49;
    goto L_1D4CF44;
L_1D4CF44:
    ecx = (uint32_t)((uint32_t)0x8u);
L_1D4CF49:
    (void)sub32(eax, ecx, &f);
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((!f.zf && f.sf == f.of)) goto L_1D4D2BB;
    goto L_1D4CF61;
L_1D4CF61:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xACu)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x98u)) = ST(0); fpop(c);
    goto L_1D4CF98;
L_1D4CF80:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    goto L_1D4CC03;
L_1D4CF90:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fpush(c, 0.0);
L_1D4CF98:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    goto L_1D4CFD3;
L_1D4CFC0:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D4CFD3:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4CFE5;
    goto L_1D4CFDC;
L_1D4CFDC:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4CFF4;
    goto L_1D4CFE5;
L_1D4CFE5:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4CFF8;
    goto L_1D4CFEE;
L_1D4CFEE:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1D4CFF8;
L_1D4CFF4:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1D4CFF8:
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x98u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4D01D;
    goto L_1D4D014;
L_1D4D014:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4D02C;
    goto L_1D4D01D;
L_1D4D01D:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D4D02E;
    goto L_1D4D028;
L_1D4D028:
    ST(1) = ST(0); fpop(c);
    goto L_1D4D030;
L_1D4D02C:
    ST(0) = ST(0); fpop(c);
L_1D4D02E:
    ST(0) = ST(0); fpop(c);
L_1D4D030:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x7Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4D057u; SPILL(); f_1D52190(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x190u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4D070u; SPILL(); f_1D522F0(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x34u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1D4D089;
    goto L_1D4D085;
L_1D4D085:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
L_1D4D089:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1D4D266;
    goto L_1D4D098;
L_1D4D098:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(0x1DBABC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1F8u));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x6F0u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(eax);
L_1D4D0BD:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4D1DB;
    goto L_1D4D0CC;
L_1D4D0CC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(eax + ebx));
L_1D4D0DE:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x170u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0xFFFFFF00u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D116;
    goto L_1D4D110;
L_1D4D110:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D118;
L_1D4D116:
    ST(0) = ST(0); fpop(c);
L_1D4D118:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x174u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D14C;
    goto L_1D4D146;
L_1D4D146:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D14E;
L_1D4D14C:
    ST(0) = ST(0); fpop(c);
L_1D4D14E:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x178u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x100u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D186;
    goto L_1D4D180;
L_1D4D180:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D188;
L_1D4D186:
    ST(0) = ST(0); fpop(c);
L_1D4D188:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x17Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x200u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D1C0;
    goto L_1D4D1BA;
L_1D4D1BA:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D1C2;
L_1D4D1C0:
    ST(0) = ST(0); fpop(c);
L_1D4D1C2:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1D4D0DE;
    goto L_1D4D1D3;
L_1D4D1D3:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D1DB:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1D4D23C;
    goto L_1D4D1DF;
L_1D4D1DF:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x5F0u));
L_1D4D1F5:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x170u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D229;
    goto L_1D4D223;
L_1D4D223:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D22B;
L_1D4D229:
    ST(0) = ST(0); fpop(c);
L_1D4D22B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1D4D1F5;
    goto L_1D4D238;
L_1D4D238:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D23C:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4D0BD;
    goto L_1D4D262;
L_1D4D262:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D266:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4D28D;
    goto L_1D4D277;
L_1D4D277:
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x7Cu)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D28F;
L_1D4D28D:
    ST(0) = ST(0); fpop(c);
L_1D4D28F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4CFC0;
    goto L_1D4D2A6;
L_1D4D2A6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4CF90;
    goto L_1D4D2B9;
L_1D4D2B9:
    goto L_1D4D2C3;
L_1D4D2BB:
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D2C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x80u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4D2F9u; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0xF0u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1D4D310:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4D31Bu; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4D310;
    goto L_1D4D329;
L_1D4D329:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4D4DA;
    goto L_1D4D334;
L_1D4D334:
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    edx = (uint32_t)((uint32_t)(esp + 0x6F0u));
    esi = (uint32_t)((uint32_t)(esp + 0x1F0u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
L_1D4D34E:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4D45C;
    goto L_1D4D359;
L_1D4D359:
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1D4D36B:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x170u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x400u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE0u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFB00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x164u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE4u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFC00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x168u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE8u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFD00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x16Cu)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xECu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFE00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4D36B;
    goto L_1D4D454;
L_1D4D454:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D45C:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1D4D4C4;
    goto L_1D4D460;
L_1D4D460:
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { double v_ = ST(3); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x5F0u));
L_1D4D479:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x170u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    (void)sub32(eax, edi, &f);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xECu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4D479;
    goto L_1D4D4BC;
L_1D4D4BC:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D4C4:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1D4D34E;
    goto L_1D4D4D8;
L_1D4D4D8:
    ST(0) = ST(0); fpop(c);
L_1D4D4DA:
    fpush(c, (double)MF32((uint32_t)(esp + 0xD8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x4Cu)), &f);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0xDCu)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_1D4D843;
    goto L_1D4D502;
L_1D4D502:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x98u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xA8u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
L_1D4D51D:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x98u));
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    goto L_1D4D547;
L_1D4D540:
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
L_1D4D547:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4D59D;
    goto L_1D4D552;
L_1D4D552:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D5A3;
    goto L_1D4D565;
L_1D4D565:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1D4D569:
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4D58E;
    goto L_1D4D585;
L_1D4D585:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4D5B4;
    goto L_1D4D58E;
L_1D4D58E:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D4D5B6;
    goto L_1D4D599;
L_1D4D599:
    ST(1) = ST(0); fpop(c);
    goto L_1D4D5B8;
L_1D4D59D:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D4D5A3:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D569;
    goto L_1D4D5AE;
L_1D4D5AE:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1D4D569;
L_1D4D5B4:
    ST(0) = ST(0); fpop(c);
L_1D4D5B6:
    ST(0) = ST(0); fpop(c);
L_1D4D5B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x74u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4D5DFu; SPILL(); f_1D52190(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x150u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4D5F8u; SPILL(); f_1D522F0(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x34u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1D4D611;
    goto L_1D4D60D;
L_1D4D60D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
L_1D4D611:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1D4D7EE;
    goto L_1D4D620;
L_1D4D620:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    fpush(c, (double)MF32((uint32_t)(0x1DBABC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1F4u));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x6F0u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(eax);
L_1D4D645:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4D763;
    goto L_1D4D654;
L_1D4D654:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(ebx + eax));
L_1D4D666:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x130u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0xFFFFFF00u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D69E;
    goto L_1D4D698;
L_1D4D698:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D6A0;
L_1D4D69E:
    ST(0) = ST(0); fpop(c);
L_1D4D6A0:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x134u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D6D4;
    goto L_1D4D6CE;
L_1D4D6CE:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D6D6;
L_1D4D6D4:
    ST(0) = ST(0); fpop(c);
L_1D4D6D6:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x138u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x100u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D70E;
    goto L_1D4D708;
L_1D4D708:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D710;
L_1D4D70E:
    ST(0) = ST(0); fpop(c);
L_1D4D710:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x13Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x200u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D748;
    goto L_1D4D742;
L_1D4D742:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D74A;
L_1D4D748:
    ST(0) = ST(0); fpop(c);
L_1D4D74A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1D4D666;
    goto L_1D4D75B;
L_1D4D75B:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D763:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1D4D7C4;
    goto L_1D4D767;
L_1D4D767:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x5F0u));
L_1D4D77D:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x130u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4D7B1;
    goto L_1D4D7AB;
L_1D4D7AB:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D7B3;
L_1D4D7B1:
    ST(0) = ST(0); fpop(c);
L_1D4D7B3:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1D4D77D;
    goto L_1D4D7C0;
L_1D4D7C0:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D7C4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4D645;
    goto L_1D4D7EA;
L_1D4D7EA:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D7EE:
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4D815;
    goto L_1D4D7FF;
L_1D4D7FF:
    fpush(c, (double)MF32((uint32_t)(esp + 0x70u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x74u)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_1D4D817;
L_1D4D815:
    ST(0) = ST(0); fpop(c);
L_1D4D817:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4D540;
    goto L_1D4D82E;
L_1D4D82E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4D51D;
    goto L_1D4D841;
L_1D4D841:
    goto L_1D4D847;
L_1D4D843:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D847:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4D87Au; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0xF0u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1D4D890:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4D89Bu; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4D890;
    goto L_1D4D8A9;
L_1D4D8A9:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4DA5A;
    goto L_1D4D8B4;
L_1D4D8B4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    edx = (uint32_t)((uint32_t)(esp + 0x6F0u));
    esi = (uint32_t)((uint32_t)(esp + 0x1F4u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
L_1D4D8CE:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4D9DC;
    goto L_1D4D8D9;
L_1D4D8D9:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1D4D8EB:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x170u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x400u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x120u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFB00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x164u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x124u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFC00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x168u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x128u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFD00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x16Cu)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x12Cu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFE00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4D8EB;
    goto L_1D4D9D4;
L_1D4D9D4:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4D9DC:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1D4DA44;
    goto L_1D4D9E0;
L_1D4D9E0:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { double v_ = ST(3); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x5F0u));
L_1D4D9F9:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x170u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    (void)sub32(eax, edi, &f);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x12Cu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4D9F9;
    goto L_1D4DA3C;
L_1D4DA3C:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4DA44:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1D4D8CE;
    goto L_1D4DA58;
L_1D4DA58:
    ST(0) = ST(0); fpop(c);
L_1D4DA5A:
    fpush(c, (double)MF32((uint32_t)(esp + 0xD0u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x4Cu)), &f);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0xD4u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_1D4DDC3;
    goto L_1D4DA82;
L_1D4DA82:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x98u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xA4u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
L_1D4DA9D:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x98u));
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    goto L_1D4DAC7;
L_1D4DAC0:
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
L_1D4DAC7:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4DB1D;
    goto L_1D4DAD2;
L_1D4DAD2:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4DB23;
    goto L_1D4DAE5;
L_1D4DAE5:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1D4DAE9:
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4DB0E;
    goto L_1D4DB05;
L_1D4DB05:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4DB34;
    goto L_1D4DB0E;
L_1D4DB0E:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D4DB36;
    goto L_1D4DB19;
L_1D4DB19:
    ST(1) = ST(0); fpop(c);
    goto L_1D4DB38;
L_1D4DB1D:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D4DB23:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4DAE9;
    goto L_1D4DB2E;
L_1D4DB2E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1D4DAE9;
L_1D4DB34:
    ST(0) = ST(0); fpop(c);
L_1D4DB36:
    ST(0) = ST(0); fpop(c);
L_1D4DB38:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x6Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4DB5Fu; SPILL(); f_1D52190(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4DB78u; SPILL(); f_1D522F0(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x34u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1D4DB91;
    goto L_1D4DB8D;
L_1D4DB8D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
L_1D4DB91:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1D4DD6E;
    goto L_1D4DBA0;
L_1D4DBA0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(0x1DBABC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1F0u));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x6F0u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(eax);
L_1D4DBC5:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4DCE3;
    goto L_1D4DBD4;
L_1D4DBD4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(ebx + eax));
L_1D4DBE6:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xF0u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0xFFFFFF00u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4DC1E;
    goto L_1D4DC18;
L_1D4DC18:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4DC20;
L_1D4DC1E:
    ST(0) = ST(0); fpop(c);
L_1D4DC20:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xF4u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4DC54;
    goto L_1D4DC4E;
L_1D4DC4E:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4DC56;
L_1D4DC54:
    ST(0) = ST(0); fpop(c);
L_1D4DC56:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xF8u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x100u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4DC8E;
    goto L_1D4DC88;
L_1D4DC88:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4DC90;
L_1D4DC8E:
    ST(0) = ST(0); fpop(c);
L_1D4DC90:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xFCu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x200u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4DCC8;
    goto L_1D4DCC2;
L_1D4DCC2:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4DCCA;
L_1D4DCC8:
    ST(0) = ST(0); fpop(c);
L_1D4DCCA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1D4DBE6;
    goto L_1D4DCDB;
L_1D4DCDB:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4DCE3:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1D4DD44;
    goto L_1D4DCE7;
L_1D4DCE7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x5F0u));
L_1D4DCFD:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xF0u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4DD31;
    goto L_1D4DD2B;
L_1D4DD2B:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1D4DD33;
L_1D4DD31:
    ST(0) = ST(0); fpop(c);
L_1D4DD33:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1D4DCFD;
    goto L_1D4DD40;
L_1D4DD40:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4DD44:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4DBC5;
    goto L_1D4DD6A;
L_1D4DD6A:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4DD6E:
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4DD95;
    goto L_1D4DD7F;
L_1D4DD7F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_1D4DD97;
L_1D4DD95:
    ST(0) = ST(0); fpop(c);
L_1D4DD97:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4DAC0;
    goto L_1D4DDAE;
L_1D4DDAE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4DA9D;
    goto L_1D4DDC1;
L_1D4DDC1:
    goto L_1D4DDC7;
L_1D4DDC3:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4DDC7:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    MF32((uint32_t)(esp + 0x6Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x74u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x7Cu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
L_1D4DE07:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4DE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4DE10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x2604u);
    esp -= 4; M32(esp) = 0x1D4DE20u; SPILL(); f_1D62690(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    if ((f.zf || f.sf != f.of)) goto L_1D4DE5B;
    goto L_1D4DE33;
L_1D4DE33:
    ecx = (uint32_t)((uint32_t)(esp + 0x210u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1D4DE40:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4DE40;
    goto L_1D4DE5B;
L_1D4DE5B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D4E0B7;
    goto L_1D4DE63;
L_1D4DE63:
    fpush(c, (double)MF32((uint32_t)(edi)));
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
L_1D4DE73:
    ecx = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x24u)), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x28u)), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x2Cu)), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(esp + 0x88u));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(sub32(edi, esi, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)((uint32_t)(esp + 0xF0u));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)(edi);
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(sub32(edx, esi, &f));
    ebx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D4DEF0:
    eax = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)0x3u);
L_1D4DEF7:
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edi + eax + 0xFFFFFFF8u)) = (float)ST(0);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D4DEF7;
    goto L_1D4DF1D;
L_1D4DF1D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4DEF0;
    goto L_1D4DF27;
L_1D4DF27:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4DF4Du; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x110u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1D4DF63:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4DF6Eu; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4DF63;
    goto L_1D4DF7C;
L_1D4DF7C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x120u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x228u));
    esp -= 4; M32(esp) = 0x1D4DFAAu; SPILL(); f_1D49F40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4E854;
    goto L_1D4DFC6;
L_1D4DFC6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x30u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D4E854;
    goto L_1D4DFD1;
L_1D4DFD1:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    eax = (uint32_t)(((uint8_t)ecx));
    if (f.cf) goto L_1D4DFDE;
    goto L_1D4DFD9;
L_1D4DFD9:
    eax = (uint32_t)((uint32_t)0x8u);
L_1D4DFDE:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    ecx = (uint32_t)(((uint8_t)ecx));
    if (f.cf) goto L_1D4DFF1;
    goto L_1D4DFEC;
L_1D4DFEC:
    ecx = (uint32_t)((uint32_t)0x8u);
L_1D4DFF1:
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((!f.zf && f.sf == f.of)) goto L_1D4E854;
    goto L_1D4E001;
L_1D4E001:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    MF64((uint32_t)(esp + 0x78u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xF8u)));
    MF64((uint32_t)(esp + 0xE0u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xFCu)));
    MF64((uint32_t)(esp + 0xD0u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xF0u)));
    MF64((uint32_t)(esp + 0xD8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x58u)));
    MF64((uint32_t)(esp + 0x80u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xF4u)));
    MF64((uint32_t)(esp + 0xE8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x100u)));
    MF64((uint32_t)(esp + 0xA8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    MF64((uint32_t)(esp + 0x70u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x104u)));
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
L_1D4E070:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x78u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xE0u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4E099;
    goto L_1D4E090;
L_1D4E090:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4E0C6;
    goto L_1D4E099;
L_1D4E099:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E0CA;
    goto L_1D4E0A2;
L_1D4E0A2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x90u)) = (float)ST(0); fpop(c);
    goto L_1D4E0E8;
L_1D4E0B7:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    goto L_1D4DE73;
L_1D4E0C6:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_1D4E0CA:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x90u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    goto L_1D4E0E8;
L_1D4E0E0:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D4E0E8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x78u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xD0u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4E109;
    goto L_1D4E100;
L_1D4E100:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4E118;
    goto L_1D4E109;
L_1D4E109:
    ST(1) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E11A;
    goto L_1D4E114;
L_1D4E114:
    ST(0) = ST(0); fpop(c);
    goto L_1D4E11C;
L_1D4E118:
    ST(0) = ST(0); fpop(c);
L_1D4E11A:
    ST(1) = ST(0); fpop(c);
L_1D4E11C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x94u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4E149u; SPILL(); f_1D52190(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4E162u; SPILL(); f_1D522F0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4E273;
    goto L_1D4E170;
L_1D4E170:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    edi = (uint32_t)((uint32_t)(esp + 0x214u));
    ebx = (uint32_t)((uint32_t)(esp + 0x710u));
L_1D4E182:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4E219;
    goto L_1D4E18F;
L_1D4E18F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(edi)));
    { double v_ = ST(1); fpush(c, v_); }
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    ecx = (uint32_t)(ebx);
L_1D4E19C:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x150u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(2);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x400u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFB00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x144u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFC00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x148u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFD00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x14Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFE00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4E19C;
    goto L_1D4E215;
L_1D4E215:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4E219:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1D4E25F;
    goto L_1D4E221;
L_1D4E221:
    fpush(c, (double)MF32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x610u));
L_1D4E233:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x150u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(2);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4E233;
    goto L_1D4E25B;
L_1D4E25B:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4E25F:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1D4E182;
    goto L_1D4E271;
L_1D4E271:
    ST(0) = ST(0); fpop(c);
L_1D4E273:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(edx);
    goto L_1D4E280;
L_1D4E280:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x44u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x80u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xD8u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4E2C5;
    goto L_1D4E29D;
L_1D4E29D:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E2CB;
    goto L_1D4E2B0;
L_1D4E2B0:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1D4E2B4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    goto L_1D4E2F8;
L_1D4E2C5:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D4E2CB:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E2B4;
    goto L_1D4E2D6;
L_1D4E2D6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    goto L_1D4E2F8;
L_1D4E2F0:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fpush(c, 0.0);
L_1D4E2F8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x34u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x80u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xE8u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4E31C;
    goto L_1D4E313;
L_1D4E313:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4E32B;
    goto L_1D4E31C;
L_1D4E31C:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D4E32D;
    goto L_1D4E327;
L_1D4E327:
    ST(1) = ST(0); fpop(c);
    goto L_1D4E32F;
L_1D4E32B:
    ST(0) = ST(0); fpop(c);
L_1D4E32D:
    ST(0) = ST(0); fpop(c);
L_1D4E32F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x8Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4E35Cu; SPILL(); f_1D52190(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x130u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4E375u; SPILL(); f_1D522F0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4E4A4;
    goto L_1D4E383;
L_1D4E383:
    fpush(c, (double)MF32((uint32_t)(esp + 0x50u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)((uint32_t)(esp + 0x210u));
L_1D4E392:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4E44C;
    goto L_1D4E39D;
L_1D4E39D:
    fpush(c, (double)MF32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esi*4));
L_1D4E3AB:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x110u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(2);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x400u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx + 0x210u));
    MF32((uint32_t)(esp + ecx + 0x1210u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x104u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx + 0x310u));
    MF32((uint32_t)(esp + ecx + 0x1310u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x108u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx + 0x410u));
    MF32((uint32_t)(esp + ecx + 0x1410u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx + 0x510u));
    MF32((uint32_t)(esp + ecx + 0x1510u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4E3AB;
    goto L_1D4E448;
L_1D4E448:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4E44C:
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_1D4E493;
    goto L_1D4E450;
L_1D4E450:
    fpush(c, (double)MF32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_1D4E45F:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x110u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(2);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    (void)sub32(eax, ebx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx + 0x510u));
    MF32((uint32_t)(esp + ecx + 0x1510u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4E45F;
    goto L_1D4E48F;
L_1D4E48F:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4E493:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1D4E392;
    goto L_1D4E4A2;
L_1D4E4A2:
    ST(0) = ST(0); fpop(c);
L_1D4E4A4:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_1D4E4B0:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x3Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xA8u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4E4F2;
    goto L_1D4E4CA;
L_1D4E4CA:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E4F8;
    goto L_1D4E4DD;
L_1D4E4DD:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1D4E4E1:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x98u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(edx);
    goto L_1D4E528;
L_1D4E4F2:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D4E4F8:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E4E1;
    goto L_1D4E503;
L_1D4E503:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x98u)) = (float)ST(0); fpop(c);
    goto L_1D4E528;
L_1D4E520:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fpush(c, 0.0);
L_1D4E528:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x58u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4E546;
    goto L_1D4E53D;
L_1D4E53D:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4E555;
    goto L_1D4E546;
L_1D4E546:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D4E557;
    goto L_1D4E551;
L_1D4E551:
    ST(1) = ST(0); fpop(c);
    goto L_1D4E559;
L_1D4E555:
    ST(0) = ST(0); fpop(c);
L_1D4E557:
    ST(0) = ST(0); fpop(c);
L_1D4E559:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x9Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4E586u; SPILL(); f_1D52190(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1B0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4E59Fu; SPILL(); f_1D522F0(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x20u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1D4E5B8;
    goto L_1D4E5B4;
L_1D4E5B4:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_1D4E5B8:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1D4E795;
    goto L_1D4E5C7;
L_1D4E5C7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    fpush(c, (double)MF32((uint32_t)(0x1DBABC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x1710u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)(eax);
L_1D4E5EC:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4E70A;
    goto L_1D4E5FB;
L_1D4E5FB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(eax + ebx));
L_1D4E60D:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x190u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0xFFFFFF00u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E645;
    goto L_1D4E63F;
L_1D4E63F:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4E647;
L_1D4E645:
    ST(0) = ST(0); fpop(c);
L_1D4E647:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x194u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E67B;
    goto L_1D4E675;
L_1D4E675:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4E67D;
L_1D4E67B:
    ST(0) = ST(0); fpop(c);
L_1D4E67D:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x198u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x100u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E6B5;
    goto L_1D4E6AF;
L_1D4E6AF:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4E6B7;
L_1D4E6B5:
    ST(0) = ST(0); fpop(c);
L_1D4E6B7:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x19Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x200u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E6EF;
    goto L_1D4E6E9;
L_1D4E6E9:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4E6F1;
L_1D4E6EF:
    ST(0) = ST(0); fpop(c);
L_1D4E6F1:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1D4E60D;
    goto L_1D4E702;
L_1D4E702:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4E70A:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1D4E76B;
    goto L_1D4E70E;
L_1D4E70E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x1610u));
L_1D4E724:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x190u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4E758;
    goto L_1D4E752;
L_1D4E752:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1D4E75A;
L_1D4E758:
    ST(0) = ST(0); fpop(c);
L_1D4E75A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1D4E724;
    goto L_1D4E767;
L_1D4E767:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4E76B:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0xCu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x40u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D4E5EC;
    goto L_1D4E791;
L_1D4E791:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4E795:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4E7D8;
    goto L_1D4E7A6;
L_1D4E7A6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    esi = (uint32_t)((uint32_t)0x2u);
L_1D4E7B6:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D4E7C0:
    fpush(c, (double)MF32((uint32_t)(eax + edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D4E7C0;
    goto L_1D4E7CE;
L_1D4E7CE:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4E7B6;
    goto L_1D4E7D6;
L_1D4E7D6:
    goto L_1D4E7DA;
L_1D4E7D8:
    ST(0) = ST(0); fpop(c);
L_1D4E7DA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4E520;
    goto L_1D4E7F1;
L_1D4E7F1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4E4B0;
    goto L_1D4E804;
L_1D4E804:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4E2F0;
    goto L_1D4E817;
L_1D4E817:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4E280;
    goto L_1D4E82A;
L_1D4E82A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4E0E0;
    goto L_1D4E83D;
L_1D4E83D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4E070;
    goto L_1D4E850;
L_1D4E850:
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
L_1D4E854:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4E860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4E860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x1A64u);
    esp -= 4; M32(esp) = 0x1D4E870u; SPILL(); f_1D62690(c); RELOAD();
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
    if ((f.zf || f.sf != f.of)) goto L_1D4E8F1;
    goto L_1D4E893;
L_1D4E893:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x250u));
    edx = (uint32_t)((uint32_t)(esp + 0x650u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
L_1D4E8B0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x3u);
    goto L_1D4E8C0;
L_1D4E8C0:
    fpush(c, (double)MF32((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D4E8C0;
    goto L_1D4E8E2;
L_1D4E8E2:
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4E8B0;
    goto L_1D4E8F1;
L_1D4E8F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D4ECB2;
    goto L_1D4E8FC;
L_1D4E8FC:
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
L_1D4E90C:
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
    goto L_1D4E990;
L_1D4E990:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)0x3u);
L_1D4E997:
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
    if (!f.zf) goto L_1D4E997;
    goto L_1D4E9BD;
L_1D4E9BD:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4E990;
    goto L_1D4E9C7;
L_1D4E9C7:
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
    esp -= 4; M32(esp) = 0x1D4E9EAu; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1D4EA00:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4EA0Bu; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4EA00;
    goto L_1D4EA19;
L_1D4EA19:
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
    esp -= 4; M32(esp) = 0x1D4EA47u; SPILL(); f_1D49F40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D4FBE5;
    goto L_1D4EA63;
L_1D4EA63:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x2Cu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1D4FBE5;
    goto L_1D4EA6E;
L_1D4EA6E:
    (void)logic32((uint32_t)(esi & esi), &f);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    if ((f.zf || f.sf != f.of)) goto L_1D4EC10;
    goto L_1D4EA7C;
L_1D4EA7C:
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0xA54u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
L_1D4EA8F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4EB98;
    goto L_1D4EA9A;
L_1D4EA9A:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1D4EAB3:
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
    if ((f.sf != f.of)) goto L_1D4EAB3;
    goto L_1D4EB8D;
L_1D4EB8D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x2Cu)));
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4EB98:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1D4EBFF;
    goto L_1D4EB9C;
L_1D4EB9C:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    ecx = (uint32_t)((uint32_t)(eax + edi));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0xA50u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1D4EBBA:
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
    if ((f.sf != f.of)) goto L_1D4EBBA;
    goto L_1D4EBF7;
L_1D4EBF7:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4EBFF:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4EA8F;
    goto L_1D4EC10;
L_1D4EC10:
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x140u)));
    eax = (uint32_t)(((uint8_t)edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x144u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    if (f.cf) goto L_1D4EC35;
    goto L_1D4EC30;
L_1D4EC30:
    eax = (uint32_t)((uint32_t)0x8u);
L_1D4EC35:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(ecx);
    esi = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_1D4EC4A;
    goto L_1D4EC45;
L_1D4EC45:
    esi = (uint32_t)((uint32_t)0x8u);
L_1D4EC4A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ecx, esi, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    if ((!f.zf && f.sf == f.of)) goto L_1D4EFE4;
    goto L_1D4EC76;
L_1D4EC76:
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
    goto L_1D4ECC9;
L_1D4ECB2:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    goto L_1D4E90C;
L_1D4ECC1:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fpush(c, 0.0);
L_1D4ECC9:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0);
    goto L_1D4ECFE;
L_1D4ECF0:
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D4ECFE:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4ED10;
    goto L_1D4ED07;
L_1D4ED07:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4ED1F;
    goto L_1D4ED10;
L_1D4ED10:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4ED23;
    goto L_1D4ED19;
L_1D4ED19:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1D4ED23;
L_1D4ED1F:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1D4ED23:
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4ED48;
    goto L_1D4ED3F;
L_1D4ED3F:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4ED57;
    goto L_1D4ED48;
L_1D4ED48:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D4ED59;
    goto L_1D4ED53;
L_1D4ED53:
    ST(1) = ST(0); fpop(c);
    goto L_1D4ED5B;
L_1D4ED57:
    ST(0) = ST(0); fpop(c);
L_1D4ED59:
    ST(0) = ST(0); fpop(c);
L_1D4ED5B:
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
    esp -= 4; M32(esp) = 0x1D4ED82u; SPILL(); f_1D52190(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1F0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4ED9Bu; SPILL(); f_1D522F0(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[1], 16);
    if ((f.zf || f.sf != f.of)) goto L_1D4EF6F;
    goto L_1D4EDB9;
L_1D4EDB9:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D76520u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x850u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0xA90u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_1D4EDFA;
L_1D4EDF2:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u)));
L_1D4EDFA:
    (void)sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_1D4EF40;
    goto L_1D4EE0D;
L_1D4EE0D:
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
    goto L_1D4EE60;
L_1D4EE60:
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
    if (!f.zf) goto L_1D4EE60;
    goto L_1D4EF40;
L_1D4EF40:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[0], 16);
    if (!f.zf) goto L_1D4EDF2;
    goto L_1D4EF6F;
L_1D4EF6F:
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
    if (!f.zf) goto L_1D4EFB6;
    goto L_1D4EFA0;
L_1D4EFA0:
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    goto L_1D4EFB8;
L_1D4EFB6:
    ST(0) = ST(0); fpop(c);
L_1D4EFB8:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4ECF0;
    goto L_1D4EFCF;
L_1D4EFCF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4ECC1;
    goto L_1D4EFE2;
L_1D4EFE2:
    goto L_1D4EFEC;
L_1D4EFE4:
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4EFEC:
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
    esp -= 4; M32(esp) = 0x1D4F01Fu; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1D4F035:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4F040u; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4F035;
    goto L_1D4F04E;
L_1D4F04E:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4F1F0;
    goto L_1D4F058;
L_1D4F058:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0xA54u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
L_1D4F070:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4F176;
    goto L_1D4F07B;
L_1D4F07B:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)(ebx);
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
L_1D4F094:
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
    if ((f.sf != f.of)) goto L_1D4F094;
    goto L_1D4F16E;
L_1D4F16E:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4F176:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1D4F1DD;
    goto L_1D4F17A;
L_1D4F17A:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    ecx = (uint32_t)((uint32_t)(eax + edi));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0xA50u));
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
L_1D4F198:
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
    if ((f.sf != f.of)) goto L_1D4F198;
    goto L_1D4F1D5;
L_1D4F1D5:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4F1DD:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4F070;
    goto L_1D4F1EE;
L_1D4F1EE:
    ST(0) = ST(0); fpop(c);
L_1D4F1F0:
    fpush(c, (double)MF32((uint32_t)(esp + 0x138u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x3Cu)), &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x13Cu)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_1D4F574;
    goto L_1D4F218;
L_1D4F218:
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
L_1D4F250:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0);
    goto L_1D4F274;
L_1D4F270:
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
L_1D4F274:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4F2CA;
    goto L_1D4F27F;
L_1D4F27F:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4F2D0;
    goto L_1D4F292;
L_1D4F292:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1D4F296:
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4F2BB;
    goto L_1D4F2B2;
L_1D4F2B2:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4F2E1;
    goto L_1D4F2BB;
L_1D4F2BB:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D4F2E3;
    goto L_1D4F2C6;
L_1D4F2C6:
    ST(1) = ST(0); fpop(c);
    goto L_1D4F2E5;
L_1D4F2CA:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D4F2D0:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4F296;
    goto L_1D4F2DB;
L_1D4F2DB:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1D4F296;
L_1D4F2E1:
    ST(0) = ST(0); fpop(c);
L_1D4F2E3:
    ST(0) = ST(0); fpop(c);
L_1D4F2E5:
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
    esp -= 4; M32(esp) = 0x1D4F30Cu; SPILL(); f_1D52190(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1B0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4F325u; SPILL(); f_1D522F0(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[1], 16);
    if ((f.zf || f.sf != f.of)) goto L_1D4F4FF;
    goto L_1D4F343;
L_1D4F343:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D76520u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x750u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0xA90u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    goto L_1D4F388;
L_1D4F380:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u)));
L_1D4F388:
    (void)sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_1D4F4D0;
    goto L_1D4F39B;
L_1D4F39B:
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
    goto L_1D4F3F0;
L_1D4F3F0:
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
    if (!f.zf) goto L_1D4F3F0;
    goto L_1D4F4D0;
L_1D4F4D0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[0], 16);
    if (!f.zf) goto L_1D4F380;
    goto L_1D4F4FF;
L_1D4F4FF:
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
    if (!f.zf) goto L_1D4F546;
    goto L_1D4F530;
L_1D4F530:
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    goto L_1D4F548;
L_1D4F546:
    ST(0) = ST(0); fpop(c);
L_1D4F548:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4F270;
    goto L_1D4F55F;
L_1D4F55F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4F250;
    goto L_1D4F572;
L_1D4F572:
    goto L_1D4F578;
L_1D4F574:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4F578:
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
    esp -= 4; M32(esp) = 0x1D4F5ABu; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1D4F5C1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4F5CCu; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4F5C1;
    goto L_1D4F5DA;
L_1D4F5DA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D4F78E;
    goto L_1D4F5E5;
L_1D4F5E5:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0xA54u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1D4F5FA:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D4F710;
    goto L_1D4F605;
L_1D4F605:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    ecx = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1D4F61E:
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
    if ((f.sf != f.of)) goto L_1D4F61E;
    goto L_1D4F708;
L_1D4F708:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4F710:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1D4F77B;
    goto L_1D4F714;
L_1D4F714:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0xA50u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1D4F732:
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
    if ((f.sf != f.of)) goto L_1D4F732;
    goto L_1D4F773;
L_1D4F773:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4F77B:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4F5FA;
    goto L_1D4F78C;
L_1D4F78C:
    ST(0) = ST(0); fpop(c);
L_1D4F78E:
    fpush(c, (double)MF32((uint32_t)(esp + 0x130u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x3Cu)), &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x134u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_1D4FB14;
    goto L_1D4F7B6;
L_1D4F7B6:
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
L_1D4F7EE:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0);
    goto L_1D4F814;
L_1D4F810:
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
L_1D4F814:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4F86A;
    goto L_1D4F81F;
L_1D4F81F:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4F870;
    goto L_1D4F832;
L_1D4F832:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1D4F836:
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4F85B;
    goto L_1D4F852;
L_1D4F852:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4F881;
    goto L_1D4F85B;
L_1D4F85B:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D4F883;
    goto L_1D4F866;
L_1D4F866:
    ST(1) = ST(0); fpop(c);
    goto L_1D4F885;
L_1D4F86A:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D4F870:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4F836;
    goto L_1D4F87B;
L_1D4F87B:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1D4F836;
L_1D4F881:
    ST(0) = ST(0); fpop(c);
L_1D4F883:
    ST(0) = ST(0); fpop(c);
L_1D4F885:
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
    esp -= 4; M32(esp) = 0x1D4F8ACu; SPILL(); f_1D52190(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4F8C5u; SPILL(); f_1D522F0(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[1], 16);
    if ((f.zf || f.sf != f.of)) goto L_1D4FA9F;
    goto L_1D4F8E3;
L_1D4F8E3:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D76520u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x650u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0xA90u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    goto L_1D4F928;
L_1D4F920:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u)));
L_1D4F928:
    (void)sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_1D4FA70;
    goto L_1D4F93B;
L_1D4F93B:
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
    goto L_1D4F990;
L_1D4F990:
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
    if (!f.zf) goto L_1D4F990;
    goto L_1D4FA70;
L_1D4FA70:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[0], 16);
    if (!f.zf) goto L_1D4F920;
    goto L_1D4FA9F;
L_1D4FA9F:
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
    if (!f.zf) goto L_1D4FAE6;
    goto L_1D4FAD0;
L_1D4FAD0:
    fpush(c, (double)MF32((uint32_t)(esp + 0x58u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    goto L_1D4FAE8;
L_1D4FAE6:
    ST(0) = ST(0); fpop(c);
L_1D4FAE8:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4F810;
    goto L_1D4FAFF;
L_1D4FAFF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4F7EE;
    goto L_1D4FB12;
L_1D4FB12:
    goto L_1D4FB18;
L_1D4FB14:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D4FB18:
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
    esp -= 4; M32(esp) = 0x1D4FB4Bu; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1D4FB61:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4FB6Cu; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4FB61;
    goto L_1D4FB7A;
L_1D4FB7A:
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
    esp -= 4; M32(esp) = 0x1D4FBA4u; SPILL(); f_1D49F40(c); RELOAD();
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
L_1D4FBE5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D4FBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D4FBF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x2A74u);
    esp -= 4; M32(esp) = 0x1D4FC00u; SPILL(); f_1D62690(c); RELOAD();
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
    if ((f.zf || f.sf != f.of)) goto L_1D4FC81;
    goto L_1D4FC20;
L_1D4FC20:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x260u));
    edx = (uint32_t)((uint32_t)(esp + 0x1660u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D4FC40:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x3u);
    goto L_1D4FC50;
L_1D4FC50:
    fpush(c, (double)MF32((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D4FC50;
    goto L_1D4FC72;
L_1D4FC72:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4FC40;
    goto L_1D4FC81;
L_1D4FC81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D4FF0A;
    goto L_1D4FC8C;
L_1D4FC8C:
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
L_1D4FC9C:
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
L_1D4FD13:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)0x3u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D4FD20:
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
    if (!f.zf) goto L_1D4FD20;
    goto L_1D4FD46;
L_1D4FD46:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4FD13;
    goto L_1D4FD50;
L_1D4FD50:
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
    esp -= 4; M32(esp) = 0x1D4FD76u; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x160u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
    esp = (uint32_t)((uint32_t)(esp));
L_1D4FD90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4FD9Bu; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4FD90;
    goto L_1D4FDA9;
L_1D4FDA9:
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
    esp -= 4; M32(esp) = 0x1D4FDD7u; SPILL(); f_1D49F40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1D50706;
    goto L_1D4FDF3;
L_1D4FDF3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x2Cu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1D50706;
    goto L_1D4FDFE;
L_1D4FDFE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_1D4FE0D;
    goto L_1D4FE08;
L_1D4FE08:
    eax = (uint32_t)((uint32_t)0x8u);
L_1D4FE0D:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    esi = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_1D4FE22;
    goto L_1D4FE1D;
L_1D4FE1D:
    esi = (uint32_t)((uint32_t)0x8u);
L_1D4FE22:
    eax = (uint32_t)((uint32_t)(edi + 0x3u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ecx, esi, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    if ((!f.zf && f.sf == f.of)) goto L_1D50680;
    goto L_1D4FE42;
L_1D4FE42:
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
L_1D4FEC0:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x98u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xF8u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4FEEC;
    goto L_1D4FEE3;
L_1D4FEE3:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4FF19;
    goto L_1D4FEEC;
L_1D4FEEC:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4FF1D;
    goto L_1D4FEF5;
L_1D4FEF5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x80u)) = (float)ST(0); fpop(c);
    goto L_1D4FF38;
L_1D4FF0A:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    goto L_1D4FC9C;
L_1D4FF19:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_1D4FF1D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x80u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    goto L_1D4FF38;
L_1D4FF30:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D4FF38:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x98u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x100u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4FF5C;
    goto L_1D4FF53;
L_1D4FF53:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D4FF6B;
    goto L_1D4FF5C;
L_1D4FF5C:
    ST(1) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D4FF6D;
    goto L_1D4FF67;
L_1D4FF67:
    ST(0) = ST(0); fpop(c);
    goto L_1D4FF6F;
L_1D4FF6B:
    ST(0) = ST(0); fpop(c);
L_1D4FF6D:
    ST(1) = ST(0); fpop(c);
L_1D4FF6F:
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
    esp -= 4; M32(esp) = 0x1D4FF9Cu; SPILL(); f_1D52190(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1C0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4FFB5u; SPILL(); f_1D522F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D500AB;
    goto L_1D4FFC3;
L_1D4FFC3:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0x1A64u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
L_1D4FFD8:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D5005B;
    goto L_1D4FFDF;
L_1D4FFDF:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x264u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)(ebx);
L_1D4FFED:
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
    if ((f.sf != f.of)) goto L_1D4FFED;
    goto L_1D50057;
L_1D50057:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D5005B:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1D50098;
    goto L_1D5005F;
L_1D5005F:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x264u)));
    ecx = (uint32_t)((uint32_t)(eax + edi));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x1A60u));
L_1D50072:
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
    if ((f.sf != f.of)) goto L_1D50072;
    goto L_1D50094;
L_1D50094:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D50098:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D4FFD8;
    goto L_1D500A9;
L_1D500A9:
    ST(0) = ST(0); fpop(c);
L_1D500AB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    goto L_1D500C0;
L_1D500C0:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xF0u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D500FF;
    goto L_1D500DA;
L_1D500DA:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D50105;
    goto L_1D500ED;
L_1D500ED:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1D500F1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    goto L_1D5012A;
L_1D500FF:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D50105:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D500F1;
    goto L_1D50110;
L_1D50110:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    goto L_1D5012A;
L_1D50122:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fpush(c, 0.0);
L_1D5012A:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xE8u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D5014B;
    goto L_1D50142;
L_1D50142:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D5015A;
    goto L_1D5014B;
L_1D5014B:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D5015C;
    goto L_1D50156;
L_1D50156:
    ST(1) = ST(0); fpop(c);
    goto L_1D5015E;
L_1D5015A:
    ST(0) = ST(0); fpop(c);
L_1D5015C:
    ST(0) = ST(0); fpop(c);
L_1D5015E:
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
    esp -= 4; M32(esp) = 0x1D50188u; SPILL(); f_1D52190(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x180u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D501A1u; SPILL(); f_1D522F0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D502C9;
    goto L_1D501AF;
L_1D501AF:
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32(0, &f));
L_1D501B9:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D50273;
    goto L_1D501C4;
L_1D501C4:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x260u)));
    eax = (uint32_t)(ebx);
    { double v_ = ST(1); fpush(c, v_); }
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
L_1D501D5:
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
    if ((f.sf != f.of)) goto L_1D501D5;
    goto L_1D5026F;
L_1D5026F:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D50273:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1D502B8;
    goto L_1D50277;
L_1D50277:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x260u)));
    eax = (uint32_t)((uint32_t)(edi + ecx));
    eax = (uint32_t)(add32(eax, eax, &f));
    { double v_ = ST(1); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, eax, &f));
L_1D50287:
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
    if ((f.sf != f.of)) goto L_1D50287;
    goto L_1D502B4;
L_1D502B4:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D502B8:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1D501B9;
    goto L_1D502C7;
L_1D502C7:
    ST(0) = ST(0); fpop(c);
L_1D502C9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
L_1D502D1:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x108u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D50313;
    goto L_1D502EB;
L_1D502EB:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D50319;
    goto L_1D502FE;
L_1D502FE:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1D50302:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    goto L_1D50348;
L_1D50313:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D50319:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D50302;
    goto L_1D50324;
L_1D50324:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    goto L_1D50348;
L_1D50340:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    fpush(c, 0.0);
L_1D50348:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x50u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D50366;
    goto L_1D5035D;
L_1D5035D:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D50375;
    goto L_1D50366;
L_1D50366:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D50377;
    goto L_1D50371;
L_1D50371:
    ST(1) = ST(0); fpop(c);
    goto L_1D50379;
L_1D50375:
    ST(0) = ST(0); fpop(c);
L_1D50377:
    ST(0) = ST(0); fpop(c);
L_1D50379:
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
    esp -= 4; M32(esp) = 0x1D503A6u; SPILL(); f_1D52190(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x200u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D503BFu; SPILL(); f_1D522F0(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x154u)));
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x60u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x4Cu)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x2A60u), &c->xmm[1], 16);
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    if ((f.zf || f.sf != f.of)) goto L_1D5059F;
    goto L_1D503E7;
L_1D503E7:
    c->xmm[0].u[0] = M32((uint32_t)(0x1D76520u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    ebx = (uint32_t)((uint32_t)(esp + 0x1860u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0x6A0u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    goto L_1D50428;
L_1D50420:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u)));
L_1D50428:
    (void)sub32(M32((uint32_t)(esp + 0x44u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x2A70u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_1D50570;
    goto L_1D5043B;
L_1D5043B:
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
    goto L_1D50490;
L_1D50490:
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
    if (!f.zf) goto L_1D50490;
    goto L_1D50570;
L_1D50570:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x2A70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x2A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x2A60u), &c->xmm[0], 16);
    if (!f.zf) goto L_1D50420;
    goto L_1D5059F;
L_1D5059F:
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
    if (!f.zf) goto L_1D50608;
    goto L_1D505D0;
L_1D505D0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    edi = (uint32_t)((uint32_t)0x2u);
L_1D505E1:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_1D505F0;
L_1D505F0:
    fpush(c, (double)MF32((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D505F0;
    goto L_1D505FE;
L_1D505FE:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D505E1;
    goto L_1D50606;
L_1D50606:
    goto L_1D5060A;
L_1D50608:
    ST(0) = ST(0); fpop(c);
L_1D5060A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D50340;
    goto L_1D50621;
L_1D50621:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D502D1;
    goto L_1D50634;
L_1D50634:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D50122;
    goto L_1D50647;
L_1D50647:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D500C0;
    goto L_1D5065A;
L_1D5065A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4FF30;
    goto L_1D5066D;
L_1D5066D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1D4FEC0;
    goto L_1D50680;
L_1D50680:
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
    esp -= 4; M32(esp) = 0x1D506A6u; SPILL(); f_1D52190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x160u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
    esp = (uint32_t)((uint32_t)(esp));
L_1D506C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D506CBu; SPILL(); f_1D522F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D506C0;
    goto L_1D506D9;
L_1D506D9:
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
    esp -= 4; M32(esp) = 0x1D50703u; SPILL(); f_1D49F40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1D50706:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D50710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D50710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDE4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1D79868u)));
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
    if ((f.zf || f.sf != f.of)) goto L_1D50784;
    goto L_1D50747;
L_1D50747:
    edx = (uint32_t)((uint32_t)(esp + 0x5F0u));
    ecx = (uint32_t)((uint32_t)(esp + 0x5F4u));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ebx);
L_1D5075C:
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
    if (!f.zf) goto L_1D5075C;
    goto L_1D50780;
L_1D50780:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1D50784:
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    M32((uint32_t)(esp + 0xBCu)) = (uint32_t)(eax);
    if ((!f.zf && f.sf == f.of)) goto L_1D507E8;
    goto L_1D5079E;
L_1D5079E:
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
    goto L_1D50F41;
L_1D507E8:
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
    esp -= 4; M32(esp) = 0x1D5081Au; SPILL(); f_1D4C4B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(esp + 0x23u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D5086E;
    goto L_1D50824;
L_1D50824:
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
    goto L_1D50F41;
L_1D5086E:
    fpush(c, (double)MF32((uint32_t)(0x1DBABC8u)));
    MF32((uint32_t)(esp + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC0u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC4u)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC8u)));
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    fpush(c, 0.0);
    goto L_1D508A8;
L_1D508A2:
    ST(0) = ST(0); fpop(c);
L_1D508A4:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1D508A8:
    fpush(c, (double)MF32((uint32_t)(0x1D782B4u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x40u);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1DBAC38u)));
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
    if ((f.zf || f.sf != f.of)) goto L_1D509D0;
    goto L_1D50900;
L_1D50900:
    ST(1) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esp + 0x9F0u));
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(esp + 0x68u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    MF64((uint32_t)(esp + 0x28u)) = ST(0);
    goto L_1D50927;
L_1D50921:
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D50927:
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
    if (!f.pf) goto L_1D509A1;
    goto L_1D5099D;
L_1D5099D:
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0);
L_1D509A1:
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D509B8;
    goto L_1D509B0;
L_1D509B0:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_1D509BA;
L_1D509B8:
    ST(1) = ST(0); fpop(c);
L_1D509BA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D50921;
    goto L_1D509C8;
L_1D509C8:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    fpush(c, 0.0);
L_1D509D0:
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBAC30u));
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
    if ((f.sf != f.of)) goto L_1D50AF3;
    goto L_1D50A31;
L_1D50A31:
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
L_1D50A6C:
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
    if ((f.sf != f.of)) goto L_1D50A6C;
    goto L_1D50AE7;
L_1D50AE7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
L_1D50AF3:
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_1D50B39;
    goto L_1D50AF7;
L_1D50AF7:
    ST(4) = ST(0); fpop(c);
    edx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esp + 0xF0u));
    { double v_ = ST(3); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
L_1D50B0A:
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
    if ((f.sf != f.of)) goto L_1D50B0A;
    goto L_1D50B31;
L_1D50B31:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
L_1D50B39:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1DBABF0u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fpush(c, MF64((uint32_t)(0x1DBAC28u)));
    ST(1) = ST(1) - ST(0);
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D50B70;
    goto L_1D50B6C;
L_1D50B6C:
    ST(0) = ST(0); fpop(c);
    goto L_1D50B72;
L_1D50B70:
    ST(2) = ST(0); fpop(c);
L_1D50B72:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x3Cu));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D50B89;
    goto L_1D50B85;
L_1D50B85:
    ST(2) = ST(0); fpop(c);
    goto L_1D50B8B;
L_1D50B89:
    ST(0) = ST(0); fpop(c);
L_1D50B8B:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    esi = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    goto L_1D50BC5;
L_1D50BB0:
    fpush(c, 0.0);
    esi = (uint32_t)((uint32_t)0x8u);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    goto L_1D50BC5;
L_1D50BC1:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
L_1D50BC5:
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
    esp -= 4; M32(esp) = 0x1D50BFAu; SPILL(); f_1D4A4F0(c); RELOAD();
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D50C28;
    goto L_1D50C12;
L_1D50C12:
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp + 0x64u)) = (float)ST(0); fpop(c);
    goto L_1D50C2A;
L_1D50C28:
    ST(0) = ST(0); fpop(c);
L_1D50C2A:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    fpush(c, MF64((uint32_t)(0x1DBAC20u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D50BC1;
    goto L_1D50C41;
L_1D50C41:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x34u));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D50BB0;
    goto L_1D50C54;
L_1D50C54:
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
    fpush(c, MF64((uint32_t)(0x1D764C8u)));
    ST(0) = ST(0) + ST(1);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D50EBB;
    goto L_1D50C9A;
L_1D50C9A:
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
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1D50D88;
    goto L_1D50D22;
L_1D50D22:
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
L_1D50D57:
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
    if (!f.zf) goto L_1D50D57;
    goto L_1D50D88;
L_1D50D88:
    fpush(c, 0.0);
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x74u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0);
    if ((f.zf || f.sf != f.of)) goto L_1D50E0E;
    goto L_1D50DA0;
L_1D50DA0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)((uint32_t)(esp + 0x2F0u));
    eax = (uint32_t)((uint32_t)(esp + 0x9F4u));
    edx = (uint32_t)(sub32(edx, esi, &f));
L_1D50DB4:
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
    if ((f.sf != f.of)) goto L_1D50DB4;
    goto L_1D50E0E;
L_1D50E0E:
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D508A2;
    goto L_1D50E2B;
L_1D50E2B:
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
    esp -= 4; M32(esp) = 0x1D50E83u; SPILL(); f_1D625D0(c); RELOAD();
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
    goto L_1D508A4;
L_1D50EBB:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0xC0u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x94u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xC4u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x98u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xC8u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x9Cu)));
    MF64((uint32_t)(esp + 0x80u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D50EF6:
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
    if ((f.sf != f.of)) goto L_1D50EF6;
    goto L_1D50F35;
L_1D50F35:
    ST(0) = ST(0); fpop(c);
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D50F41:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(0x1D75E10u)));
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
    esp -= 4; M32(esp) = 0x1D50F73u; SPILL(); f_1D4BAD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D50FBC;
    goto L_1D50F7C;
L_1D50F7C:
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
    esp -= 4; M32(esp) = 0x1D50FB0u; SPILL(); f_1D4FBF0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D50FBC:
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
    esp -= 4; M32(esp) = 0x1D50FF0u; SPILL(); f_1D4E860(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D51000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D51000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDC4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((f.zf || f.sf != f.of)) goto L_1D51058;
    goto L_1D5101F;
L_1D5101F:
    edx = (uint32_t)((uint32_t)(esp + 0x5D0u));
    ecx = (uint32_t)((uint32_t)(esp + 0x5D4u));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    edi = (uint32_t)(ebx);
L_1D51034:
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
    if (!f.zf) goto L_1D51034;
    goto L_1D51058;
L_1D51058:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    ST(0) = ST(0); fpop(c);
    if ((!f.zf && f.sf == f.of)) goto L_1D5109D;
    goto L_1D5105F;
L_1D5105F:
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
    goto L_1D51822;
L_1D5109D:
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
    esp -= 4; M32(esp) = 0x1D510D2u; SPILL(); f_1D4C4B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(esp + 0x17u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D5111A;
    goto L_1D510DC;
L_1D510DC:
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
    goto L_1D51822;
L_1D5111A:
    fpush(c, (double)MF32((uint32_t)(0x1DBABC8u)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    MF32((uint32_t)(esp + 0x6Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    fpush(c, (double)MF32((uint32_t)(esp + 0xA8u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xACu)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xB0u)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    goto L_1D51152;
L_1D51150:
    ST(0) = ST(0); fpop(c);
L_1D51152:
    fpush(c, (double)MF32((uint32_t)(0x1D782B4u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x40u);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1DBAC38u)));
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
    if ((f.zf || f.sf != f.of)) goto L_1D51272;
    goto L_1D511AA;
L_1D511AA:
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)((uint32_t)(esp + 0x9D0u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF64((uint32_t)(esp + 0x18u)) = ST(0);
    goto L_1D511CD;
L_1D511C7:
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D511CD:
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
    if (!f.pf) goto L_1D51247;
    goto L_1D51243;
L_1D51243:
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
L_1D51247:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1D5125E;
    goto L_1D51256;
L_1D51256:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    goto L_1D51260;
L_1D5125E:
    ST(1) = ST(0); fpop(c);
L_1D51260:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D511C7;
    goto L_1D5126E;
L_1D5126E:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D51272:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x1DBAC30u));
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
    if ((f.sf != f.of)) goto L_1D51390;
    goto L_1D512D9;
L_1D512D9:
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
L_1D51311:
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
    if ((f.sf != f.of)) goto L_1D51311;
    goto L_1D5138C;
L_1D5138C:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D51390:
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_1D513CB;
    goto L_1D51394;
L_1D51394:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    eax = (uint32_t)((uint32_t)(esp + 0xD0u));
    edx = (uint32_t)(sub32(edx, eax, &f));
L_1D513A2:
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
    if ((f.sf != f.of)) goto L_1D513A2;
    goto L_1D513C9;
L_1D513C9:
    ST(0) = ST(0); fpop(c);
L_1D513CB:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1DBABF0u)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fpush(c, MF64((uint32_t)(0x1DBAC28u)));
    ST(1) = ST(1) - ST(0);
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D51404;
    goto L_1D51400;
L_1D51400:
    ST(0) = ST(0); fpop(c);
    goto L_1D51406;
L_1D51404:
    ST(2) = ST(0); fpop(c);
L_1D51406:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D5141F;
    goto L_1D5141B;
L_1D5141B:
    ST(0) = ST(0); fpop(c);
    goto L_1D51421;
L_1D5141F:
    ST(1) = ST(0); fpop(c);
L_1D51421:
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)0x8u);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
L_1D51436:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    edi = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    goto L_1D51447;
L_1D51445:
    ST(0) = ST(0); fpop(c);
L_1D51447:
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
    esp -= 4; M32(esp) = 0x1D5147Eu; SPILL(); f_1D4C340(c); RELOAD();
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D514B2;
    goto L_1D51496;
L_1D51496:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    goto L_1D514B4;
L_1D514B2:
    ST(1) = ST(0); fpop(c);
L_1D514B4:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, MF64((uint32_t)(0x1DBAC20u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D51445;
    goto L_1D514CF;
L_1D514CF:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D51436;
    goto L_1D514E0;
L_1D514E0:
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
    fpush(c, MF64((uint32_t)(0x1D764C8u)));
    ST(0) = ST(0) + ST(1);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D517B4;
    goto L_1D5151F;
L_1D5151F:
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
    fpush(c, MF64((uint32_t)(0x1D79928u)));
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
    if ((f.zf || f.sf != f.of)) goto L_1D5168A;
    goto L_1D515C3;
L_1D515C3:
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    fpush(c, 0.0);
L_1D515D5:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x3D0u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1D515FE;
    goto L_1D515F1;
L_1D515F1:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + edi*4 + 0x1D0u)) = (float)ST(0);
    goto L_1D51663;
L_1D515FE:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(4);
    fcompare(c, ST(0), MF64((uint32_t)(0x1D79860u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D5161E;
    goto L_1D5160F;
L_1D5160F:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x1D0u)) = (float)ST(0); fpop(c);
    goto L_1D51663;
L_1D5161E:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x2Cu));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D5163Fu; SPILL(); f_1D62470(c); RELOAD();
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esp + edi*4 + 0x1D0u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
    fpush(c, MF64((uint32_t)(esp + 0xA0u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1D51663:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x1D0u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ebx, &f);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    MF32((uint32_t)(esp + edi*4 + 0x1CCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D515D5;
    goto L_1D51684;
L_1D51684:
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    goto L_1D51690;
L_1D5168A:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
L_1D51690:
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0);
    if ((f.zf || f.sf != f.of)) goto L_1D51713;
    goto L_1D516A6;
L_1D516A6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)((uint32_t)(esp + 0x1D0u));
    eax = (uint32_t)((uint32_t)(esp + 0x9D4u));
    edx = (uint32_t)(sub32(edx, esi, &f));
L_1D516B9:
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
    if ((f.sf != f.of)) goto L_1D516B9;
    goto L_1D51713;
L_1D51713:
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D51150;
    goto L_1D51732;
L_1D51732:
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
    esp -= 4; M32(esp) = 0x1D51783u; SPILL(); f_1D625D0(c); RELOAD();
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
    goto L_1D51152;
L_1D517B4:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0xA8u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x70u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xACu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x74u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xB0u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1D79868u)));
L_1D517E3:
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
    if ((f.sf != f.of)) goto L_1D517E3;
    goto L_1D51816;
L_1D51816:
    ST(0) = ST(0); fpop(c);
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D51822:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(0x1D75E10u)));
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
    esp -= 4; M32(esp) = 0x1D51854u; SPILL(); f_1D4BAD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D51895;
    goto L_1D5185D;
L_1D5185D:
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
    esp -= 4; M32(esp) = 0x1D51889u; SPILL(); f_1D4DE10(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D51895:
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
    esp -= 4; M32(esp) = 0x1D518C1u; SPILL(); f_1D4CBA0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


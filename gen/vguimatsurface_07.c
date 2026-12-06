#include "funcs_vguimatsurface.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2938080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2938080:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x293808Du; SPILL(); f_2922DE0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00CA0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29380A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29380A0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A00CA0u));
    { SPILL(); f_2922E00(c); return; }
}

void f_29380B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29380B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A00CA0u));
    esp -= 4; M32(esp) = 0x29380BEu; SPILL(); f_2922E00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29380CE;
    goto L_29380C5;
L_29380C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29380CBu; SPILL(); f_2915560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_29380CE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29380F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29380F0:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x2A23268u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M8((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    edi = (uint32_t)((uint32_t)(edx + esi));
    ecx = (uint32_t)((uint32_t)(edi + ecx + 0xFFFFFFF8u));
    edi = (uint32_t)(TL8((uint32_t)(esi + 0x2A23268u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + esi + 0xFFFFFFF8u));
    esi = (uint32_t)(TL8((uint32_t)(edx + 0x2A23268u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), ((uint8_t)edx), &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2938150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2938150:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_2938160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2938160:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((!f.cf && !f.zf)) goto L_29381BC;
    goto L_2938174;
L_2938174:
    if (!f.zf) goto L_293817E;
    goto L_2938176;
L_2938176:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((!f.cf && !f.zf)) goto L_29381BC;
    goto L_293817E;
L_293817E:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2938192;
    goto L_2938182;
L_2938182:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_2938190;
    goto L_293818A;
L_293818A:
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(edi, TL32((uint32_t)(esi)), &f);
    if ((!f.cf && !f.zf)) goto L_29381BC;
    goto L_2938190;
L_2938190:
    (void)sub32(eax, ecx, &f);
L_2938192:
    if (f.cf) goto L_29381B6;
    goto L_2938194;
L_2938194:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_29381B1;
    goto L_2938198;
L_2938198:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4u)), &f);
    if (f.cf) goto L_29381B6;
    goto L_29381A0;
L_29381A0:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_29381B1;
    goto L_29381A4;
L_29381A4:
    eax = (uint32_t)(edi);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_29381B1;
    goto L_29381AB;
L_29381AB:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if (f.cf) goto L_29381B6;
    goto L_29381B1;
L_29381B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29381B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29381BC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29381D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29381D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    fpush(c, 0.0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_29381F0;
    goto L_29381ED;
L_29381ED:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_29381F0:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_29385E9;
    goto L_2938202;
L_2938202:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
L_2938205:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(0x2A00D0Cu)));
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2938438;
    goto L_293821C;
L_293821C:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_29383B2;
    goto L_2938225;
L_2938225:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    fpush(c, (double)MF32((uint32_t)(eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x80u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(edx*4));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
L_2938252:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC0u)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF80u)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29382A1;
    goto L_293829B;
L_293829B:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_29382A3;
L_29382A1:
    ST(0) = ST(0); fpop(c);
L_29382A3:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC4u)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF84u)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29382F3;
    goto L_29382ED;
L_29382ED:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_29382F5;
L_29382F3:
    ST(0) = ST(0); fpop(c);
L_29382F5:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC8u)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF88u)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2938345;
    goto L_293833F;
L_293833F:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_2938347;
L_2938345:
    ST(0) = ST(0); fpop(c);
L_2938347:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFCCu)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0xCu)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF8Cu)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2938397;
    goto L_2938391;
L_2938391:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_2938399;
L_2938397:
    ST(0) = ST(0); fpop(c);
L_2938399:
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2938252;
    goto L_29383A5;
L_29383A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_29383B2:
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_29385C0;
    goto L_29383BA;
L_29383BA:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    edx = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(eax + edi*4 + 0x80u));
L_29383E0:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC0u)));
    ST(0) = ST(4) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF80u)));
    ST(0) = MF64((uint32_t)(esp + 0x28u)) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2938425;
    goto L_293841F;
L_293841F:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_2938427;
L_2938425:
    ST(0) = ST(0); fpop(c);
L_2938427:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_29383E0;
    goto L_293842F;
L_293842F:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    goto L_29385BC;
L_2938438:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2938560;
    goto L_2938441;
L_2938441:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)((uint32_t)(esi*4));
L_293845F:
    fpush(c, (double)MF32((uint32_t)(edx + 0x40u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFC0u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2938498;
    goto L_2938492;
L_2938492:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_293849A;
L_2938498:
    ST(0) = ST(0); fpop(c);
L_293849A:
    fpush(c, (double)MF32((uint32_t)(edx + 0x44u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFC4u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29384D4;
    goto L_29384CE;
L_29384CE:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_29384D6;
L_29384D4:
    ST(0) = ST(0); fpop(c);
L_29384D6:
    fpush(c, (double)MF32((uint32_t)(edx + 0x48u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFC8u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2938510;
    goto L_293850A;
L_293850A:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_2938512;
L_2938510:
    ST(0) = ST(0); fpop(c);
L_2938512:
    fpush(c, (double)MF32((uint32_t)(edx + 0x4Cu)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xCu)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFCCu)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293854C;
    goto L_2938546;
L_2938546:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_293854E;
L_293854C:
    ST(0) = ST(0); fpop(c);
L_293854E:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293845F;
    goto L_293855A;
L_293855A:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2938560:
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_29385C0;
    goto L_2938564;
L_2938564:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + edi*4 + 0x40u));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, edi, &f));
L_2938577:
    fpush(c, (double)MF32((uint32_t)(esi + 0x40u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC0u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29385B0;
    goto L_29385AA;
L_29385AA:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_29385B2;
L_29385B0:
    ST(0) = ST(0); fpop(c);
L_29385B2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2938577;
    goto L_29385BA;
L_29385BA:
    ST(2) = ST(0); fpop(c);
L_29385BC:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_29385C0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edx + eax*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x18u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2938205;
    goto L_29385E9;
L_29385E9:
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2938600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2938600:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(esp + 0x20u)), (uint8_t)0x0u, &f);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_2938617;
    goto L_2938610;
L_2938610:
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)((uint8_t)0x1u);
    goto L_293861F;
L_2938617:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x1Cu)));
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)(((uint8_t)eax));
L_293861F:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x1Cu)), ebp, &f);
    if ((f.zf || f.sf != f.of)) goto L_293876C;
    goto L_293862C;
L_293862C:
    fpush(c, (double)MF32((uint32_t)(0x2A00D0Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
L_293863D:
    (void)sub8(M8((uint32_t)(esp + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2938656;
    goto L_2938644;
L_2938644:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2938656;
    goto L_293864A;
L_293864A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS8((uint32_t)(ecx + ebp), (uint8_t)(((uint8_t)eax)));
    goto L_2938758;
L_2938656:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29386CF;
    goto L_2938660;
L_2938660:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub8(M8((uint32_t)(esp + 0x2Cu)), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_2938729;
    goto L_293866C;
L_293866C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
L_2938676:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFFCu)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u));
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFF8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + 0xFFFFFF80u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edi + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29386BF;
    goto L_29386B7;
L_29386B7:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_29386C1;
L_29386BF:
    ST(0) = ST(0); fpop(c);
L_29386C1:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), M8((uint32_t)(esp + 0x2Cu)), &f);
    if (f.cf) goto L_2938676;
    goto L_29386CD;
L_29386CD:
    goto L_2938729;
L_29386CF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub8(M8((uint32_t)(esp + 0x2Cu)), ((uint8_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_2938729;
    goto L_29386D7;
L_29386D7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
L_29386DE:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0x40u));
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFFCu)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFF8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0xFFFFFFC0u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293871B;
    goto L_2938713;
L_2938713:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    goto L_293871D;
L_293871B:
    ST(0) = ST(0); fpop(c);
L_293871D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub8(((uint8_t)ecx), M8((uint32_t)(esp + 0x2Cu)), &f);
    if (f.cf) goto L_29386DE;
    goto L_2938729;
L_2938729:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(((uint8_t)ebx));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_293874A;
    goto L_2938746;
L_2938746:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2938751;
L_293874A:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2938751;
    goto L_293874E;
L_293874E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), (uint8_t)0x1u, &f));
L_2938751:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS8((uint32_t)(edx + ebp), (uint8_t)(((uint8_t)ebx)));
L_2938758:
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebp, M32((uint32_t)(esp + 0x24u)), &f);
    if ((f.sf != f.of)) goto L_293863D;
    goto L_2938768;
L_2938768:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_293876C:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_2938780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2938780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(esp + 0x8u));
    esi = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[2] = c->xmm[6];
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_2938841;
    goto L_29387D1;
L_29387D1:
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2938800:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[7] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].i[k_] = cvt_f2i(nearbyintf(s_.f[k_])); }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[7];
    if (!f.zf) goto L_2938800;
    goto L_2938841;
L_2938841:
    c->xmm[0] = c->xmm[2];
    c->xmm[1] = c->xmm[6];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[6]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2938870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2938870:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(ebx, (uint32_t)0x10u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_2938892;
    goto L_2938881;
L_2938881:
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(edx + ebx*4));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)((uint32_t)0x47C35000u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_2938892:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2938971;
    goto L_29388B8;
L_29388B8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_29388D0:
    ebp = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ebp = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(edi + 0x1u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0xFFFFFFFDu, &f));
    (void)sub32(ecx, ebp, &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_29388D0;
    goto L_293896A;
L_293896A:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_2938971:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_29389B1;
    goto L_2938975;
L_2938975:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*4 + 0x4u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
L_293898A:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), edi, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_293898A;
    goto L_29389AF;
L_29389AF:
    ST(0) = ST(0); fpop(c);
L_29389B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_29389C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29389C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    fpush(c, (double)MF32((uint32_t)(edx)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2938ABD;
    goto L_29389E0;
L_29389E0:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    if (!f.zf) goto L_29389F6;
    goto L_29389EF;
L_29389EF:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29389FB;
    goto L_29389F4;
L_29389F4:
    goto L_2938A0D;
L_29389F6:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2938A0D;
    goto L_29389FB;
L_29389FB:
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
L_2938A0D:
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    edx = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2938A4Du; SPILL(); f_2938870(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2938A7B;
    goto L_2938A56;
L_2938A56:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, 0.0);
    edx = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(esi + ebx*4)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x34u));
    ST(0) = ST(0) - MF64((uint32_t)(0x29BEA88u));
    MF32((uint32_t)(esi + ebx*4 + 0x4u)) = (float)ST(0); fpop(c);
L_2938A7B:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2938ABD;
    goto L_2938A81;
L_2938A81:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2938ABD;
    goto L_2938A87;
L_2938A87:
    fpush(c, (double)MF32((uint32_t)(esi + edi*4)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2938AA3u; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(edi, ebx, &f);
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + 0x34u));
    MF32((uint32_t)(esi + edi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2938A87;
    goto L_2938ABD;
L_2938ABD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2938AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2938AD0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    fpush(c, 0.0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2938AFE;
    goto L_2938AEE;
L_2938AEE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2938AFBu; SPILL(); f_29A1E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2938AFE:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2938B19;
    goto L_2938B10;
L_2938B10:
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    esp += 4; SPILL(); return;
L_2938B19:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2938B24;
    goto L_2938B1D;
L_2938B1D:
    ebp = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(logic32(0, &f));
L_2938B24:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0x2938B37u; SPILL(); f_29389C0(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(ebp);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x5Cu)));
    fpush(c, 1.0);
    ST(1) = ST(1) - ST(0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    if ((f.sf != f.of)) goto L_2938B95;
    goto L_2938B60;
L_2938B60:
    { double v_ = ST(0); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
L_2938B65:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x8u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2938B65;
    goto L_2938B93;
L_2938B93:
    ST(0) = ST(0); fpop(c);
L_2938B95:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_2938BAA;
    goto L_2938B99;
L_2938B99:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2938B99;
    goto L_2938BAA;
L_2938BAA:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2938C2C;
    goto L_2938BB6;
L_2938BB6:
    fpush(c, (double)MF32((uint32_t)(0x2A00D10u)));
L_2938BBC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(eax + edx*4)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_2938C17;
    goto L_2938BD1;
L_2938BD1:
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    eax = (uint32_t)(logic32(0, &f));
L_2938BD7:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10u)));
    ST(0) = ST(1) - ST(0);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0) * ST(0);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2938C09;
    goto L_2938BFC;
L_2938BFC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    goto L_2938C0B;
L_2938C09:
    ST(0) = ST(0); fpop(c);
L_2938C0B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (uint32_t)(((uint8_t)ecx));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_2938BD7;
    goto L_2938C15;
L_2938C15:
    ST(0) = ST(0); fpop(c);
L_2938C17:
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub32(edx, esi, &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0xCu));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2938BBC;
    goto L_2938C2A;
L_2938C2A:
    ST(0) = ST(0); fpop(c);
L_2938C2C:
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    esp += 4; SPILL(); return;
}

void f_2938C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2938C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(esp + 0x8u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[2] = c->xmm[6];
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_2938CFA;
    goto L_2938C8E;
L_2938C8E:
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)(esi);
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    goto L_2938CC0;
L_2938CC0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[7] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].i[k_] = cvt_f2i(nearbyintf(s_.f[k_])); }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[7];
    if (!f.zf) goto L_2938CC0;
    goto L_2938CFA;
L_2938CFA:
    c->xmm[0] = c->xmm[2];
    c->xmm[1] = c->xmm[6];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[6]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2938D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2938D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    fpush(c, 0.0);
    eax = (uint32_t)(((uint8_t)eax));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ST(2) = ST(2) - ST(0); fpop(c);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ST(2) = ST(2) / ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_2938E73;
    goto L_2938D8C;
L_2938D8C:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ecx);
    goto L_2938D96;
L_2938D94:
    ST(0) = ST(0); fpop(c);
L_2938D96:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_2938DB7;
    goto L_2938DAF;
L_2938DAF:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_2938E16;
L_2938DB7:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(3);
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2938DD2;
    goto L_2938DC8;
L_2938DC8:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_2938E14;
L_2938DD2:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x3Cu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x40u));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2938DF1u; SPILL(); f_29A2150(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x30u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
L_2938E14:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2938E16:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x2Cu));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + esi));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_2938E5E;
    goto L_2938E43;
L_2938E43:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ST(1) = ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_2938D94;
    goto L_2938E53;
L_2938E53:
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2938E5E:
    ST(2) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2938E73:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2938E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2938E90:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    goto L_2938ED9;
L_2938ECF:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2938ED9:
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(logic32(0, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    goto L_2938F0B;
L_2938EF5:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2938F0B:
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edi);
    fpush(c, (double)MF32((uint32_t)(edx*4 + 0x2A00CC8u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x18u));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x2A00CC8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_2938F9B;
    goto L_2938F4E;
L_2938F4E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2938F5C:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2938F9F;
    goto L_2938F69;
L_2938F69:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_2938F77:
    (void)sub8(M8((uint32_t)(esp + 0x58u)), (uint8_t)0x0u, &f);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    if (f.zf) goto L_2938FA3;
    goto L_2938F84;
L_2938F84:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2938F99u; SPILL(); f_2938C40(c); RELOAD();
    goto L_2938FBC;
L_2938F9B:
    ST(2) = ST(0); fpop(c);
    goto L_2938F5C;
L_2938F9F:
    ST(3) = ST(0); fpop(c);
    goto L_2938F77;
L_2938FA3:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2938FBCu; SPILL(); f_2938D30(c); RELOAD();
L_2938FBC:
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2938FF4;
    goto L_2938FD4;
L_2938FD4:
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edi);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    goto L_2938FF6;
L_2938FF4:
    ST(1) = ST(0); fpop(c);
L_2938FF6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_2938EF5;
    goto L_2939002;
L_2939002:
    (void)sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_293902A;
    goto L_2939009;
L_2939009:
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    goto L_2938ECF;
L_293902A:
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp += 4; SPILL(); return;
}

void f_2939050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2939050:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2939071;
    goto L_2939069;
L_2939069:
    ST(1) = ST(0); fpop(c);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_2939071:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (!f.pf) goto L_2939081;
    goto L_293907F;
L_293907F:
    eax = (uint32_t)(ecx);
L_2939081:
    esp += 4; SPILL(); return;
}

void f_2939090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2939090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x354u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0x60u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0x160u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x268u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29390E9u; SPILL(); f_29A2550(c); RELOAD();
    { uint32_t v_ = 0x2939050u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x274u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29390FEu; SPILL(); f_29A4540(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(0x2A00D58u)));
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    fpush(c, 0.0);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), ((uint8_t)ecx), &f);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0);
    if (f.zf) goto L_29394BB;
    goto L_293911E;
L_293911E:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    fpush(c, MF64((uint32_t)(0x2A00D50u)));
    fpush(c, MF64((uint32_t)(0x2A00D48u)));
    fpush(c, 1.0);
    fpush(c, 1.0);
    if ((f.sf != f.of)) goto L_293928D;
    goto L_2939137;
L_2939137:
    fpush(c, MF64((uint32_t)(0x2A00D40u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
L_2939140:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_293929E;
    goto L_2939154;
L_2939154:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_2939190;
    goto L_293916E;
L_293916E:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2939190;
    goto L_2939177;
L_2939177:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_2939190:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_29392CC;
    goto L_29391A4;
L_29391A4:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_29391E0;
    goto L_29391BE;
L_29391BE:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29391E0;
    goto L_29391C7;
L_29391C7:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_29391E0:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_29392FA;
    goto L_29391F4;
L_29391F4:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_2939230;
    goto L_293920E;
L_293920E:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2939230;
    goto L_2939217;
L_2939217:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_2939230:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2939328;
    goto L_2939244;
L_2939244:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_2939280;
    goto L_293925E;
L_293925E:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2939280;
    goto L_2939267;
L_2939267:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_2939280:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_2939140;
    goto L_293928B;
L_293928B:
    ST(0) = ST(0); fpop(c);
L_293928D:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_29393D0;
    goto L_2939295;
L_2939295:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    goto L_2939358;
L_293929E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_2939190;
    goto L_29392A6;
L_29392A6:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2939190;
    goto L_29392B7;
L_29392B7:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_2939190;
L_29392CC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_29391E0;
    goto L_29392D4;
L_29392D4:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_29391E0;
    goto L_29392E5;
L_29392E5:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_29391E0;
L_29392FA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_2939230;
    goto L_2939302;
L_2939302:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2939230;
    goto L_2939313;
L_2939313:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_2939230;
L_2939328:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_2939280;
    goto L_2939330;
L_2939330:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2939280;
    goto L_2939341;
L_2939341:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_2939280;
L_2939356:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_2939358:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_29393A4;
    goto L_2939368;
L_2939368:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_29393C5;
    goto L_2939382;
L_2939382:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29393C5;
    goto L_293938B;
L_293938B:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_29393C7;
L_29393A4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_29393C5;
    goto L_29393A8;
L_29393A8:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_29393C5;
    goto L_29393B5;
L_29393B5:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_29393C5:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_29393C7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_2939356;
    goto L_29393CE;
L_29393CE:
    ST(2) = ST(0); fpop(c);
L_29393D0:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_29396E6;
    goto L_29393DD;
L_29393DD:
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_293944C;
    goto L_29393E1;
L_29393E1:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = (double)MF32((uint32_t)(esp + 0x20u)) - ST(0);
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939408u; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939432u; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_2939B6F;
L_293944C:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_293949C;
    goto L_2939451;
L_2939451:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = (double)MF32((uint32_t)(esp + 0x20u)) - ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939474u; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BEA88u));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_2939B6F;
L_293949C:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x29BF958u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x2A00D3Cu)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_2939B6F;
L_29394BB:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    fpush(c, 1.0);
    fpush(c, 1.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    if ((f.sf != f.of)) goto L_29395F6;
    goto L_29394CC;
L_29394CC:
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    goto L_29394D3;
L_29394D1:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_29394D3:
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2939508;
    goto L_29394E5;
L_29394E5:
    ST(0) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_293951A;
L_2939508:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_293951A:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_293954F;
    goto L_293952C;
L_293952C:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_293955F;
L_293954F:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_293955F:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2939594;
    goto L_2939571;
L_2939571:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_29395A4;
L_2939594:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_29395A4:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_29395D9;
    goto L_29395B6;
L_29395B6:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_29395E9;
L_29395D9:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_29395E9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_29394D1;
    goto L_29395F4;
L_29395F4:
    goto L_29395F8;
L_29395F6:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_29395F8:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_2939648;
    goto L_29395FC;
L_29395FC:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2939631;
    goto L_293960E;
L_293960E:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_2939641;
L_2939631:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_2939641:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_29395FC;
    goto L_2939648;
L_2939648:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    ST(2) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_29396E4;
    goto L_2939653;
L_2939653:
    ST(2) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0); fpop(c);
    ST(0) = (double)MF32((uint32_t)(esp + 0x20u)) - ST(0);
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x293967Cu; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_29396A9;
    goto L_2939690;
L_2939690:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BEA88u));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_2939B6F;
L_29396A9:
    fpush(c, (double)MF32((uint32_t)(esp + 0x64u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29396CAu; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_2939B6F;
L_29396E4:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_29396E6:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x2A00D38u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    if (f.zf) goto L_2939749;
    goto L_2939728;
L_2939728:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2939749;
    goto L_293972E;
L_293972E:
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) - ST(2);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = MF64((uint32_t)(0x2A00D30u)) / ST(0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2939B0A;
    goto L_2939749;
L_2939749:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x2A00D28u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2939762;
    goto L_293975E;
L_293975E:
    ST(1) = ST(0); fpop(c);
    goto L_2939764;
L_2939762:
    ST(0) = ST(0); fpop(c);
L_2939764:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2939779;
    goto L_2939775;
L_2939775:
    ST(0) = ST(0); fpop(c);
    goto L_293977B;
L_2939779:
    ST(4) = ST(0); fpop(c);
L_293977B:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) + ST(3);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2939796;
    goto L_2939792;
L_2939792:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_2939796:
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29397AD;
    goto L_29397A9;
L_29397A9:
    ST(1) = ST(0); fpop(c);
    goto L_29397AF;
L_29397AD:
    ST(0) = ST(0); fpop(c);
L_29397AF:
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2939937;
    goto L_29397D0;
L_29397D0:
    ST(2) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF64((uint32_t)(esp + 0x58u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF64((uint32_t)(esp + 0x48u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF64((uint32_t)(esp + 0x50u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x2A00D20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    goto L_29397FC;
L_29397F8:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_29397FC:
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    fcompare(c, ST(0), ST(5));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_2939933;
    goto L_2939813;
L_2939813:
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    goto L_2939831;
L_2939827:
    ST(0) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2939831:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2939859;
    goto L_2939837;
L_2939837:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(esp + 0x174u));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939857u; SPILL(); f_2938C40(c); RELOAD();
    goto L_293987B;
L_2939859:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esp + 0x70u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x170u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293987Bu; SPILL(); f_2938D30(c); RELOAD();
L_293987B:
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29398AF;
    goto L_2939893;
L_2939893:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    goto L_29398B7;
L_29398AF:
    ST(1) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_29398B7:
    fpush(c, MF64((uint32_t)(esp + 0x20u)));
    fpush(c, MF64((uint32_t)(0x2A00D20u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    { double v_ = ST(0); fpush(c, v_); }
    MF64((uint32_t)(esp + 0x20u)) = ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_2939827;
    goto L_29398E6;
L_29398E6:
    ST(1) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_2939904:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { double v_ = ST(0); fpush(c, v_); }
    MF64((uint32_t)(esp + 0x50u)) = ST(0);
    fcompare(c, ST(0), ST(6));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_29397F8;
    goto L_2939923;
L_2939923:
    ST(0) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_2939941;
L_2939933:
    ST(4) = ST(0); fpop(c);
    goto L_2939904;
L_2939937:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2939941:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2939953:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp + 0x44u)) = ST(0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    fpush(c, 0.0);
    edx = (uint32_t)((uint32_t)(esp + 0x4Cu));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    fpush(c, MF64((uint32_t)(0x2A00D18u)));
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x188u));
    esp -= 4; M32(esp) = 0x29399A4u; SPILL(); f_2938E90(c); RELOAD();
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    ST(0) = ST(0) - MF64((uint32_t)(0x29BEA88u));
    MF64((uint32_t)(esp + 0x38u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x34u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_29399DB;
    goto L_29399D1;
L_29399D1:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2939B1D;
    goto L_29399DB;
L_29399DB:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2939B1B;
    goto L_29399FC;
L_29399FC:
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939A15u; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939A3Bu; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2939B1D;
    goto L_2939A57;
L_2939A57:
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2939A94;
    goto L_2939A62;
L_2939A62:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
L_2939A65:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x60u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x54u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x58u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x5Cu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2939A65;
    goto L_2939A94;
L_2939A94:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_2939AA9;
    goto L_2939A98;
L_2939A98:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x60u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_2939A98;
    goto L_2939AA9;
L_2939AA9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    fpush(c, (double)MF32((uint32_t)(0x29BEBACu)));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x2A00D38u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x84u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x188u));
    esp -= 4; M32(esp) = 0x2939B01u; SPILL(); f_2938E90(c); RELOAD();
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    goto L_2939B1D;
L_2939B0A:
    ST(1) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    goto L_2939953;
L_2939B1B:
    ST(0) = ST(0); fpop(c);
L_2939B1D:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939B3Au; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939B60u; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
L_2939B6F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2939B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2939B90:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2939BA8;
    goto L_2939B9F;
L_2939B9F:
    edi = (uint32_t)((uint32_t)0x8u);
    ebp = (uint32_t)(logic32(0, &f));
    goto L_2939BB0;
L_2939BA8:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
L_2939BB0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esi = (uint32_t)(M16((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2939BD7u; SPILL(); f_2939090(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M8((uint32_t)(esp + 0x50u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebp);
    esp -= 4; M32(esp) = 0x2939BFCu; SPILL(); f_2938AD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M16((uint32_t)(esp + 0x58u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x58u)));
    MF32((uint32_t)(esp + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->fpu_cw = M16((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x30u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    M16((uint32_t)(esp + 0x10u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0x30u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x30u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_2939C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2939C70:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2939CE9;
    goto L_2939C93;
L_2939C93:
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2939C97:
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x1u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x2u)));
    ST(0) = ST(0) / ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax + 0xFFFFFFFFu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2939C97;
    goto L_2939CE8;
L_2939CE8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2939CE9:
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_2939D06;
    goto L_2939CED;
L_2939CED:
    esi = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edx, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_2939CED;
    goto L_2939D06;
L_2939D06:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x134u)));
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x130u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2939D53u; SPILL(); f_2939B90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x104u, &f));
    esp += 4; SPILL(); return;
}

void f_2939D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2939D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    esi = (uint32_t)(M8((uint32_t)(ebp + 0x1Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x8u);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    esi = (uint32_t)(ebx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
L_2939E14:
    ebx = (uint32_t)((uint32_t)0x2u);
L_2939E19:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esi + ecx)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939E2Bu; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2939EDA;
    goto L_2939E5A;
L_2939E5A:
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x30u)));
    ST(0) = MF64((uint32_t)(0x29BFA20u)) / ST(0);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939E79u; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + edi + 0x30u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939E9Du; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = (double)MF32((uint32_t)(esp + 0x24u)) - ST(0);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x18u));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0);
    MF32((uint32_t)(esi)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2939ED2;
    goto L_2939ECC;
L_2939ECC:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
L_2939ED2:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
L_2939EDA:
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + edi + 0x3Cu));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2939EF5u; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + edi + 0x34u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_2939E19;
    goto L_2939F13;
L_2939F13:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0xCu, &f);
    if ((f.sf != f.of)) goto L_2939E14;
    goto L_2939F1F;
L_2939F1F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2939F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2939F30:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x124u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x2939F67u; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x34u));
    esi = (uint32_t)((uint32_t)(esp + 0x14u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_2939F77:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2939F7Fu; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2939F77;
    goto L_2939F8D;
L_2939F8D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x150u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x154u)));
    esp -= 4; M32(esp) = 0x2939FC3u; SPILL(); f_2938600(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x124u, &f));
    esp += 4; SPILL(); return;
}

void f_2939FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2939FE0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x42Cu, &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x458u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x454u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x2A23268u)));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x45Cu)));
    ebp = (uint32_t)(TL8((uint32_t)(esi + 0x2A23268u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + ecx + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x2A23268u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), M8((uint32_t)(esp + 0x468u)), &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0xFFFFFFF8u));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x448u)));
    esi = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & ebx), &f));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & ebp), &f));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(esp + 0x14u))), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(esp + 0x14u))), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0x5u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ebp), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x450u)));
    ebp = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    if (!f.zf) goto L_293A0A3;
    goto L_293A09F;
L_293A09F:
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_293A0AB;
    goto L_293A0A3;
L_293A0A3:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_293A0AF;
    goto L_293A0A7;
L_293A0A7:
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_293A0AF;
    goto L_293A0AB;
L_293A0AB:
    eax = (uint32_t)(ebp);
    ebp = (uint32_t)(logic32(0, &f));
L_293A0AF:
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0x4u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(M8((uint32_t)(esp + 0x45Cu)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx + 0x2u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edx)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x458u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0x2u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edx + ebp)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ebp = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, (uint32_t)0x4u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    fpush(c, 0.0);
    if ((f.sf != f.of)) goto L_293A2B7;
    goto L_293A13C;
L_293A13C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x440u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0xFFFFFFFCu, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x40u));
    esi = (uint32_t)((uint32_t)(ebp*4));
L_293A15A:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_293A1AC;
    goto L_293A189;
L_293A189:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFFu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_293A19D;
    goto L_293A195;
L_293A195:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_293A1A3;
L_293A19D:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A1A3:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A1AC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x5u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    MF32((uint32_t)(edx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0xCu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_293A200;
    goto L_293A1DD;
L_293A1DD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_293A1F1;
    goto L_293A1E9;
L_293A1E9:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_293A1F7;
L_293A1F1:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A1F7:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x18u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A200:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x9u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x8u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x7u)));
    MF32((uint32_t)(edx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0x1Cu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_293A254;
    goto L_293A231;
L_293A231:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_293A245;
    goto L_293A23D;
L_293A23D:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_293A24B;
L_293A245:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A24B:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x28u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A254:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xDu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xCu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xBu)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_293A2A8;
    goto L_293A285;
L_293A285:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xBu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_293A299;
    goto L_293A291;
L_293A291:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_293A29F;
L_293A299:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A29F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A2A8:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293A15A;
    goto L_293A2B7;
L_293A2B7:
    eax = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_293A33B;
    goto L_293A2C3;
L_293A2C3:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esp + ecx + 0x40u));
L_293A2CC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x440u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + esi*4 + 0x2u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx + esi*4 + 0x1u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx + esi*4)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_293A329;
    goto L_293A305;
L_293A305:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFF000000u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_293A31A;
    goto L_293A312;
L_293A312:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_293A320;
L_293A31A:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A320:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A329:
    ecx = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.sf != f.of)) goto L_293A2CC;
    goto L_293A33B;
L_293A33B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x460u)));
    ST(1) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x454u)));
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x450u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M16((uint32_t)(esp + 0x450u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x45Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    esp -= 4; M32(esp) = 0x293A386u; SPILL(); f_2939F30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x42Cu, &f));
    esp += 4; SPILL(); return;
}

void f_293A3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_293A3A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x42Cu, &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x458u)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x454u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x450u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x2A23268u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax));
    ebp = (uint32_t)((uint32_t)(esi + edx + 0xFFFFFFF8u));
    esi = (uint32_t)((uint32_t)(ecx + eax + 0xFFFFFFF8u));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x2A23268u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), M8((uint32_t)(esp + 0x464u)), &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x2A23268u)));
    edx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x448u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
    ecx = (uint32_t)(ebp);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(esp + 0x18u))), &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(esp + 0x18u))), &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x450u)));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    if (!f.zf) goto L_293A463;
    goto L_293A45F;
L_293A45F:
    (void)sub32(edx, esi, &f);
    if ((f.cf || f.zf)) goto L_293A46B;
    goto L_293A463;
L_293A463:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_293A46F;
    goto L_293A467;
L_293A467:
    (void)sub32(edx, esi, &f);
    if ((f.cf || f.zf)) goto L_293A46F;
    goto L_293A46B;
L_293A46B:
    edi = (uint32_t)(ebp);
    ebp = (uint32_t)(logic32(0, &f));
L_293A46F:
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax + 0x4u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + ebp + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax + 0x2u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(eax + ebp + 0x2u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ebp = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    (void)logic32((uint32_t)(ebp & ebp), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x45Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x29BF938u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_293A56E;
    goto L_293A4F0;
L_293A4F0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x440u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, 1.0);
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    fpush(c, 0.0);
    esi = (uint32_t)((uint32_t)(esp + 0x40u));
    edi = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(esp + 0x44u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    ebx = (uint32_t)(ebp);
L_293A51C:
    (void)sub8(M8((uint32_t)(esp + 0x458u)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(esi + ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(edi + ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_293A55D;
    goto L_293A536;
L_293A536:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293A54A;
    goto L_293A542;
L_293A542:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_293A550;
L_293A54A:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A550:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(eax + ecx)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A55D:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293A51C;
    goto L_293A568;
L_293A568:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293A56E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x460u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x458u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x454u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x454u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x45Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    esp -= 4; M32(esp) = 0x293A5B4u; SPILL(); f_2939F30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x42Cu, &f));
    esp += 4; SPILL(); return;
}

void f_293A5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_293A5D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    fpush(c, 0.0);
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFFu, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ST(2) = ST(2) - ST(0); fpop(c);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(2) = ST(2) / ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_293A725;
    goto L_293A627;
L_293A627:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ecx);
    goto L_293A636;
L_293A634:
    ST(0) = ST(0); fpop(c);
L_293A636:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_293A657;
    goto L_293A64F;
L_293A64F:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_293A6B6;
L_293A657:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(3);
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293A672;
    goto L_293A668;
L_293A668:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_293A6B4;
L_293A672:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x3Cu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x40u));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x293A691u; SPILL(); f_29A2150(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x30u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
L_293A6B4:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293A6B6:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x2Cu));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * ST(0);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + esi));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx + esi));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293A710;
    goto L_293A6F4;
L_293A6F4:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ST(1) = ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_293A634;
    goto L_293A705;
L_293A705:
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_293A710:
    ST(2) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_293A725:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_293A740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_293A740:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esi)) = (float)ST(0);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(ecx)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    if ((f.sf != f.of)) goto L_293A877;
    goto L_293A792;
L_293A792:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    edx = (uint32_t)((uint32_t)(edi*4));
L_293A7AC:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFBCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFCCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF0u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFDCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF0u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF0u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFECu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_293A7AC;
    goto L_293A86F;
L_293A86F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
L_293A877:
    (void)sub32(edx, edi, &f);
    if ((f.sf == f.of)) goto L_293A8C7;
    goto L_293A87B;
L_293A87B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x8u));
L_293A888:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_293A888;
    goto L_293A8C3;
L_293A8C3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
L_293A8C7:
    (void)logic32((uint32_t)(edi & edi), &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_293AAB4;
    goto L_293A8E9;
L_293A8E9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, ebp, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x4u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
L_293A90E:
    fpush(c, (double)MF32((uint32_t)(edx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x74u)), (uint32_t)0x4u, &f);
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_293AA27;
    goto L_293A937;
L_293A937:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(edi + ebx)));
    ebx = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(edx);
L_293A947:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { double v_ = ST(0); fpush(c, v_); }
    ebp = (uint32_t)((uint32_t)0x3u);
    ST(0) = ST(0) * ST(1);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x3Cu));
    MF32((uint32_t)(esp + ecx*4 + 0x3Cu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)(ebx);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x3Cu));
    MF32((uint32_t)(esp + ecx*4 + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x30u));
    MF32((uint32_t)(esp + ecx*4 + 0x30u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x40u));
    MF32((uint32_t)(esp + ecx*4 + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x34u));
    MF32((uint32_t)(esp + ecx*4 + 0x34u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x78u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * ST(1);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x44u));
    MF32((uint32_t)(esp + ecx*4 + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x38u));
    MF32((uint32_t)(esp + ecx*4 + 0x38u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x74u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFDu, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(ecx, eax, &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + edx*4));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x48u));
    MF32((uint32_t)(esp + ecx*4 + 0x48u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_293A947;
    goto L_293AA1D;
L_293AA1D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
L_293AA27:
    (void)sub32(ecx, M32((uint32_t)(esp + 0x74u)), &f);
    if ((f.sf == f.of)) goto L_293AA8B;
    goto L_293AA2D;
L_293AA2D:
    fpush(c, (double)MF32((uint32_t)(edi + ebx)));
    eax = (uint32_t)((uint32_t)(ecx + edi));
    edx = (uint32_t)((uint32_t)(ebp + eax*4));
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(edx);
L_293AA3E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { double v_ = ST(0); fpush(c, v_); }
    ebp = (uint32_t)((uint32_t)0x3u);
    ST(0) = ST(0) * ST(1);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x3Cu));
    MF32((uint32_t)(esp + ecx*4 + 0x3Cu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x78u)), (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0x74u)), &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + edx*4));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x48u));
    MF32((uint32_t)(esp + ecx*4 + 0x48u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_293AA3E;
    goto L_293AA81;
L_293AA81:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_293AA8B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if (!f.zf) goto L_293A90E;
    goto L_293AAB0;
L_293AAB0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
L_293AAB4:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0);
    esi = (uint32_t)(logic32(0, &f));
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x2A00D68u)));
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293AAE8;
    goto L_293AAE1;
L_293AAE1:
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_293AAFA;
L_293AAE8:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293AAFA:
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293AB13;
    goto L_293AB09;
L_293AB09:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    goto L_293AB15;
L_293AB13:
    ST(1) = ST(0); fpop(c);
L_293AB15:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293AB27;
    goto L_293AB22;
L_293AB22:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    goto L_293AB39;
L_293AB27:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293AB39:
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293AB55;
    goto L_293AB48;
L_293AB48:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    goto L_293AB57;
L_293AB55:
    ST(1) = ST(0); fpop(c);
L_293AB57:
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293AB6B;
    goto L_293AB66;
L_293AB66:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    goto L_293AB73;
L_293AB6B:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
L_293AB73:
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293AB89;
    goto L_293AB84;
L_293AB84:
    edi = (uint32_t)((uint32_t)0x2u);
L_293AB89:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFB48u));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    ST(0) = ST(0) * ST(3);
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293ABB8;
    goto L_293ABB1;
L_293ABB1:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_293ABBA;
L_293ABB8:
    eax = (uint32_t)(logic32(0, &f));
L_293ABBA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    fcompare(c, ST(0), ST(1)); fpop(c);
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293ABCE;
    goto L_293ABC7;
L_293ABC7:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_293ABD0;
L_293ABCE:
    eax = (uint32_t)(logic32(0, &f));
L_293ABD0:
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) & ((uint8_t)eax)), &f)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293ABE4;
    goto L_293ABDD;
L_293ABDD:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_293ABE6;
L_293ABE4:
    eax = (uint32_t)(logic32(0, &f));
L_293ABE6:
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) & ((uint8_t)eax)), &f)));
    if (!f.zf) goto L_293AE21;
    goto L_293ABEE;
L_293ABEE:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_293ABFF;
    goto L_293ABF3;
L_293ABF3:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + edi*4)) = (float)ST(0); fpop(c);
    goto L_293AD8C;
L_293ABFF:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_293AC5A;
    goto L_293AC04;
L_293AC04:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(edx);
    fcompare(c, ST(0), (double)MF32((uint32_t)(esp + ebx*4 + 0x3Cu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293AC20;
    goto L_293AC1C;
L_293AC1C:
    esi = (uint32_t)(ebx);
    goto L_293AC28;
L_293AC20:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(edx);
L_293AC28:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_293AC32;
    goto L_293AC2C;
L_293AC2C:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x4Cu)));
    goto L_293AC41;
L_293AC32:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    fpush(c, (double)MF32((uint32_t)(esp + edx*4 + 0x4Cu)));
L_293AC41:
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + edi*4 + 0x3Cu));
    MF32((uint32_t)(ecx + esi*4)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + edi*4)) = (float)ST(0); fpop(c);
    goto L_293AD8C;
L_293AC5A:
    ST(0) = ST(0); fpop(c);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x74u)), esi, &f);
    fpush(c, (double)MF32((uint32_t)(0x2A00D60u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_293ACEF;
    goto L_293AC72;
L_293AC72:
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    fpush(c, (double)MF32((uint32_t)(esp + edx*4 + 0x3Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + esi*4 + 0x3Cu));
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x4Cu)));
    MF64((uint32_t)(esp + 0x1Cu)) = ST(0);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(1) - ST(0);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    esp -= 4; M32(esp) = 0x293ACA4u; SPILL(); f_29A42B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    ST(0) = MF64((uint32_t)(esp + 0x1Cu)) / ST(0);
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + esi*4 + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293ACE1;
    goto L_293ACD9;
L_293ACD9:
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(esi);
    goto L_293ACE3;
L_293ACE1:
    ST(0) = ST(0); fpop(c);
L_293ACE3:
    esi = (uint32_t)(ebx);
    (void)sub32(esi, M32((uint32_t)(esp + 0x74u)), &f);
    if ((f.sf != f.of)) goto L_293AC72;
    goto L_293ACEB;
L_293ACEB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
L_293ACEF:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0x4Cu)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    fpush(c, (double)MF32((uint32_t)(esp + edx + 0x4Cu)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + edx + 0x3Cu)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x3Cu)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x4Cu)));
    ST(0) = -ST(0);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    ST(0) = (double)MF32((uint32_t)(esp + 0x28u)) / ST(0);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + edi*4)) = (float)ST(0);
    MF32((uint32_t)(edx + ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x24u));
    MF32((uint32_t)(esi + ecx)) = (float)ST(0); fpop(c);
L_293AD8C:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    esp -= 4; M32(esp) = 0x293ADB1u; SPILL(); f_29A42B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293ADD8;
    goto L_293ADD0;
L_293ADD0:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) / ST(1);
    fpush(c, 0.0);
    goto L_293ADDE;
L_293ADD8:
    fpush(c, 0.0);
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293ADDE:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293ADF4;
    goto L_293ADED;
L_293ADED:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(0) = ST(0) / ST(1);
    goto L_293ADF6;
L_293ADF4:
    { double v_ = ST(1); fpush(c, v_); }
L_293ADF6:
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293AE14;
    goto L_293AE04;
L_293AE04:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = (double)MF32((uint32_t)(ecx + 0x8u)) / ST(0);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 4; SPILL(); return;
L_293AE14:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 4; SPILL(); return;
L_293AE21:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 4; SPILL(); return;
}

void f_293AE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_293AE30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x15E4u);
    esp -= 4; M32(esp) = 0x293AE40u; SPILL(); f_29A1F10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((f.zf || f.sf != f.of)) goto L_293AE7B;
    goto L_293AE53;
L_293AE53:
    ecx = (uint32_t)((uint32_t)(esp + 0x1F0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_293AE60:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293AE60;
    goto L_293AE7B;
L_293AE7B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_293B210;
    goto L_293AE83;
L_293AE83:
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
L_293AE93:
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
L_293AF10:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)0x3u);
L_293AF17:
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
    if (!f.zf) goto L_293AF17;
    goto L_293AF3D;
L_293AF3D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293AF10;
    goto L_293AF47;
L_293AF47:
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
    esp -= 4; M32(esp) = 0x293AF6Au; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0xF0u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_293AF80:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293AF8Bu; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293AF80;
    goto L_293AF99;
L_293AF99:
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
    esp -= 4; M32(esp) = 0x293AFC7u; SPILL(); f_29381D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_293C097;
    goto L_293AFE3;
L_293AFE3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x30u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_293C097;
    goto L_293AFEE;
L_293AFEE:
    ebx = (uint32_t)(logic32(0, &f));
    ST(0) = ST(0); fpop(c);
    (void)logic32((uint32_t)(esi & esi), &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    if ((f.zf || f.sf != f.of)) goto L_293B1A1;
    goto L_293AFFE;
L_293AFFE:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x6F0u));
    esi = (uint32_t)((uint32_t)(esp + 0x1F0u));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
L_293B014:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293B125;
    goto L_293B01F;
L_293B01F:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_293B031:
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
    if ((f.sf != f.of)) goto L_293B031;
    goto L_293B11A;
L_293B11A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x30u)));
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293B125:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_293B18D;
    goto L_293B129;
L_293B129:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { double v_ = ST(3); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x5F0u));
L_293B142:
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
    if ((f.sf != f.of)) goto L_293B142;
    goto L_293B185;
L_293B185:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293B18D:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_293B014;
    goto L_293B1A1;
L_293B1A1:
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xE0u)));
    eax = (uint32_t)(((uint8_t)edx));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0xE4u)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    if (f.cf) goto L_293B1C6;
    goto L_293B1C1;
L_293B1C1:
    eax = (uint32_t)((uint32_t)0x8u);
L_293B1C6:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(eax);
    ecx = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_293B1D9;
    goto L_293B1D4;
L_293B1D4:
    ecx = (uint32_t)((uint32_t)0x8u);
L_293B1D9:
    (void)sub32(eax, ecx, &f);
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((!f.zf && f.sf == f.of)) goto L_293B54B;
    goto L_293B1F1;
L_293B1F1:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xACu)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x98u)) = ST(0); fpop(c);
    goto L_293B228;
L_293B210:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    goto L_293AE93;
L_293B220:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, 0.0);
L_293B228:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    goto L_293B263;
L_293B250:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293B263:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293B275;
    goto L_293B26C;
L_293B26C:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293B284;
    goto L_293B275;
L_293B275:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293B288;
    goto L_293B27E;
L_293B27E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_293B288;
L_293B284:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_293B288:
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x98u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293B2AD;
    goto L_293B2A4;
L_293B2A4:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293B2BC;
    goto L_293B2AD;
L_293B2AD:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_293B2BE;
    goto L_293B2B8;
L_293B2B8:
    ST(1) = ST(0); fpop(c);
    goto L_293B2C0;
L_293B2BC:
    ST(0) = ST(0); fpop(c);
L_293B2BE:
    ST(0) = ST(0); fpop(c);
L_293B2C0:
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
    esp -= 4; M32(esp) = 0x293B2E7u; SPILL(); f_2940420(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x190u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293B300u; SPILL(); f_2940580(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x34u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_293B319;
    goto L_293B315;
L_293B315:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
L_293B319:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_293B4F6;
    goto L_293B328;
L_293B328:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(0x2A00D10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1F8u));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x6F0u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(eax);
L_293B34D:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293B46B;
    goto L_293B35C;
L_293B35C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(eax + ebx));
L_293B36E:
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
    if (f.zf) goto L_293B3A6;
    goto L_293B3A0;
L_293B3A0:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293B3A8;
L_293B3A6:
    ST(0) = ST(0); fpop(c);
L_293B3A8:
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
    if (f.zf) goto L_293B3DC;
    goto L_293B3D6;
L_293B3D6:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293B3DE;
L_293B3DC:
    ST(0) = ST(0); fpop(c);
L_293B3DE:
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
    if (f.zf) goto L_293B416;
    goto L_293B410;
L_293B410:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293B418;
L_293B416:
    ST(0) = ST(0); fpop(c);
L_293B418:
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
    if (f.zf) goto L_293B450;
    goto L_293B44A;
L_293B44A:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293B452;
L_293B450:
    ST(0) = ST(0); fpop(c);
L_293B452:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_293B36E;
    goto L_293B463;
L_293B463:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293B46B:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_293B4CC;
    goto L_293B46F;
L_293B46F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x5F0u));
L_293B485:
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
    if (f.zf) goto L_293B4B9;
    goto L_293B4B3;
L_293B4B3:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293B4BB;
L_293B4B9:
    ST(0) = ST(0); fpop(c);
L_293B4BB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_293B485;
    goto L_293B4C8;
L_293B4C8:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293B4CC:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_293B34D;
    goto L_293B4F2;
L_293B4F2:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293B4F6:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293B51D;
    goto L_293B507;
L_293B507:
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x7Cu)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_293B51F;
L_293B51D:
    ST(0) = ST(0); fpop(c);
L_293B51F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293B250;
    goto L_293B536;
L_293B536:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293B220;
    goto L_293B549;
L_293B549:
    goto L_293B553;
L_293B54B:
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293B553:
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
    esp -= 4; M32(esp) = 0x293B589u; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0xF0u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_293B5A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293B5ABu; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293B5A0;
    goto L_293B5B9;
L_293B5B9:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_293B76A;
    goto L_293B5C4;
L_293B5C4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    edx = (uint32_t)((uint32_t)(esp + 0x6F0u));
    esi = (uint32_t)((uint32_t)(esp + 0x1F0u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
L_293B5DE:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293B6EC;
    goto L_293B5E9;
L_293B5E9:
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_293B5FB:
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
    if ((f.sf != f.of)) goto L_293B5FB;
    goto L_293B6E4;
L_293B6E4:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293B6EC:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_293B754;
    goto L_293B6F0;
L_293B6F0:
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { double v_ = ST(3); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x5F0u));
L_293B709:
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
    if ((f.sf != f.of)) goto L_293B709;
    goto L_293B74C;
L_293B74C:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293B754:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_293B5DE;
    goto L_293B768;
L_293B768:
    ST(0) = ST(0); fpop(c);
L_293B76A:
    fpush(c, (double)MF32((uint32_t)(esp + 0xD8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x4Cu)), &f);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0xDCu)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_293BAD3;
    goto L_293B792;
L_293B792:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x98u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xA8u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
L_293B7AD:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x98u));
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    goto L_293B7D7;
L_293B7D0:
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
L_293B7D7:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293B82D;
    goto L_293B7E2;
L_293B7E2:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293B833;
    goto L_293B7F5;
L_293B7F5:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_293B7F9:
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293B81E;
    goto L_293B815;
L_293B815:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293B844;
    goto L_293B81E;
L_293B81E:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_293B846;
    goto L_293B829;
L_293B829:
    ST(1) = ST(0); fpop(c);
    goto L_293B848;
L_293B82D:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293B833:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293B7F9;
    goto L_293B83E;
L_293B83E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_293B7F9;
L_293B844:
    ST(0) = ST(0); fpop(c);
L_293B846:
    ST(0) = ST(0); fpop(c);
L_293B848:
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
    esp -= 4; M32(esp) = 0x293B86Fu; SPILL(); f_2940420(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x150u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293B888u; SPILL(); f_2940580(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x34u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_293B8A1;
    goto L_293B89D;
L_293B89D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
L_293B8A1:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_293BA7E;
    goto L_293B8B0;
L_293B8B0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    fpush(c, (double)MF32((uint32_t)(0x2A00D10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1F4u));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x6F0u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(eax);
L_293B8D5:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293B9F3;
    goto L_293B8E4;
L_293B8E4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(ebx + eax));
L_293B8F6:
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
    if (f.zf) goto L_293B92E;
    goto L_293B928;
L_293B928:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293B930;
L_293B92E:
    ST(0) = ST(0); fpop(c);
L_293B930:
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
    if (f.zf) goto L_293B964;
    goto L_293B95E;
L_293B95E:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293B966;
L_293B964:
    ST(0) = ST(0); fpop(c);
L_293B966:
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
    if (f.zf) goto L_293B99E;
    goto L_293B998;
L_293B998:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293B9A0;
L_293B99E:
    ST(0) = ST(0); fpop(c);
L_293B9A0:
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
    if (f.zf) goto L_293B9D8;
    goto L_293B9D2;
L_293B9D2:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293B9DA;
L_293B9D8:
    ST(0) = ST(0); fpop(c);
L_293B9DA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_293B8F6;
    goto L_293B9EB;
L_293B9EB:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293B9F3:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_293BA54;
    goto L_293B9F7;
L_293B9F7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x5F0u));
L_293BA0D:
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
    if (f.zf) goto L_293BA41;
    goto L_293BA3B;
L_293BA3B:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293BA43;
L_293BA41:
    ST(0) = ST(0); fpop(c);
L_293BA43:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_293BA0D;
    goto L_293BA50;
L_293BA50:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293BA54:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_293B8D5;
    goto L_293BA7A;
L_293BA7A:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293BA7E:
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293BAA5;
    goto L_293BA8F;
L_293BA8F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x70u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x74u)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_293BAA7;
L_293BAA5:
    ST(0) = ST(0); fpop(c);
L_293BAA7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293B7D0;
    goto L_293BABE;
L_293BABE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293B7AD;
    goto L_293BAD1;
L_293BAD1:
    goto L_293BAD7;
L_293BAD3:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293BAD7:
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
    esp -= 4; M32(esp) = 0x293BB0Au; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0xF0u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_293BB20:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293BB2Bu; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293BB20;
    goto L_293BB39;
L_293BB39:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_293BCEA;
    goto L_293BB44;
L_293BB44:
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    edx = (uint32_t)((uint32_t)(esp + 0x6F0u));
    esi = (uint32_t)((uint32_t)(esp + 0x1F4u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
L_293BB5E:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293BC6C;
    goto L_293BB69;
L_293BB69:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    { double v_ = ST(3); fpush(c, v_); }
L_293BB7B:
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
    if ((f.sf != f.of)) goto L_293BB7B;
    goto L_293BC64;
L_293BC64:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293BC6C:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_293BCD4;
    goto L_293BC70;
L_293BC70:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { double v_ = ST(3); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x5F0u));
L_293BC89:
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
    if ((f.sf != f.of)) goto L_293BC89;
    goto L_293BCCC;
L_293BCCC:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293BCD4:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_293BB5E;
    goto L_293BCE8;
L_293BCE8:
    ST(0) = ST(0); fpop(c);
L_293BCEA:
    fpush(c, (double)MF32((uint32_t)(esp + 0xD0u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x4Cu)), &f);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0xD4u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_293C053;
    goto L_293BD12;
L_293BD12:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x98u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xA4u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
L_293BD2D:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x98u));
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    goto L_293BD57;
L_293BD50:
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
L_293BD57:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293BDAD;
    goto L_293BD62;
L_293BD62:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293BDB3;
    goto L_293BD75;
L_293BD75:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_293BD79:
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293BD9E;
    goto L_293BD95;
L_293BD95:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293BDC4;
    goto L_293BD9E;
L_293BD9E:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_293BDC6;
    goto L_293BDA9;
L_293BDA9:
    ST(1) = ST(0); fpop(c);
    goto L_293BDC8;
L_293BDAD:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293BDB3:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293BD79;
    goto L_293BDBE;
L_293BDBE:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_293BD79;
L_293BDC4:
    ST(0) = ST(0); fpop(c);
L_293BDC6:
    ST(0) = ST(0); fpop(c);
L_293BDC8:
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
    esp -= 4; M32(esp) = 0x293BDEFu; SPILL(); f_2940420(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293BE08u; SPILL(); f_2940580(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x34u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_293BE21;
    goto L_293BE1D;
L_293BE1D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
L_293BE21:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_293BFFE;
    goto L_293BE30;
L_293BE30:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(0x2A00D10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1F0u));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x6F0u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(eax);
L_293BE55:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293BF73;
    goto L_293BE64;
L_293BE64:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(ebx + eax));
L_293BE76:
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
    if (f.zf) goto L_293BEAE;
    goto L_293BEA8;
L_293BEA8:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293BEB0;
L_293BEAE:
    ST(0) = ST(0); fpop(c);
L_293BEB0:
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
    if (f.zf) goto L_293BEE4;
    goto L_293BEDE;
L_293BEDE:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293BEE6;
L_293BEE4:
    ST(0) = ST(0); fpop(c);
L_293BEE6:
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
    if (f.zf) goto L_293BF1E;
    goto L_293BF18;
L_293BF18:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293BF20;
L_293BF1E:
    ST(0) = ST(0); fpop(c);
L_293BF20:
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
    if (f.zf) goto L_293BF58;
    goto L_293BF52;
L_293BF52:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293BF5A;
L_293BF58:
    ST(0) = ST(0); fpop(c);
L_293BF5A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_293BE76;
    goto L_293BF6B;
L_293BF6B:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293BF73:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_293BFD4;
    goto L_293BF77;
L_293BF77:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x5F0u));
L_293BF8D:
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
    if (f.zf) goto L_293BFC1;
    goto L_293BFBB;
L_293BFBB:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_293BFC3;
L_293BFC1:
    ST(0) = ST(0); fpop(c);
L_293BFC3:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_293BF8D;
    goto L_293BFD0;
L_293BFD0:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293BFD4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_293BE55;
    goto L_293BFFA;
L_293BFFA:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293BFFE:
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293C025;
    goto L_293C00F;
L_293C00F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_293C027;
L_293C025:
    ST(0) = ST(0); fpop(c);
L_293C027:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293BD50;
    goto L_293C03E;
L_293C03E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293BD2D;
    goto L_293C051;
L_293C051:
    goto L_293C057;
L_293C053:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293C057:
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
L_293C097:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_293C0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_293C0A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x2604u);
    esp -= 4; M32(esp) = 0x293C0B0u; SPILL(); f_29A1F10(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    if ((f.zf || f.sf != f.of)) goto L_293C0EB;
    goto L_293C0C3;
L_293C0C3:
    ecx = (uint32_t)((uint32_t)(esp + 0x210u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_293C0D0:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293C0D0;
    goto L_293C0EB;
L_293C0EB:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_293C347;
    goto L_293C0F3;
L_293C0F3:
    fpush(c, (double)MF32((uint32_t)(edi)));
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
L_293C103:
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
L_293C180:
    eax = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)0x3u);
L_293C187:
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
    if (!f.zf) goto L_293C187;
    goto L_293C1AD;
L_293C1AD:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293C180;
    goto L_293C1B7;
L_293C1B7:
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
    esp -= 4; M32(esp) = 0x293C1DDu; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x110u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_293C1F3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293C1FEu; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293C1F3;
    goto L_293C20C;
L_293C20C:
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
    esp -= 4; M32(esp) = 0x293C23Au; SPILL(); f_29381D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_293CAE4;
    goto L_293C256;
L_293C256:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x30u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_293CAE4;
    goto L_293C261;
L_293C261:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    eax = (uint32_t)(((uint8_t)ecx));
    if (f.cf) goto L_293C26E;
    goto L_293C269;
L_293C269:
    eax = (uint32_t)((uint32_t)0x8u);
L_293C26E:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    ecx = (uint32_t)(((uint8_t)ecx));
    if (f.cf) goto L_293C281;
    goto L_293C27C;
L_293C27C:
    ecx = (uint32_t)((uint32_t)0x8u);
L_293C281:
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((!f.zf && f.sf == f.of)) goto L_293CAE4;
    goto L_293C291;
L_293C291:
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
L_293C300:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x78u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xE0u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293C329;
    goto L_293C320;
L_293C320:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293C356;
    goto L_293C329;
L_293C329:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293C35A;
    goto L_293C332;
L_293C332:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x90u)) = (float)ST(0); fpop(c);
    goto L_293C378;
L_293C347:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    goto L_293C103;
L_293C356:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_293C35A:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x90u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    goto L_293C378;
L_293C370:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293C378:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x78u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xD0u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293C399;
    goto L_293C390;
L_293C390:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293C3A8;
    goto L_293C399;
L_293C399:
    ST(1) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293C3AA;
    goto L_293C3A4;
L_293C3A4:
    ST(0) = ST(0); fpop(c);
    goto L_293C3AC;
L_293C3A8:
    ST(0) = ST(0); fpop(c);
L_293C3AA:
    ST(1) = ST(0); fpop(c);
L_293C3AC:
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
    esp -= 4; M32(esp) = 0x293C3D9u; SPILL(); f_2940420(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293C3F2u; SPILL(); f_2940580(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_293C503;
    goto L_293C400;
L_293C400:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    edi = (uint32_t)((uint32_t)(esp + 0x214u));
    ebx = (uint32_t)((uint32_t)(esp + 0x710u));
L_293C412:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293C4A9;
    goto L_293C41F;
L_293C41F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(edi)));
    { double v_ = ST(1); fpush(c, v_); }
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    ecx = (uint32_t)(ebx);
L_293C42C:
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
    if ((f.sf != f.of)) goto L_293C42C;
    goto L_293C4A5;
L_293C4A5:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293C4A9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_293C4EF;
    goto L_293C4B1;
L_293C4B1:
    fpush(c, (double)MF32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x610u));
L_293C4C3:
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
    if ((f.sf != f.of)) goto L_293C4C3;
    goto L_293C4EB;
L_293C4EB:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293C4EF:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_293C412;
    goto L_293C501;
L_293C501:
    ST(0) = ST(0); fpop(c);
L_293C503:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(edx);
    goto L_293C510;
L_293C510:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x44u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x80u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xD8u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293C555;
    goto L_293C52D;
L_293C52D:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293C55B;
    goto L_293C540;
L_293C540:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_293C544:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    goto L_293C588;
L_293C555:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293C55B:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293C544;
    goto L_293C566;
L_293C566:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    goto L_293C588;
L_293C580:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, 0.0);
L_293C588:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x34u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x80u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xE8u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293C5AC;
    goto L_293C5A3;
L_293C5A3:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293C5BB;
    goto L_293C5AC;
L_293C5AC:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_293C5BD;
    goto L_293C5B7;
L_293C5B7:
    ST(1) = ST(0); fpop(c);
    goto L_293C5BF;
L_293C5BB:
    ST(0) = ST(0); fpop(c);
L_293C5BD:
    ST(0) = ST(0); fpop(c);
L_293C5BF:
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
    esp -= 4; M32(esp) = 0x293C5ECu; SPILL(); f_2940420(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x130u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293C605u; SPILL(); f_2940580(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_293C734;
    goto L_293C613;
L_293C613:
    fpush(c, (double)MF32((uint32_t)(esp + 0x50u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)((uint32_t)(esp + 0x210u));
L_293C622:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293C6DC;
    goto L_293C62D;
L_293C62D:
    fpush(c, (double)MF32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esi*4));
L_293C63B:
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
    if ((f.sf != f.of)) goto L_293C63B;
    goto L_293C6D8;
L_293C6D8:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293C6DC:
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_293C723;
    goto L_293C6E0;
L_293C6E0:
    fpush(c, (double)MF32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_293C6EF:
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
    if ((f.sf != f.of)) goto L_293C6EF;
    goto L_293C71F;
L_293C71F:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293C723:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_293C622;
    goto L_293C732;
L_293C732:
    ST(0) = ST(0); fpop(c);
L_293C734:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_293C740:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x3Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xA8u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293C782;
    goto L_293C75A;
L_293C75A:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293C788;
    goto L_293C76D;
L_293C76D:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_293C771:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x98u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(edx);
    goto L_293C7B8;
L_293C782:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293C788:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293C771;
    goto L_293C793;
L_293C793:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x98u)) = (float)ST(0); fpop(c);
    goto L_293C7B8;
L_293C7B0:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, 0.0);
L_293C7B8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x58u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293C7D6;
    goto L_293C7CD;
L_293C7CD:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293C7E5;
    goto L_293C7D6;
L_293C7D6:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_293C7E7;
    goto L_293C7E1;
L_293C7E1:
    ST(1) = ST(0); fpop(c);
    goto L_293C7E9;
L_293C7E5:
    ST(0) = ST(0); fpop(c);
L_293C7E7:
    ST(0) = ST(0); fpop(c);
L_293C7E9:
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
    esp -= 4; M32(esp) = 0x293C816u; SPILL(); f_2940420(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1B0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293C82Fu; SPILL(); f_2940580(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x20u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_293C848;
    goto L_293C844;
L_293C844:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_293C848:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_293CA25;
    goto L_293C857;
L_293C857:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    fpush(c, (double)MF32((uint32_t)(0x2A00D10u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x1710u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)(eax);
L_293C87C:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293C99A;
    goto L_293C88B;
L_293C88B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(eax + ebx));
L_293C89D:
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
    if (f.zf) goto L_293C8D5;
    goto L_293C8CF;
L_293C8CF:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_293C8D7;
L_293C8D5:
    ST(0) = ST(0); fpop(c);
L_293C8D7:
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
    if (f.zf) goto L_293C90B;
    goto L_293C905;
L_293C905:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_293C90D;
L_293C90B:
    ST(0) = ST(0); fpop(c);
L_293C90D:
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
    if (f.zf) goto L_293C945;
    goto L_293C93F;
L_293C93F:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_293C947;
L_293C945:
    ST(0) = ST(0); fpop(c);
L_293C947:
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
    if (f.zf) goto L_293C97F;
    goto L_293C979;
L_293C979:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_293C981;
L_293C97F:
    ST(0) = ST(0); fpop(c);
L_293C981:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_293C89D;
    goto L_293C992;
L_293C992:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293C99A:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_293C9FB;
    goto L_293C99E;
L_293C99E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x1610u));
L_293C9B4:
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
    if (f.zf) goto L_293C9E8;
    goto L_293C9E2;
L_293C9E2:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_293C9EA;
L_293C9E8:
    ST(0) = ST(0); fpop(c);
L_293C9EA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_293C9B4;
    goto L_293C9F7;
L_293C9F7:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293C9FB:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0xCu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x40u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_293C87C;
    goto L_293CA21;
L_293CA21:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293CA25:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293CA68;
    goto L_293CA36;
L_293CA36:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    esi = (uint32_t)((uint32_t)0x2u);
L_293CA46:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_293CA50:
    fpush(c, (double)MF32((uint32_t)(eax + edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_293CA50;
    goto L_293CA5E;
L_293CA5E:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293CA46;
    goto L_293CA66;
L_293CA66:
    goto L_293CA6A;
L_293CA68:
    ST(0) = ST(0); fpop(c);
L_293CA6A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293C7B0;
    goto L_293CA81;
L_293CA81:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293C740;
    goto L_293CA94;
L_293CA94:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293C580;
    goto L_293CAA7;
L_293CAA7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293C510;
    goto L_293CABA;
L_293CABA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293C370;
    goto L_293CACD;
L_293CACD:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293C300;
    goto L_293CAE0;
L_293CAE0:
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
L_293CAE4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_293CAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_293CAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x1A64u);
    esp -= 4; M32(esp) = 0x293CB00u; SPILL(); f_29A1F10(c); RELOAD();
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
    if ((f.zf || f.sf != f.of)) goto L_293CB81;
    goto L_293CB23;
L_293CB23:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x250u));
    edx = (uint32_t)((uint32_t)(esp + 0x650u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
L_293CB40:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x3u);
    goto L_293CB50;
L_293CB50:
    fpush(c, (double)MF32((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_293CB50;
    goto L_293CB72;
L_293CB72:
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293CB40;
    goto L_293CB81;
L_293CB81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_293CF42;
    goto L_293CB8C;
L_293CB8C:
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
L_293CB9C:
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
    goto L_293CC20;
L_293CC20:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)0x3u);
L_293CC27:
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
    if (!f.zf) goto L_293CC27;
    goto L_293CC4D;
L_293CC4D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293CC20;
    goto L_293CC57;
L_293CC57:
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
    esp -= 4; M32(esp) = 0x293CC7Au; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_293CC90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293CC9Bu; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293CC90;
    goto L_293CCA9;
L_293CCA9:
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
    esp -= 4; M32(esp) = 0x293CCD7u; SPILL(); f_29381D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_293DE75;
    goto L_293CCF3;
L_293CCF3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x2Cu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_293DE75;
    goto L_293CCFE;
L_293CCFE:
    (void)logic32((uint32_t)(esi & esi), &f);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    if ((f.zf || f.sf != f.of)) goto L_293CEA0;
    goto L_293CD0C;
L_293CD0C:
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0xA54u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
L_293CD1F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293CE28;
    goto L_293CD2A;
L_293CD2A:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_293CD43:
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
    if ((f.sf != f.of)) goto L_293CD43;
    goto L_293CE1D;
L_293CE1D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x2Cu)));
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293CE28:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_293CE8F;
    goto L_293CE2C;
L_293CE2C:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    ecx = (uint32_t)((uint32_t)(eax + edi));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0xA50u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_293CE4A:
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
    if ((f.sf != f.of)) goto L_293CE4A;
    goto L_293CE87;
L_293CE87:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293CE8F:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293CD1F;
    goto L_293CEA0;
L_293CEA0:
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x140u)));
    eax = (uint32_t)(((uint8_t)edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x144u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    if (f.cf) goto L_293CEC5;
    goto L_293CEC0;
L_293CEC0:
    eax = (uint32_t)((uint32_t)0x8u);
L_293CEC5:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(ecx);
    esi = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_293CEDA;
    goto L_293CED5;
L_293CED5:
    esi = (uint32_t)((uint32_t)0x8u);
L_293CEDA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ecx, esi, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    if ((!f.zf && f.sf == f.of)) goto L_293D274;
    goto L_293CF06;
L_293CF06:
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
    goto L_293CF59;
L_293CF42:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    goto L_293CB9C;
L_293CF51:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, 0.0);
L_293CF59:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0);
    goto L_293CF8E;
L_293CF80:
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_293CF8E:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293CFA0;
    goto L_293CF97;
L_293CF97:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293CFAF;
    goto L_293CFA0;
L_293CFA0:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293CFB3;
    goto L_293CFA9;
L_293CFA9:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_293CFB3;
L_293CFAF:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_293CFB3:
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293CFD8;
    goto L_293CFCF;
L_293CFCF:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293CFE7;
    goto L_293CFD8;
L_293CFD8:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_293CFE9;
    goto L_293CFE3;
L_293CFE3:
    ST(1) = ST(0); fpop(c);
    goto L_293CFEB;
L_293CFE7:
    ST(0) = ST(0); fpop(c);
L_293CFE9:
    ST(0) = ST(0); fpop(c);
L_293CFEB:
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
    esp -= 4; M32(esp) = 0x293D012u; SPILL(); f_2940420(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1F0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293D02Bu; SPILL(); f_2940580(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[1], 16);
    if ((f.zf || f.sf != f.of)) goto L_293D1FF;
    goto L_293D049;
L_293D049:
    c->xmm[0].u[0] = M32((uint32_t)(0x2A00BE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xE0u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x850u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0xF0u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0xA90u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_293D08A;
L_293D082:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF0u)));
L_293D08A:
    (void)sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_293D1D0;
    goto L_293D09D;
L_293D09D:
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
    goto L_293D0F0;
L_293D0F0:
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
    if (!f.zf) goto L_293D0F0;
    goto L_293D1D0;
L_293D1D0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[0], 16);
    if (!f.zf) goto L_293D082;
    goto L_293D1FF;
L_293D1FF:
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
    if (!f.zf) goto L_293D246;
    goto L_293D230;
L_293D230:
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    goto L_293D248;
L_293D246:
    ST(0) = ST(0); fpop(c);
L_293D248:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293CF80;
    goto L_293D25F;
L_293D25F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293CF51;
    goto L_293D272;
L_293D272:
    goto L_293D27C;
L_293D274:
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293D27C:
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
    esp -= 4; M32(esp) = 0x293D2AFu; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_293D2C5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293D2D0u; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293D2C5;
    goto L_293D2DE;
L_293D2DE:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_293D480;
    goto L_293D2E8;
L_293D2E8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0xA54u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
L_293D300:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293D406;
    goto L_293D30B;
L_293D30B:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)(ebx);
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
L_293D324:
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
    if ((f.sf != f.of)) goto L_293D324;
    goto L_293D3FE;
L_293D3FE:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293D406:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_293D46D;
    goto L_293D40A;
L_293D40A:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    ecx = (uint32_t)((uint32_t)(eax + edi));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x250u)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0xA50u));
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
L_293D428:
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
    if ((f.sf != f.of)) goto L_293D428;
    goto L_293D465;
L_293D465:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293D46D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293D300;
    goto L_293D47E;
L_293D47E:
    ST(0) = ST(0); fpop(c);
L_293D480:
    fpush(c, (double)MF32((uint32_t)(esp + 0x138u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x3Cu)), &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x13Cu)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_293D804;
    goto L_293D4A8;
L_293D4A8:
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
L_293D4E0:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0);
    goto L_293D504;
L_293D500:
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
L_293D504:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293D55A;
    goto L_293D50F;
L_293D50F:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293D560;
    goto L_293D522;
L_293D522:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_293D526:
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293D54B;
    goto L_293D542;
L_293D542:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293D571;
    goto L_293D54B;
L_293D54B:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_293D573;
    goto L_293D556;
L_293D556:
    ST(1) = ST(0); fpop(c);
    goto L_293D575;
L_293D55A:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293D560:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293D526;
    goto L_293D56B;
L_293D56B:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_293D526;
L_293D571:
    ST(0) = ST(0); fpop(c);
L_293D573:
    ST(0) = ST(0); fpop(c);
L_293D575:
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
    esp -= 4; M32(esp) = 0x293D59Cu; SPILL(); f_2940420(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1B0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293D5B5u; SPILL(); f_2940580(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[1], 16);
    if ((f.zf || f.sf != f.of)) goto L_293D78F;
    goto L_293D5D3;
L_293D5D3:
    c->xmm[0].u[0] = M32((uint32_t)(0x2A00BE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x750u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0xA90u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    goto L_293D618;
L_293D610:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u)));
L_293D618:
    (void)sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_293D760;
    goto L_293D62B;
L_293D62B:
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
    goto L_293D680;
L_293D680:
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
    if (!f.zf) goto L_293D680;
    goto L_293D760;
L_293D760:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[0], 16);
    if (!f.zf) goto L_293D610;
    goto L_293D78F;
L_293D78F:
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
    if (!f.zf) goto L_293D7D6;
    goto L_293D7C0;
L_293D7C0:
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    goto L_293D7D8;
L_293D7D6:
    ST(0) = ST(0); fpop(c);
L_293D7D8:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293D500;
    goto L_293D7EF;
L_293D7EF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293D4E0;
    goto L_293D802;
L_293D802:
    goto L_293D808;
L_293D804:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293D808:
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
    esp -= 4; M32(esp) = 0x293D83Bu; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_293D851:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293D85Cu; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293D851;
    goto L_293D86A;
L_293D86A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_293DA1E;
    goto L_293D875;
L_293D875:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0xA54u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_293D88A:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293D9A0;
    goto L_293D895;
L_293D895:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    ecx = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    { double v_ = ST(3); fpush(c, v_); }
L_293D8AE:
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
    if ((f.sf != f.of)) goto L_293D8AE;
    goto L_293D998;
L_293D998:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293D9A0:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_293DA0B;
    goto L_293D9A4;
L_293D9A4:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x258u)));
    ecx = (uint32_t)((uint32_t)(edi + eax));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x254u)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0xA50u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    { double v_ = ST(3); fpush(c, v_); }
L_293D9C2:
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
    if ((f.sf != f.of)) goto L_293D9C2;
    goto L_293DA03;
L_293DA03:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293DA0B:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293D88A;
    goto L_293DA1C;
L_293DA1C:
    ST(0) = ST(0); fpop(c);
L_293DA1E:
    fpush(c, (double)MF32((uint32_t)(esp + 0x130u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x3Cu)), &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x134u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_293DDA4;
    goto L_293DA46;
L_293DA46:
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
L_293DA7E:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0);
    goto L_293DAA4;
L_293DAA0:
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
L_293DAA4:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293DAFA;
    goto L_293DAAF;
L_293DAAF:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293DB00;
    goto L_293DAC2;
L_293DAC2:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_293DAC6:
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293DAEB;
    goto L_293DAE2;
L_293DAE2:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293DB11;
    goto L_293DAEB;
L_293DAEB:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_293DB13;
    goto L_293DAF6;
L_293DAF6:
    ST(1) = ST(0); fpop(c);
    goto L_293DB15;
L_293DAFA:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293DB00:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293DAC6;
    goto L_293DB0B;
L_293DB0B:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_293DAC6;
L_293DB11:
    ST(0) = ST(0); fpop(c);
L_293DB13:
    ST(0) = ST(0); fpop(c);
L_293DB15:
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
    esp -= 4; M32(esp) = 0x293DB3Cu; SPILL(); f_2940420(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293DB55u; SPILL(); f_2940580(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0xF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[1], 16);
    if ((f.zf || f.sf != f.of)) goto L_293DD2F;
    goto L_293DB73;
L_293DB73:
    c->xmm[0].u[0] = M32((uint32_t)(0x2A00BE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x120u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x650u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0xA90u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    goto L_293DBB8;
L_293DBB0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u)));
L_293DBB8:
    (void)sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x1A60u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_293DD00;
    goto L_293DBCB;
L_293DBCB:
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
    goto L_293DC20;
L_293DC20:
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
    if (!f.zf) goto L_293DC20;
    goto L_293DD00;
L_293DD00:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x1A50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x1A50u), &c->xmm[0], 16);
    if (!f.zf) goto L_293DBB0;
    goto L_293DD2F;
L_293DD2F:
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
    if (!f.zf) goto L_293DD76;
    goto L_293DD60;
L_293DD60:
    fpush(c, (double)MF32((uint32_t)(esp + 0x58u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    goto L_293DD78;
L_293DD76:
    ST(0) = ST(0); fpop(c);
L_293DD78:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293DAA0;
    goto L_293DD8F;
L_293DD8F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293DA7E;
    goto L_293DDA2;
L_293DDA2:
    goto L_293DDA8;
L_293DDA4:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293DDA8:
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
    esp -= 4; M32(esp) = 0x293DDDBu; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_293DDF1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293DDFCu; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293DDF1;
    goto L_293DE0A;
L_293DE0A:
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
    esp -= 4; M32(esp) = 0x293DE34u; SPILL(); f_29381D0(c); RELOAD();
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
L_293DE75:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_293DE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_293DE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x2A74u);
    esp -= 4; M32(esp) = 0x293DE90u; SPILL(); f_29A1F10(c); RELOAD();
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
    if ((f.zf || f.sf != f.of)) goto L_293DF11;
    goto L_293DEB0;
L_293DEB0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x260u));
    edx = (uint32_t)((uint32_t)(esp + 0x1660u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_293DED0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x3u);
    goto L_293DEE0;
L_293DEE0:
    fpush(c, (double)MF32((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_293DEE0;
    goto L_293DF02;
L_293DF02:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293DED0;
    goto L_293DF11;
L_293DF11:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_293E19A;
    goto L_293DF1C;
L_293DF1C:
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
L_293DF2C:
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
L_293DFA3:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)0x3u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_293DFB0:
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
    if (!f.zf) goto L_293DFB0;
    goto L_293DFD6;
L_293DFD6:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293DFA3;
    goto L_293DFE0;
L_293DFE0:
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
    esp -= 4; M32(esp) = 0x293E006u; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x160u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
    esp = (uint32_t)((uint32_t)(esp));
L_293E020:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293E02Bu; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293E020;
    goto L_293E039;
L_293E039:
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
    esp -= 4; M32(esp) = 0x293E067u; SPILL(); f_29381D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_293E996;
    goto L_293E083;
L_293E083:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x2Cu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_293E996;
    goto L_293E08E;
L_293E08E:
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_293E09D;
    goto L_293E098;
L_293E098:
    eax = (uint32_t)((uint32_t)0x8u);
L_293E09D:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    esi = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_293E0B2;
    goto L_293E0AD;
L_293E0AD:
    esi = (uint32_t)((uint32_t)0x8u);
L_293E0B2:
    eax = (uint32_t)((uint32_t)(edi + 0x3u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ecx, esi, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    if ((!f.zf && f.sf == f.of)) goto L_293E910;
    goto L_293E0D2;
L_293E0D2:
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
L_293E150:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x98u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xF8u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293E17C;
    goto L_293E173;
L_293E173:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293E1A9;
    goto L_293E17C;
L_293E17C:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293E1AD;
    goto L_293E185;
L_293E185:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x80u)) = (float)ST(0); fpop(c);
    goto L_293E1C8;
L_293E19A:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    goto L_293DF2C;
L_293E1A9:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_293E1AD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x80u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    goto L_293E1C8;
L_293E1C0:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293E1C8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x98u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x100u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293E1EC;
    goto L_293E1E3;
L_293E1E3:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293E1FB;
    goto L_293E1EC;
L_293E1EC:
    ST(1) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293E1FD;
    goto L_293E1F7;
L_293E1F7:
    ST(0) = ST(0); fpop(c);
    goto L_293E1FF;
L_293E1FB:
    ST(0) = ST(0); fpop(c);
L_293E1FD:
    ST(1) = ST(0); fpop(c);
L_293E1FF:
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
    esp -= 4; M32(esp) = 0x293E22Cu; SPILL(); f_2940420(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1C0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293E245u; SPILL(); f_2940580(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_293E33B;
    goto L_293E253;
L_293E253:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0x1A64u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
L_293E268:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293E2EB;
    goto L_293E26F;
L_293E26F:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x264u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)(ebx);
L_293E27D:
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
    if ((f.sf != f.of)) goto L_293E27D;
    goto L_293E2E7;
L_293E2E7:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293E2EB:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_293E328;
    goto L_293E2EF;
L_293E2EF:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x264u)));
    ecx = (uint32_t)((uint32_t)(eax + edi));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x1A60u));
L_293E302:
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
    if ((f.sf != f.of)) goto L_293E302;
    goto L_293E324;
L_293E324:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293E328:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293E268;
    goto L_293E339;
L_293E339:
    ST(0) = ST(0); fpop(c);
L_293E33B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    goto L_293E350;
L_293E350:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xF0u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293E38F;
    goto L_293E36A;
L_293E36A:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293E395;
    goto L_293E37D;
L_293E37D:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_293E381:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    goto L_293E3BA;
L_293E38F:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293E395:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293E381;
    goto L_293E3A0;
L_293E3A0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    goto L_293E3BA;
L_293E3B2:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, 0.0);
L_293E3BA:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xE8u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293E3DB;
    goto L_293E3D2;
L_293E3D2:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293E3EA;
    goto L_293E3DB;
L_293E3DB:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_293E3EC;
    goto L_293E3E6;
L_293E3E6:
    ST(1) = ST(0); fpop(c);
    goto L_293E3EE;
L_293E3EA:
    ST(0) = ST(0); fpop(c);
L_293E3EC:
    ST(0) = ST(0); fpop(c);
L_293E3EE:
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
    esp -= 4; M32(esp) = 0x293E418u; SPILL(); f_2940420(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x180u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293E431u; SPILL(); f_2940580(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_293E559;
    goto L_293E43F;
L_293E43F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32(0, &f));
L_293E449:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_293E503;
    goto L_293E454;
L_293E454:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x260u)));
    eax = (uint32_t)(ebx);
    { double v_ = ST(1); fpush(c, v_); }
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
L_293E465:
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
    if ((f.sf != f.of)) goto L_293E465;
    goto L_293E4FF;
L_293E4FF:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293E503:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_293E548;
    goto L_293E507;
L_293E507:
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x260u)));
    eax = (uint32_t)((uint32_t)(edi + ecx));
    eax = (uint32_t)(add32(eax, eax, &f));
    { double v_ = ST(1); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, eax, &f));
L_293E517:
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
    if ((f.sf != f.of)) goto L_293E517;
    goto L_293E544;
L_293E544:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293E548:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_293E449;
    goto L_293E557;
L_293E557:
    ST(0) = ST(0); fpop(c);
L_293E559:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
L_293E561:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x108u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293E5A3;
    goto L_293E57B;
L_293E57B:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293E5A9;
    goto L_293E58E;
L_293E58E:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_293E592:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    goto L_293E5D8;
L_293E5A3:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293E5A9:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293E592;
    goto L_293E5B4;
L_293E5B4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    goto L_293E5D8;
L_293E5D0:
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, 0.0);
L_293E5D8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x50u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293E5F6;
    goto L_293E5ED;
L_293E5ED:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293E605;
    goto L_293E5F6;
L_293E5F6:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_293E607;
    goto L_293E601;
L_293E601:
    ST(1) = ST(0); fpop(c);
    goto L_293E609;
L_293E605:
    ST(0) = ST(0); fpop(c);
L_293E607:
    ST(0) = ST(0); fpop(c);
L_293E609:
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
    esp -= 4; M32(esp) = 0x293E636u; SPILL(); f_2940420(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x200u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293E64Fu; SPILL(); f_2940580(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x154u)));
    c->xmm[7].u[0] = M32((uint32_t)(esp + 0x60u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x4Cu)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x2A60u), &c->xmm[1], 16);
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    if ((f.zf || f.sf != f.of)) goto L_293E82F;
    goto L_293E677;
L_293E677:
    c->xmm[0].u[0] = M32((uint32_t)(0x2A00BE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    ebx = (uint32_t)((uint32_t)(esp + 0x1860u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(esp + 0x110u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(esp + 0x6A0u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    goto L_293E6B8;
L_293E6B0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x110u)));
L_293E6B8:
    (void)sub32(M32((uint32_t)(esp + 0x44u)), (uint32_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(esp + 0x2A70u), &c->xmm[0], 16);
    if ((f.zf || f.sf != f.of)) goto L_293E800;
    goto L_293E6CB;
L_293E6CB:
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
    goto L_293E720;
L_293E720:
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
    if (!f.zf) goto L_293E720;
    goto L_293E800;
L_293E800:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x2A70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esp + 0x2A60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x100u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    memcpy(MEM + (uint32_t)(esp + 0x2A60u), &c->xmm[0], 16);
    if (!f.zf) goto L_293E6B0;
    goto L_293E82F;
L_293E82F:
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
    if (!f.zf) goto L_293E898;
    goto L_293E860;
L_293E860:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    edi = (uint32_t)((uint32_t)0x2u);
L_293E871:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_293E880;
L_293E880:
    fpush(c, (double)MF32((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_293E880;
    goto L_293E88E;
L_293E88E:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293E871;
    goto L_293E896;
L_293E896:
    goto L_293E89A;
L_293E898:
    ST(0) = ST(0); fpop(c);
L_293E89A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293E5D0;
    goto L_293E8B1;
L_293E8B1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293E561;
    goto L_293E8C4;
L_293E8C4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293E3B2;
    goto L_293E8D7;
L_293E8D7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293E350;
    goto L_293E8EA;
L_293E8EA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293E1C0;
    goto L_293E8FD;
L_293E8FD:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_293E150;
    goto L_293E910;
L_293E910:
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
    esp -= 4; M32(esp) = 0x293E936u; SPILL(); f_2940420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x160u));
    esi = (uint32_t)((uint32_t)(esp + 0xA0u));
    ebx = (uint32_t)((uint32_t)0x3u);
    esp = (uint32_t)((uint32_t)(esp));
L_293E950:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293E95Bu; SPILL(); f_2940580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293E950;
    goto L_293E969;
L_293E969:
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
    esp -= 4; M32(esp) = 0x293E993u; SPILL(); f_29381D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_293E996:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_293E9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_293E9A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDE4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x29BF938u)));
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
    if ((f.zf || f.sf != f.of)) goto L_293EA14;
    goto L_293E9D7;
L_293E9D7:
    edx = (uint32_t)((uint32_t)(esp + 0x5F0u));
    ecx = (uint32_t)((uint32_t)(esp + 0x5F4u));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ebx);
L_293E9EC:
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
    if (!f.zf) goto L_293E9EC;
    goto L_293EA10;
L_293EA10:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_293EA14:
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    M32((uint32_t)(esp + 0xBCu)) = (uint32_t)(eax);
    if ((!f.zf && f.sf == f.of)) goto L_293EA78;
    goto L_293EA2E;
L_293EA2E:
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
    goto L_293F1D1;
L_293EA78:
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
    esp -= 4; M32(esp) = 0x293EAAAu; SPILL(); f_293A740(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(esp + 0x23u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_293EAFE;
    goto L_293EAB4;
L_293EAB4:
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
    goto L_293F1D1;
L_293EAFE:
    fpush(c, (double)MF32((uint32_t)(0x2A00D10u)));
    MF32((uint32_t)(esp + 0x8Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC0u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC4u)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xC8u)));
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    fpush(c, 0.0);
    goto L_293EB38;
L_293EB32:
    ST(0) = ST(0); fpop(c);
L_293EB34:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_293EB38:
    fpush(c, (double)MF32((uint32_t)(0x2A00D94u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x40u);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x2A00D90u)));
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
    if ((f.zf || f.sf != f.of)) goto L_293EC60;
    goto L_293EB90;
L_293EB90:
    ST(1) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esp + 0x9F0u));
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(esp + 0x68u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    MF64((uint32_t)(esp + 0x28u)) = ST(0);
    goto L_293EBB7;
L_293EBB1:
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293EBB7:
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
    if (!f.pf) goto L_293EC31;
    goto L_293EC2D;
L_293EC2D:
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0);
L_293EC31:
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293EC48;
    goto L_293EC40;
L_293EC40:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_293EC4A;
L_293EC48:
    ST(1) = ST(0); fpop(c);
L_293EC4A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_293EBB1;
    goto L_293EC58;
L_293EC58:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    fpush(c, 0.0);
L_293EC60:
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x2A00D88u));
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
    if ((f.sf != f.of)) goto L_293ED83;
    goto L_293ECC1;
L_293ECC1:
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
L_293ECFC:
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
    if ((f.sf != f.of)) goto L_293ECFC;
    goto L_293ED77;
L_293ED77:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
L_293ED83:
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_293EDC9;
    goto L_293ED87;
L_293ED87:
    ST(4) = ST(0); fpop(c);
    edx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esp + 0xF0u));
    { double v_ = ST(3); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
L_293ED9A:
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
    if ((f.sf != f.of)) goto L_293ED9A;
    goto L_293EDC1;
L_293EDC1:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
L_293EDC9:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x2A00D38u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fpush(c, MF64((uint32_t)(0x2A00D80u)));
    ST(1) = ST(1) - ST(0);
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293EE00;
    goto L_293EDFC;
L_293EDFC:
    ST(0) = ST(0); fpop(c);
    goto L_293EE02;
L_293EE00:
    ST(2) = ST(0); fpop(c);
L_293EE02:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x3Cu));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293EE19;
    goto L_293EE15;
L_293EE15:
    ST(2) = ST(0); fpop(c);
    goto L_293EE1B;
L_293EE19:
    ST(0) = ST(0); fpop(c);
L_293EE1B:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    esi = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    goto L_293EE55;
L_293EE40:
    fpush(c, 0.0);
    esi = (uint32_t)((uint32_t)0x8u);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    goto L_293EE55;
L_293EE51:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
L_293EE55:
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
    esp -= 4; M32(esp) = 0x293EE8Au; SPILL(); f_2938780(c); RELOAD();
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293EEB8;
    goto L_293EEA2;
L_293EEA2:
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp + 0x64u)) = (float)ST(0); fpop(c);
    goto L_293EEBA;
L_293EEB8:
    ST(0) = ST(0); fpop(c);
L_293EEBA:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    fpush(c, MF64((uint32_t)(0x2A00D78u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_293EE51;
    goto L_293EED1;
L_293EED1:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x34u));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_293EE40;
    goto L_293EEE4;
L_293EEE4:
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
    fpush(c, MF64((uint32_t)(0x2A00D70u)));
    ST(0) = ST(0) + ST(1);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293F14B;
    goto L_293EF2A;
L_293EF2A:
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
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_293F018;
    goto L_293EFB2;
L_293EFB2:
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
L_293EFE7:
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
    if (!f.zf) goto L_293EFE7;
    goto L_293F018;
L_293F018:
    fpush(c, 0.0);
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x74u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0);
    if ((f.zf || f.sf != f.of)) goto L_293F09E;
    goto L_293F030;
L_293F030:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)((uint32_t)(esp + 0x2F0u));
    eax = (uint32_t)((uint32_t)(esp + 0x9F4u));
    edx = (uint32_t)(sub32(edx, esi, &f));
L_293F044:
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
    if ((f.sf != f.of)) goto L_293F044;
    goto L_293F09E;
L_293F09E:
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293EB32;
    goto L_293F0BB;
L_293F0BB:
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
    esp -= 4; M32(esp) = 0x293F113u; SPILL(); f_29A42B0(c); RELOAD();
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
    goto L_293EB34;
L_293F14B:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0xC0u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x94u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xC4u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x98u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xC8u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x9Cu)));
    MF64((uint32_t)(esp + 0x80u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293F186:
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
    if ((f.sf != f.of)) goto L_293F186;
    goto L_293F1C5;
L_293F1C5:
    ST(0) = ST(0); fpop(c);
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293F1D1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(0x29BEBACu)));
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
    esp -= 4; M32(esp) = 0x293F203u; SPILL(); f_2939D60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_293F24C;
    goto L_293F20C;
L_293F20C:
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
    esp -= 4; M32(esp) = 0x293F240u; SPILL(); f_293DE80(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_293F24C:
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
    esp -= 4; M32(esp) = 0x293F280u; SPILL(); f_293CAF0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_293F290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_293F290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDC4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((f.zf || f.sf != f.of)) goto L_293F2E8;
    goto L_293F2AF;
L_293F2AF:
    edx = (uint32_t)((uint32_t)(esp + 0x5D0u));
    ecx = (uint32_t)((uint32_t)(esp + 0x5D4u));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    edi = (uint32_t)(ebx);
L_293F2C4:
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
    if (!f.zf) goto L_293F2C4;
    goto L_293F2E8;
L_293F2E8:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    ST(0) = ST(0); fpop(c);
    if ((!f.zf && f.sf == f.of)) goto L_293F32D;
    goto L_293F2EF;
L_293F2EF:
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
    goto L_293FAB2;
L_293F32D:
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
    esp -= 4; M32(esp) = 0x293F362u; SPILL(); f_293A740(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(esp + 0x17u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_293F3AA;
    goto L_293F36C;
L_293F36C:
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
    goto L_293FAB2;
L_293F3AA:
    fpush(c, (double)MF32((uint32_t)(0x2A00D10u)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    MF32((uint32_t)(esp + 0x6Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    fpush(c, (double)MF32((uint32_t)(esp + 0xA8u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xACu)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xB0u)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    goto L_293F3E2;
L_293F3E0:
    ST(0) = ST(0); fpop(c);
L_293F3E2:
    fpush(c, (double)MF32((uint32_t)(0x2A00D94u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x40u);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x2A00D90u)));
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
    if ((f.zf || f.sf != f.of)) goto L_293F502;
    goto L_293F43A;
L_293F43A:
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)((uint32_t)(esp + 0x9D0u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF64((uint32_t)(esp + 0x18u)) = ST(0);
    goto L_293F45D;
L_293F457:
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293F45D:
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
    if (!f.pf) goto L_293F4D7;
    goto L_293F4D3;
L_293F4D3:
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
L_293F4D7:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_293F4EE;
    goto L_293F4E6;
L_293F4E6:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    goto L_293F4F0;
L_293F4EE:
    ST(1) = ST(0); fpop(c);
L_293F4F0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_293F457;
    goto L_293F4FE;
L_293F4FE:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293F502:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x2A00D88u));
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
    if ((f.sf != f.of)) goto L_293F620;
    goto L_293F569;
L_293F569:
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
L_293F5A1:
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
    if ((f.sf != f.of)) goto L_293F5A1;
    goto L_293F61C;
L_293F61C:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293F620:
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_293F65B;
    goto L_293F624;
L_293F624:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    eax = (uint32_t)((uint32_t)(esp + 0xD0u));
    edx = (uint32_t)(sub32(edx, eax, &f));
L_293F632:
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
    if ((f.sf != f.of)) goto L_293F632;
    goto L_293F659;
L_293F659:
    ST(0) = ST(0); fpop(c);
L_293F65B:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * ST(2);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x2A00D38u)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fpush(c, MF64((uint32_t)(0x2A00D80u)));
    ST(1) = ST(1) - ST(0);
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_293F694;
    goto L_293F690;
L_293F690:
    ST(0) = ST(0); fpop(c);
    goto L_293F696;
L_293F694:
    ST(2) = ST(0); fpop(c);
L_293F696:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293F6AF;
    goto L_293F6AB;
L_293F6AB:
    ST(0) = ST(0); fpop(c);
    goto L_293F6B1;
L_293F6AF:
    ST(1) = ST(0); fpop(c);
L_293F6B1:
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)0x8u);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
L_293F6C6:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    edi = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    goto L_293F6D7;
L_293F6D5:
    ST(0) = ST(0); fpop(c);
L_293F6D7:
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
    esp -= 4; M32(esp) = 0x293F70Eu; SPILL(); f_293A5D0(c); RELOAD();
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293F742;
    goto L_293F726;
L_293F726:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    goto L_293F744;
L_293F742:
    ST(1) = ST(0); fpop(c);
L_293F744:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, MF64((uint32_t)(0x2A00D78u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_293F6D5;
    goto L_293F75F;
L_293F75F:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_293F6C6;
    goto L_293F770;
L_293F770:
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
    fpush(c, MF64((uint32_t)(0x2A00D70u)));
    ST(0) = ST(0) + ST(1);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293FA44;
    goto L_293F7AF;
L_293F7AF:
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
    fpush(c, MF64((uint32_t)(0x29BFA38u)));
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
    if ((f.zf || f.sf != f.of)) goto L_293F91A;
    goto L_293F853;
L_293F853:
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    fpush(c, 0.0);
L_293F865:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x3D0u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_293F88E;
    goto L_293F881;
L_293F881:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + edi*4 + 0x1D0u)) = (float)ST(0);
    goto L_293F8F3;
L_293F88E:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(4);
    fcompare(c, ST(0), MF64((uint32_t)(0x29BF930u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293F8AE;
    goto L_293F89F;
L_293F89F:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x1D0u)) = (float)ST(0); fpop(c);
    goto L_293F8F3;
L_293F8AE:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x2Cu));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x293F8CFu; SPILL(); f_29A2150(c); RELOAD();
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esp + edi*4 + 0x1D0u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
    fpush(c, MF64((uint32_t)(esp + 0xA0u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_293F8F3:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x1D0u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ebx, &f);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    MF32((uint32_t)(esp + edi*4 + 0x1CCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_293F865;
    goto L_293F914;
L_293F914:
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    goto L_293F920;
L_293F91A:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
L_293F920:
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0);
    if ((f.zf || f.sf != f.of)) goto L_293F9A3;
    goto L_293F936;
L_293F936:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)((uint32_t)(esp + 0x1D0u));
    eax = (uint32_t)((uint32_t)(esp + 0x9D4u));
    edx = (uint32_t)(sub32(edx, esi, &f));
L_293F949:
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
    if ((f.sf != f.of)) goto L_293F949;
    goto L_293F9A3;
L_293F9A3:
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_293F3E0;
    goto L_293F9C2;
L_293F9C2:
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
    esp -= 4; M32(esp) = 0x293FA13u; SPILL(); f_29A42B0(c); RELOAD();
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
    goto L_293F3E2;
L_293FA44:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0xA8u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x70u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xACu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x74u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xB0u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x29BF938u)));
L_293FA73:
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
    if ((f.sf != f.of)) goto L_293FA73;
    goto L_293FAA6;
L_293FAA6:
    ST(0) = ST(0); fpop(c);
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_293FAB2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(0x29BEBACu)));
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
    esp -= 4; M32(esp) = 0x293FAE4u; SPILL(); f_2939D60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_293FB25;
    goto L_293FAED;
L_293FAED:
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
    esp -= 4; M32(esp) = 0x293FB19u; SPILL(); f_293C0A0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_293FB25:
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
    esp -= 4; M32(esp) = 0x293FB51u; SPILL(); f_293AE30(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_293FB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_293FB60:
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
    esp -= 4; M32(esp) = 0x293FB80u; SPILL(); f_29A1E40(c); RELOAD();
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x550u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293FB94u; SPILL(); f_29A1E40(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x3Cu)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    fpush(c, 0.0);
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_293FCE1;
    goto L_293FBB5;
L_293FBB5:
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
L_293FBEC:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_293FBFE;
    goto L_293FBF2;
L_293FBF2:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293FC22;
    goto L_293FBFE;
L_293FBFE:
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
L_293FC22:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_293FC34;
    goto L_293FC28;
L_293FC28:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293FC59;
    goto L_293FC34;
L_293FC34:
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
L_293FC59:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_293FC6B;
    goto L_293FC5F;
L_293FC5F:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293FC90;
    goto L_293FC6B;
L_293FC6B:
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
L_293FC90:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_293FCA2;
    goto L_293FC96;
L_293FC96:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293FCC7;
    goto L_293FCA2;
L_293FCA2:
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
L_293FCC7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293FBEC;
    goto L_293FCD5;
L_293FCD5:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_293FCE1:
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_293FD3F;
    goto L_293FCE5;
L_293FCE5:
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
L_293FD05:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_293FD1B;
    goto L_293FD0B;
L_293FD0B:
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    if (!f.zf) goto L_293FD35;
    goto L_293FD1B;
L_293FD1B:
    fpush(c, (double)MF32((uint32_t)(edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFFCu)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0);
L_293FD35:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293FD05;
    goto L_293FD3F;
L_293FD3F:
    (void)logic32((uint32_t)(esi & esi), &f);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_29400A4;
    goto L_293FD4B;
L_293FD4B:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_293FD68;
    goto L_293FD4F;
L_293FD4F:
    (void)sub8(M8((uint32_t)(ebp + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_293FD68;
    goto L_293FD55;
L_293FD55:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x24u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_293FD68;
    goto L_293FD5B;
L_293FD5B:
    fpush(c, (double)MF32((uint32_t)(0x2A00BE8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_293FD68:
    { uint32_t v_ = 0x2938160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x148u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x293FD7Du; SPILL(); f_29A4540(c); RELOAD();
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
    if ((f.cf || f.zf)) goto L_293FF05;
    goto L_293FDDD;
L_293FDDD:
    fpush(c, 1.0);
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    ebx = (uint32_t)((uint32_t)(esp + 0x540u));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFFFu, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(esp + 0x150u));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    goto L_293FE04;
L_293FE02:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293FE04:
    eax = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
L_293FE0F:
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_293FE27;
    goto L_293FE15;
L_293FE15:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_293FE0F;
    goto L_293FE23;
L_293FE23:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_293FE8C;
    goto L_293FE27;
L_293FE27:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (!f.zf) goto L_293FE76;
    goto L_293FE31;
L_293FE31:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_293FE88;
    goto L_293FE3E;
L_293FE3E:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (!f.zf) goto L_293FE76;
    goto L_293FE48;
L_293FE48:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_293FE88;
    goto L_293FE55;
L_293FE55:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (!f.zf) goto L_293FE76;
    goto L_293FE5F;
L_293FE5F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_293FE88;
    goto L_293FE6C;
L_293FE6C:
    esi = (uint32_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_293FE88;
    goto L_293FE76;
L_293FE76:
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    if ((!f.zf && f.sf == f.of)) goto L_293FE8E;
    goto L_293FE83;
L_293FE83:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_293FE8E;
L_293FE88:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_293FE8C:
    eax = (uint32_t)(logic32(0, &f));
L_293FE8E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_293FEE5;
    goto L_293FE92;
L_293FE92:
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
    goto L_293FEF1;
L_293FEE5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_293FEF1:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293FE02;
    goto L_293FEFF;
L_293FEFF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0); fpop(c);
L_293FF05:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    if (f.zf) goto L_293FF43;
    goto L_293FF12;
L_293FF12:
    eax = (uint32_t)((uint32_t)(esp + 0x544u));
    edx = (uint32_t)(ecx);
L_293FF1B:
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
    if (!f.zf) goto L_293FF1B;
    goto L_293FF43;
L_293FF43:
    (void)sub8(M8((uint32_t)(ebp + 0x28u)), (uint8_t)0x0u, &f);
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_293FF81;
    goto L_293FF4B;
L_293FF4B:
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
    esp -= 4; M32(esp) = 0x293FF7Fu; SPILL(); f_293E9A0(c); RELOAD();
    goto L_293FFB5;
L_293FF81:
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
    esp -= 4; M32(esp) = 0x293FFB5u; SPILL(); f_293F290(c); RELOAD();
L_293FFB5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x20u));
    edi = (uint32_t)((uint32_t)0x3u);
L_293FFC4:
    ecx = (uint32_t)(logic32(0, &f));
L_293FFC6:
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
    if ((f.sf != f.of)) goto L_293FFC6;
    goto L_293FFF9;
L_293FFF9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_293FFC4;
    goto L_2940001;
L_2940001:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_2940062;
    goto L_2940009;
L_2940009:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x29BF938u)));
    fpush(c, 0.0);
    ecx = (uint32_t)((uint32_t)(esp + 0x140u));
    edx = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(esp + 0x144u));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x148u));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
L_2940035:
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
    if (!f.zf) goto L_2940035;
    goto L_294005E;
L_294005E:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2940062:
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
    esp -= 4; M32(esp) = 0x294009Au; SPILL(); f_293A3A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29400A4:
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
    esp -= 4; M32(esp) = 0x29400CBu; SPILL(); f_29A1E40(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


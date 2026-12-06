#include "funcs_studiorender.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2174040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2174040;
L_2172D68:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_2172E16:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2182200u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2172E30;
    goto L_2172E29;
L_2172E29:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2172E30:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_2174040:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (!f.zf) goto L_2174086;
    goto L_217404B;
L_217404B:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_217404D:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    goto L_217405E;
L_217405E:
    esp -= 4; M32(esp) = 0x2174063u; SPILL(); f_217418E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2174074;
    goto L_2174070;
L_2174070:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_2174074:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_217407B;
    goto L_2174079;
L_2174079:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_217407B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2174081;
    goto L_217407F;
L_217407F:
    ST(0) = -ST(0);
L_2174081:
    goto L_2172D68;
L_2174086:
    esp -= 4; M32(esp) = 0x217408Bu; SPILL(); f_21741D1(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_21740A3;
    goto L_217408F;
L_217408F:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_2174098;
    goto L_2174096;
L_2174096:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(~((uint8_t)(ecx >> 8))) << 8);
L_2174098:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    goto L_217404D;
L_21740A3:
    goto L_2172E16;
}

void f_2174051(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2174051;
L_2172D68:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_2174051:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2174063u; SPILL(); f_217418E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2174074;
    goto L_2174070;
L_2174070:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_2174074:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_217407B;
    goto L_2174079;
L_2174079:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_217407B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2174081;
    goto L_217407F;
L_217407F:
    ST(0) = -ST(0);
L_2174081:
    goto L_2172D68;
}

void f_21740A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21740A8:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2185C80u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    esp += 4; SPILL(); return;
}

void f_21740BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_21740BA;
L_2172E16:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2182200u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2172E30;
    goto L_2172E29;
L_2172E29:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2172E30:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_21740A3:
    goto L_2172E16;
L_21740BA:
    fpush(c, M_LN2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_21740A3;
    goto L_21740D1;
L_21740D1:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
}

void f_21740D4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21740D4:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2185C8Au)));
    esp += 4; SPILL(); return;
}

void f_21740E4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_21740E4;
L_2172E18:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2182200u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2172E30;
    goto L_2172E29;
L_2172E29:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2172E30:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_21740E4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_217413B;
    goto L_21740E8;
L_21740E8:
    esp += 4; SPILL(); return;
L_217413B:
    goto L_2172E18;
}

void f_21740E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_21740E9;
L_2172E16:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2182200u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2172E30;
    goto L_2172E29;
L_2172E29:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2172E30:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_21740A3:
    goto L_2172E16;
L_21740E9:
    fpush(c, 0.301029995663981195214);
    goto L_21740EF;
L_21740EF:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_21740A3;
    goto L_21740F5;
L_21740F5:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
}

void f_21740F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_21740F8;
L_2172D7B:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_21740F8:
    goto L_2172D7B;
}

void f_21740FD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21740FD:
    esp -= 4; M32(esp) = 0x2174102u; SPILL(); f_21741D1(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_2174118;
    goto L_217410A;
L_217410A:
    fpush(c, 0.0);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2174117;
    goto L_2174111;
L_2174111:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2174117;
    goto L_2174115;
L_2174115:
    ST(0) = -ST(0);
L_2174117:
    esp += 4; SPILL(); return;
L_2174118:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    fpush(c, f80_load((uint32_t)(0x2185C80u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2174117;
    goto L_217412A;
L_217412A:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2174117;
    goto L_217412E;
L_217412E:
    ST(0) = -ST(0);
    goto L_2174117;
}

void f_217416F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217416F:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2185C80u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x3u));
    esp += 4; SPILL(); return;
}

void f_2174181(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2174181;
L_2172D76:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2174134:
    goto L_2172D76;
L_2174181:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_2174134;
    goto L_2174185;
L_2174185:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2185C80u)));
    esp += 4; SPILL(); return;
}

void f_217418E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_217418E;
L_2172D76:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2174140:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2174163;
    goto L_2174154;
L_2174154:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2185C80u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2174162;
    goto L_2174160;
L_2174160:
    ST(0) = -ST(0);
L_2174162:
    esp += 4; SPILL(); return;
L_2174163:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x4u));
    goto L_2172D76;
L_217418E:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fpush(c, f80_load((uint32_t)(0x2185C9Eu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2174140;
    goto L_21741AB;
L_21741AB:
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

void f_21741D1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21741D1:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_21741F7;
    goto L_21741DD;
L_21741DD:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(0x2185CB2u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (f.zf) goto L_21741FE;
    goto L_21741F1;
L_21741F1:
    eax = (uint32_t)((uint32_t)0x1u);
L_21741F6:
    esp += 4; SPILL(); return;
L_21741F7:
    eax = (uint32_t)((uint32_t)0x0u);
    goto L_21741F6;
L_21741FE:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_21741F6;
}

void f_2174236(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174236:
    esp += 4; SPILL(); return;
}

void f_2174237(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174237:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x217424Bu; SPILL(); f_2179607(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x90u), &f);
    if (!f.zf) goto L_217429D;
    goto L_2174251;
L_2174251:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x217425Eu; SPILL(); f_2179387(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_217429D;
    goto L_217426C;
L_217426C:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x217F730u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2174285u; SPILL(); f_2179387(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2174298;
    goto L_2174293;
L_2174293:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2174298:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_217429D:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_21742A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21742A1:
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
    if (!f.zf) goto L_21742F9;
    goto L_21742BF;
L_21742BF:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_217433E;
    goto L_21742C4;
L_21742C4:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_21742DE;
    goto L_21742CF;
L_21742CF:
    ST(0) = ST(0); fpop(c);
L_21742D1:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x218DDF0u)));
    goto L_21743C2;
L_21742DE:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_21743C5;
    goto L_21742F0;
L_21742F0:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_21743C5;
L_21742F9:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ecx, &f);
    if (!f.zf) goto L_217433E;
    goto L_21742FE;
L_21742FE:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_217433E;
    goto L_2174303;
L_2174303:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2174319;
    goto L_217430E;
L_217430E:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_21743C2;
L_2174319:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_2174330;
    goto L_2174325;
L_2174325:
    fpush(c, MF64((uint32_t)(0x218DDF0u)));
    goto L_21743C5;
L_2174330:
    fpush(c, MF64((uint32_t)(0x218DDF8u)));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_21743C5;
L_217433E:
    ST(0) = ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_217436D;
    goto L_2174345;
L_2174345:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_21743C7;
    goto L_217434A;
L_217434A:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_21742D1;
    goto L_217435A;
L_217435A:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (f.zf) goto L_21743C5;
    goto L_2174367;
L_2174367:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_21743C5;
L_217436D:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_21743C7;
    goto L_2174372;
L_2174372:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_21743C7;
    goto L_2174377;
L_2174377:
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2174384u; SPILL(); f_2174237(c); RELOAD();
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_21743A5;
    goto L_2174394;
L_2174394:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x218DDF0u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_21743C2;
    goto L_21743A1;
L_21743A1:
    ST(0) = -ST(0);
    goto L_21743C2;
L_21743A5:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_21743BE;
    goto L_21743AF;
L_21743AF:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_21743C2;
    goto L_21743B4;
L_21743B4:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x218DE10u)));
    goto L_21743C2;
L_21743BE:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
L_21743C2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_21743C5:
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
L_21743C7:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21743CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21743CC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E058u)); esp -= 4; M32(esp) = 0x21743D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_21743D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21743D5:
    { uint32_t t_ = TL32((uint32_t)(0x217E088u)); esp -= 4; M32(esp) = 0x21743DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 8; SPILL(); return;
}

void f_21743DE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21743DE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x218D194u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E08Cu)); esp -= 4; M32(esp) = 0x21743EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_217440E;
    goto L_21743F3;
L_21743F3:
    { uint32_t v_ = TL32((uint32_t)(0x2548A58u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E05Cu)); esp -= 4; M32(esp) = 0x21743FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x218D194u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E000u)); esp -= 4; M32(esp) = 0x217440Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_217440E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2174412(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174412:
    eax = (uint32_t)(TL32((uint32_t)(0x218D190u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2174432;
    goto L_217441C;
L_217441C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2548A60u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E05Cu)); esp -= 4; M32(esp) = 0x2174429u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x217442Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x218D190u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x218D190u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2174432:
    eax = (uint32_t)(TL32((uint32_t)(0x218D194u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_217444A;
    goto L_217443C;
L_217443C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E090u)); esp -= 4; M32(esp) = 0x2174443u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x218D194u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x218D194u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_217444A:
    goto L_2176743;
L_2176743:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x217E0B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x218D950u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2176753:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_217676C;
    goto L_2176759;
L_2176759:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_217676C;
    goto L_217675F;
L_217675F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2176762u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176768u; SPILL(); f_2101B80(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_217676C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x218DA70u, &f);
    if ((f.sf != f.of)) goto L_2176753;
    goto L_2176777;
L_2176777:
    esi = (uint32_t)((uint32_t)0x218D950u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_217677D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_217678C;
    goto L_2176783;
L_2176783:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_217678C;
    goto L_2176789;
L_2176789:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x217678Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_217678C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x218DA70u, &f);
    if ((f.sf != f.of)) goto L_217677D;
    goto L_2176797;
L_2176797:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_217444F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217444F:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2189870u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217445Bu; SPILL(); f_21724F0(c); RELOAD();
    { uint32_t v_ = 0x2185CDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E080u)); esp -= 4; M32(esp) = 0x2174466u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x2185D28u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0xC8u), (uint8_t)((uint8_t)0x43u));
    TS8((uint32_t)(esi + 0x14Bu), (uint8_t)((uint8_t)0x43u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x218D1E0u));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174499u; SPILL(); f_2176873(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E094u)); esp -= 4; M32(esp) = 0x21744A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x21744B3u; SPILL(); f_21744F1(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21744BAu; SPILL(); f_2176873(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_21744D0;
    goto L_21744C8;
L_21744C8:
    eax = (uint32_t)(TL32((uint32_t)(0x218D948u)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
L_21744D0:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21744D8u; SPILL(); f_217602D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x21744E5u; SPILL(); f_21744FA(c); RELOAD();
    esp -= 4; M32(esp) = 0x21744EAu; SPILL(); f_2172535(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_21744EB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21744EB:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21744F8u; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21744F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21744F1:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21744F8u; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21744FA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21744FA:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174501u; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2174503(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174503:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E06Cu)); esp -= 4; M32(esp) = 0x217450Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x218D190u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x217451Au; SPILL(); f_21743DE(c); RELOAD();
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x217451Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2174570;
    goto L_2174522;
L_2174522:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217452Eu; SPILL(); f_2101BE0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2174570;
    goto L_2174536;
L_2174536:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x218D190u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2548A5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E05Cu)); esp -= 4; M32(esp) = 0x2174549u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x217454Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174567;
    goto L_217454F;
L_217454F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174557u; SPILL(); f_217444F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0x217E034u)); esp -= 4; M32(esp) = 0x217455Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_2174570;
L_2174567:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217456Du; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32(0, &f));
L_2174570:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E098u)); esp -= 4; M32(esp) = 0x2174577u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_217457C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217457C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174584u; SPILL(); f_2174503(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2174592;
    goto L_217458A;
L_217458A:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174591u; SPILL(); f_21724CF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2174592:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2174596(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174596:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2189898u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21745A2u; SPILL(); f_21724F0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_21746A5;
    goto L_21745AD;
L_21745AD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21745BB;
    goto L_21745B4;
L_21745B4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21745BAu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21745BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21745C9;
    goto L_21745C2;
L_21745C2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21745C8u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21745C9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21745D7;
    goto L_21745D0;
L_21745D0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21745D6u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21745D7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21745E5;
    goto L_21745DE;
L_21745DE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21745E4u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21745E5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21745F3;
    goto L_21745EC;
L_21745EC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21745F2u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21745F3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174601;
    goto L_21745FA;
L_21745FA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174600u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2174601:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_217460F;
    goto L_2174608;
L_2174608:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217460Eu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_217460F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)sub32(eax, (uint32_t)0x2185D28u, &f);
    if (f.zf) goto L_2174620;
    goto L_2174619;
L_2174619:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217461Fu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2174620:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174627u; SPILL(); f_2176873(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_217464D;
    goto L_2174633;
L_2174633:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E09Cu)); esp -= 4; M32(esp) = 0x217463Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_217464D;
    goto L_217463E;
L_217463E:
    (void)sub32(edi, (uint32_t)0x218D1E0u, &f);
    if (f.zf) goto L_217464D;
    goto L_2174646;
L_2174646:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217464Cu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_217464D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2174659u; SPILL(); f_21746B0(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174660u; SPILL(); f_2176873(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2174692;
    goto L_217466F;
L_217466F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174675u; SPILL(); f_21760BC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, TL32((uint32_t)(0x218D948u)), &f);
    if (f.zf) goto L_2174692;
    goto L_217467E;
L_217467E:
    (void)sub32(edi, (uint32_t)0x218D870u, &f);
    if (f.zf) goto L_2174692;
    goto L_2174686;
L_2174686:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2174692;
    goto L_217468B;
L_217468B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174691u; SPILL(); f_2176155(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2174692:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x217469Eu; SPILL(); f_21746BC(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21746A4u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21746A5:
    esp -= 4; M32(esp) = 0x21746AAu; SPILL(); f_2172535(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_21746AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21746AD:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21746B7u; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21746B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21746B0:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21746B7u; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21746B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21746B9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21746C3u; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21746BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21746BC:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21746C3u; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21746C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21746C5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x218D190u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_217471E;
    goto L_21746D3;
L_21746D3:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2174700;
    goto L_21746D9;
L_21746D9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x218D194u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x217E08Cu)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21746E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21746FF;
    goto L_21746EC;
L_21746EC:
    { uint32_t v_ = TL32((uint32_t)(0x218D190u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x218D194u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21746FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21746FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_21746FF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2174700:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x218D190u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2548A5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E05Cu)); esp -= 4; M32(esp) = 0x2174714u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2174716u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217471Eu; SPILL(); f_2174596(c); RELOAD();
L_217471E:
    eax = (uint32_t)(TL32((uint32_t)(0x218D194u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2174731;
    goto L_2174728;
L_2174728:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E000u)); esp -= 4; M32(esp) = 0x2174731u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2174731:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2174733(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174733:
    edi = (uint32_t)(edi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2185CDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E080u)); esp -= 4; M32(esp) = 0x2174741u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2174750;
    goto L_2174747;
L_2174747:
    esp -= 4; M32(esp) = 0x217474Cu; SPILL(); f_2174412(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2174750:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x217E040u)));
    { uint32_t v_ = 0x2185D18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x217475Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2185D0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2548A54u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x217476Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2185D00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2548A58u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2174779u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2185CF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2548A5Cu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2174786u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x2548A54u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x217E000u)));
    TS32((uint32_t)(0x2548A60u), (uint32_t)(eax));
    if (f.zf) goto L_21747B0;
    goto L_217479A;
L_217479A:
    (void)sub32(TL32((uint32_t)(0x2548A58u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_21747B0;
    goto L_21747A3;
L_21747A3:
    (void)sub32(TL32((uint32_t)(0x2548A5Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_21747B0;
    goto L_21747AC;
L_21747AC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_21747D4;
    goto L_21747B0;
L_21747B0:
    eax = (uint32_t)(TL32((uint32_t)(0x217E08Cu)));
    TS32((uint32_t)(0x2548A58u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x217E090u)));
    TS32((uint32_t)(0x2548A54u), (uint32_t)((uint32_t)0x21743D5u));
    TS32((uint32_t)(0x2548A5Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2548A60u), (uint32_t)(eax));
L_21747D4:
    { uint32_t t_ = TL32((uint32_t)(0x217E088u)); esp -= 4; M32(esp) = 0x21747DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x218D194u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_21748A9;
    goto L_21747E8;
L_21747E8:
    { uint32_t v_ = TL32((uint32_t)(0x2548A58u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21747F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21748A9;
    goto L_21747F9;
L_21747F9:
    esp -= 4; M32(esp) = 0x21747FEu; SPILL(); f_217227C(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x2548A54u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x217E058u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x217480Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x2548A58u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2548A54u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2174819u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x2548A5Cu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2548A58u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2174826u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x2548A60u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2548A5Cu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2174833u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2548A60u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x217483Du; SPILL(); f_21766F9(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21748A4;
    goto L_2174841;
L_2174841:
    edi = (uint32_t)(TL32((uint32_t)(0x217E05Cu)));
    { uint32_t v_ = 0x2174596u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2548A54u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2174854u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2174856u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x218D190u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_21748A4;
    goto L_2174860;
L_2174860:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217486Cu; SPILL(); f_2101BE0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_21748A4;
    goto L_2174874;
L_2174874:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x218D190u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2548A5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2174883u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2174885u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21748A4;
    goto L_2174889;
L_2174889:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174891u; SPILL(); f_217444F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0x217E034u)); esp -= 4; M32(esp) = 0x2174899u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_21748AB;
L_21748A4:
    esp -= 4; M32(esp) = 0x21748A9u; SPILL(); f_2174412(c); RELOAD();
L_21748A9:
    eax = (uint32_t)(logic32(0, &f));
L_21748AB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21748AE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21748AE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0ACu)); esp -= 4; M32(esp) = 0x21748C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21748CCu; SPILL(); f_2101BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_21748DC;
    goto L_21748D4;
L_21748D4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2174AEB;
L_21748DC:
    edx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(0x2549DA0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2549D84u), (uint32_t)(esi));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_2174927;
    goto L_21748F1;
L_21748F1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_21748F4:
    TS32((uint32_t)(eax + 0xFFFFFFFBu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS16((uint32_t)(eax + 0xFFFFFFFFu), (uint16_t)((uint16_t)0xA00u));
    TS32((uint32_t)(eax + 0x3u), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x1Fu), (uint16_t)((uint16_t)0xA00u));
    TS8((uint32_t)(eax + 0x21u), (uint8_t)((uint8_t)0xAu));
    TS32((uint32_t)(eax + 0x33u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x2Fu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(TL32((uint32_t)(0x2549DA0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x800u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_21748F4;
    goto L_2174927;
L_2174927:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE6u)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2174A41;
    goto L_2174933;
L_2174933:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2174A41;
    goto L_217493E;
L_217493E:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, ebx, &f));
    esi = (uint32_t)((uint32_t)0x800u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if ((f.sf != f.of)) goto L_2174956;
    goto L_2174954;
L_2174954:
    ebx = (uint32_t)(esi);
L_2174956:
    (void)sub32(TL32((uint32_t)(0x2549D84u)), ebx, &f);
    if ((f.sf == f.of)) goto L_21749C9;
    goto L_217495E;
L_217495E:
    edi = (uint32_t)((uint32_t)0x2549DA4u);
L_2174963:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217496Cu; SPILL(); f_2101BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21749C3;
    goto L_2174972;
L_2174972:
    TS32((uint32_t)(0x2549D84u), (uint32_t)(add32(TL32((uint32_t)(0x2549D84u)), (uint32_t)0x20u, &f)));
    ecx = (uint32_t)((uint32_t)(eax + 0x800u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_21749B6;
    goto L_2174985;
L_2174985:
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_2174988:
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
    if (f.cf) goto L_2174988;
    goto L_21749B6;
L_21749B6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x2549D84u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2174963;
    goto L_21749C1;
L_21749C1:
    goto L_21749C9;
L_21749C3:
    ebx = (uint32_t)(TL32((uint32_t)(0x2549D84u)));
L_21749C9:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2174A41;
    goto L_21749CF;
L_21749CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2174A35;
    goto L_21749D9;
L_21749D9:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2174A35;
    goto L_21749DE;
L_21749DE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2174A35;
    goto L_21749E8;
L_21749E8:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_21749F8;
    goto L_21749ED;
L_21749ED:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0A8u)); esp -= 4; M32(esp) = 0x21749F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174A35;
    goto L_21749F8;
L_21749F8:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0x2549DA0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0A4u)); esp -= 4; M32(esp) = 0x2174A2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174AEE;
    goto L_2174A32;
L_2174A32:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_2174A35:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_21749CF;
    goto L_2174A41;
L_2174A41:
    ebx = (uint32_t)(logic32(0, &f));
L_2174A43:
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0x2549DA0u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2174A60;
    goto L_2174A55;
L_2174A55:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2174A60;
    goto L_2174A5A;
L_2174A5A:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x80u), &f)));
    goto L_2174AD1;
L_2174A60:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x81u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2174A6D;
    goto L_2174A68;
L_2174A68:
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2174A77;
L_2174A6D:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF5u, &f));
L_2174A77:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E078u)); esp -= 4; M32(esp) = 0x2174A7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2174AC7;
    goto L_2174A85;
L_2174A85:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2174AC7;
    goto L_2174A89;
L_2174A89:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0A8u)); esp -= 4; M32(esp) = 0x2174A90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174AC7;
    goto L_2174A94;
L_2174A94:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2174AA6;
    goto L_2174AA0;
L_2174AA0:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    goto L_2174AAF;
L_2174AA6:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2174AAF;
    goto L_2174AAB;
L_2174AAB:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x8u), &f)));
L_2174AAF:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0A4u)); esp -= 4; M32(esp) = 0x2174ABEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174AEE;
    goto L_2174AC2;
L_2174AC2:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    goto L_2174AD1;
L_2174AC7:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) | (uint8_t)0x40u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_2174AD1:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2174A43;
    goto L_2174ADB;
L_2174ADB:
    { uint32_t v_ = TL32((uint32_t)(0x2549D84u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0A0u)); esp -= 4; M32(esp) = 0x2174AE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_2174AE9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2174AEB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2174AEE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2174AE9;
}

void f_2174AF3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174AF3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x2549DA0u);
L_2174AFC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174B38;
    goto L_2174B02;
L_2174B02:
    ecx = (uint32_t)((uint32_t)(eax + 0x800u));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2174B2D;
    goto L_2174B0C;
L_2174B0C:
    esi = (uint32_t)((uint32_t)(eax + 0xCu));
L_2174B0F:
    (void)sub32(TL32((uint32_t)(esi + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2174B1C;
    goto L_2174B15;
L_2174B15:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0B0u)); esp -= 4; M32(esp) = 0x2174B1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2174B1C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x800u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_2174B0F;
    goto L_2174B2D;
L_2174B2D:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174B34u; SPILL(); f_2101B80(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2174B38:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x2549EA0u, &f);
    if ((f.sf != f.of)) goto L_2174AFC;
    goto L_2174B43;
L_2174B43:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2174B46(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174B46:
    (void)sub32(TL32((uint32_t)(0x2549EB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2174B54;
    goto L_2174B4F;
L_2174B4F:
    esp -= 4; M32(esp) = 0x2174B54u; SPILL(); f_217600F(c); RELOAD();
L_2174B54:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x25480ACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2174B7A;
    goto L_2174B62;
L_2174B62:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2174BFB;
L_2174B6A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Du, &f);
    if (f.zf) goto L_2174B6F;
    goto L_2174B6E;
L_2174B6E:
    edi = (uint32_t)(inc32(edi, &f));
L_2174B6F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174B75u; SPILL(); f_21768B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(esi + eax + 0x1u));
L_2174B7A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2174B6A;
    goto L_2174B80;
L_2174B80:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174B89u; SPILL(); f_2101BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2548A24u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2174B62;
    goto L_2174B97;
L_2174B97:
    esi = (uint32_t)(TL32((uint32_t)(0x25480ACu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2174BD3;
L_2174BA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174BA6u; SPILL(); f_21768B0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Du, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    if (f.zf) goto L_2174BD1;
    goto L_2174BAF;
L_2174BAF:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174BB7u; SPILL(); f_2101BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174BFE;
    goto L_2174BBF;
L_2174BBF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174BC7u; SPILL(); f_217693B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2174C15;
    goto L_2174BCE;
L_2174BCE:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_2174BD1:
    esi = (uint32_t)(add32(esi, ebx, &f));
L_2174BD3:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2174BA0;
    goto L_2174BD8;
L_2174BD8:
    { uint32_t v_ = TL32((uint32_t)(0x25480ACu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174BE3u; SPILL(); f_2101B80(c); RELOAD();
    TS32((uint32_t)(0x25480ACu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x25480ACu)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(0x2549EACu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
L_2174BF9:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2174BFB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2174BFE:
    { uint32_t v_ = TL32((uint32_t)(0x2548A24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174C09u; SPILL(); f_2101B80(c); RELOAD();
    TS32((uint32_t)(0x2548A24u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2548A24u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2174BF9;
L_2174C15:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174C21u; SPILL(); f_216E5A2(c); RELOAD();
    SPILL(); rt_int3(c, 0x2174C21u);
    { SPILL(); f_2174C22(c); return; }
}

void f_2174C22(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174C22:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (f.zf) goto L_2174C4A;
    goto L_2174C41;
L_2174C41:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_2174C4A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2174C4D:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_2174C62;
    goto L_2174C52;
L_2174C52:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x22u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2174C9E;
L_2174C62:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2174C70;
    goto L_2174C68;
L_2174C68:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_2174C70:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(inc32(esi, &f));
    esp -= 4; M32(esp) = 0x2174C7Cu; SPILL(); f_21796F7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174C94;
    goto L_2174C81;
L_2174C81:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2174C93;
    goto L_2174C89;
L_2174C89:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_2174C93:
    esi = (uint32_t)(inc32(esi, &f));
L_2174C94:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2174CD0;
    goto L_2174C9E;
L_2174C9E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2174C4D;
    goto L_2174CA4;
L_2174CA4:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x20u, &f);
    if (f.zf) goto L_2174CAE;
    goto L_2174CA9;
L_2174CA9:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_2174C4D;
    goto L_2174CAE;
L_2174CAE:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2174CB6;
    goto L_2174CB2;
L_2174CB2:
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_2174CB6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
L_2174CBA:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2174DAC;
    goto L_2174CC3;
L_2174CC3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_2174CCD;
    goto L_2174CC9;
L_2174CC9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_2174CD3;
    goto L_2174CCD;
L_2174CCD:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2174CC3;
L_2174CD0:
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2174CB6;
L_2174CD3:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2174DAC;
    goto L_2174CDC;
L_2174CDC:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2174CEB;
    goto L_2174CE2;
L_2174CE2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_2174CEB:
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
L_2174CED:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2174CF6;
L_2174CF4:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_2174CF6:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_2174CF4;
    goto L_2174CFB;
L_2174CFB:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_2174D26;
    goto L_2174D00;
L_2174D00:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2174D24;
    goto L_2174D05;
L_2174D05:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2174D17;
    goto L_2174D0B;
L_2174D0B:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_2174D17;
    goto L_2174D13;
L_2174D13:
    esi = (uint32_t)(eax);
    goto L_2174D24;
L_2174D17:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2174D24:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
L_2174D26:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2174D3C;
    goto L_2174D2A;
L_2174D2A:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2174D33;
    goto L_2174D2F;
L_2174D2F:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x5Cu));
    edx = (uint32_t)(inc32(edx, &f));
L_2174D33:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2174D2A;
    goto L_2174D39;
L_2174D39:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_2174D3C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2174D97;
    goto L_2174D42;
L_2174D42:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2174D50;
    goto L_2174D48;
L_2174D48:
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_2174D97;
    goto L_2174D4C;
L_2174D4C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_2174D97;
    goto L_2174D50;
L_2174D50:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2174D91;
    goto L_2174D54;
L_2174D54:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2174D7F;
    goto L_2174D5C;
L_2174D5C:
    esp -= 4; M32(esp) = 0x2174D61u; SPILL(); f_21796F7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174D73;
    goto L_2174D66;
L_2174D66:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_2174D73:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xCu)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_2174D8C;
L_2174D7F:
    esp -= 4; M32(esp) = 0x2174D84u; SPILL(); f_21796F7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174D8C;
    goto L_2174D89;
L_2174D89:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_2174D8C:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_2174D91:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2174CED;
L_2174D97:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2174DA2;
    goto L_2174D9B;
L_2174D9B:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
L_2174DA2:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_2174CBA;
L_2174DAC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174DB8;
    goto L_2174DB5;
L_2174DB5:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_2174DB8:
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2174DBC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174DBC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x2549EB8u)), ebx, &f);
    if (!f.zf) goto L_2174DD6;
    goto L_2174DD1;
L_2174DD1:
    esp -= 4; M32(esp) = 0x2174DD6u; SPILL(); f_217600F(c); RELOAD();
L_2174DD6:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x2548A68u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2548B6Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0B4u)); esp -= 4; M32(esp) = 0x2174DEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x2549EC8u)));
    TS32((uint32_t)(0x2548A34u), (uint32_t)(esi));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2174E04;
    goto L_2174DFD;
L_2174DFD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2174E07;
    goto L_2174E04;
L_2174E04:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_2174E07:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x2174E18u; SPILL(); f_2174C22(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_2174E6F;
    goto L_2174E25;
L_2174E25:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.cf) goto L_2174E6F;
    goto L_2174E2D;
L_2174E2D:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x2u, &f));
    eax = (uint32_t)((uint32_t)(edi + ecx));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_2174E6F;
    goto L_2174E39;
L_2174E39:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174E3Fu; SPILL(); f_2101BC0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2174E6F;
    goto L_2174E46;
L_2174E46:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x2174E59u; SPILL(); f_2174C22(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x2548A18u), (uint32_t)(eax));
    TS32((uint32_t)(0x2548A1Cu), (uint32_t)(esi));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2174E72;
L_2174E6F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2174E72:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2174E77(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174E77:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0BCu)); esp -= 4; M32(esp) = 0x2174E87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_2174E93;
    goto L_2174E8F;
L_2174E8F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2174F0A;
L_2174E93:
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_2174EA8;
    goto L_2174E98;
L_2174E98:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2174E98;
    goto L_2174EA0;
L_2174EA0:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2174E98;
    goto L_2174EA8;
L_2174EA8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x217E03Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2174EC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2174F00;
    goto L_2174EC8;
L_2174EC8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174ECEu; SPILL(); f_2101BC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2174F00;
    goto L_2174ED6;
L_2174ED6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2174EE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2174EF4;
    goto L_2174EE8;
L_2174EE8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174EF0u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_2174EF4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0B8u)); esp -= 4; M32(esp) = 0x2174EFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2174F09;
L_2174F00:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0B8u)); esp -= 4; M32(esp) = 0x2174F07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_2174F09:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2174F0A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2174F0E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174F0E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x21897C0u);
    esi = (uint32_t)((uint32_t)0x21897C0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_2174F31;
    goto L_2174F22;
L_2174F22:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174F2A;
    goto L_2174F28;
L_2174F28:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2174F2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2174F2A:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2174F22;
    goto L_2174F31;
L_2174F31:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2174F34(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174F34:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x21897C8u);
    esi = (uint32_t)((uint32_t)0x21897C8u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_2174F57;
    goto L_2174F48;
L_2174F48:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174F50;
    goto L_2174F4E;
L_2174F4E:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2174F50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2174F50:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2174F48;
    goto L_2174F57;
L_2174F57:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2174F5A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2174F5A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2174F65u; SPILL(); f_2174503(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_21750A1;
    goto L_2174F6F;
L_2174F6F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2174F78:
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if (f.zf) goto L_2174F89;
    goto L_2174F7C;
L_2174F7C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x90u));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_2174F78;
    goto L_2174F89;
L_2174F89:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x90u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2174F97;
    goto L_2174F93;
L_2174F93:
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if (f.zf) goto L_2174F99;
    goto L_2174F97;
L_2174F97:
    eax = (uint32_t)(logic32(0, &f));
L_2174F99:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2174FA4;
    goto L_2174F9D;
L_2174F9D:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2174FAB;
    goto L_2174FA4;
L_2174FA4:
    eax = (uint32_t)(logic32(0, &f));
    goto L_21750A0;
L_2174FAB:
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_2174FBC;
    goto L_2174FB0;
L_2174FB0:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_21750A0;
L_2174FBC:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_217509D;
    goto L_2174FC5;
L_2174FC5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2175091;
    goto L_2174FDB;
L_2174FDB:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2174FDE:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(ecx + edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + edi + 0x8u)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, (uint32_t)0x90u, &f);
    if ((f.sf != f.of)) goto L_2174FDE;
    goto L_2174FF1;
L_2174FF1:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)sub32(eax, (uint32_t)0xC000008Eu, &f);
    if (!f.zf) goto L_2175006;
    goto L_2174FFD;
L_2174FFD:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x83u));
    goto L_2175084;
L_2175006:
    (void)sub32(eax, (uint32_t)0xC0000090u, &f);
    if (!f.zf) goto L_2175016;
    goto L_217500D;
L_217500D:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x81u));
    goto L_2175084;
L_2175016:
    (void)sub32(eax, (uint32_t)0xC0000091u, &f);
    if (!f.zf) goto L_2175026;
    goto L_217501D;
L_217501D:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x84u));
    goto L_2175084;
L_2175026:
    (void)sub32(eax, (uint32_t)0xC0000093u, &f);
    if (!f.zf) goto L_2175036;
    goto L_217502D;
L_217502D:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x85u));
    goto L_2175084;
L_2175036:
    (void)sub32(eax, (uint32_t)0xC000008Du, &f);
    if (!f.zf) goto L_2175046;
    goto L_217503D;
L_217503D:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x82u));
    goto L_2175084;
L_2175046:
    (void)sub32(eax, (uint32_t)0xC000008Fu, &f);
    if (!f.zf) goto L_2175056;
    goto L_217504D;
L_217504D:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x86u));
    goto L_2175084;
L_2175056:
    (void)sub32(eax, (uint32_t)0xC0000092u, &f);
    if (!f.zf) goto L_2175066;
    goto L_217505D;
L_217505D:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Au));
    goto L_2175084;
L_2175066:
    (void)sub32(eax, (uint32_t)0xC00002B5u, &f);
    if (!f.zf) goto L_2175076;
    goto L_217506D;
L_217506D:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Du));
    goto L_2175084;
L_2175076:
    (void)sub32(eax, (uint32_t)0xC00002B4u, &f);
    if (!f.zf) goto L_2175084;
    goto L_217507D;
L_217507D:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Eu));
L_2175084:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x217508Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    goto L_2175098;
L_2175091:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2175098u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2175098:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_217509D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_21750A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_21750A1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21750A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21750A4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0xE06D7363u);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_21750C0;
    goto L_21750B3;
L_21750B3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21750BCu; SPILL(); f_2174F5A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_21750C0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21750C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21750C4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 16; SPILL(); return;
}

void f_21750CA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21750CA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xBB40E64Eu);
    ebx = (uint32_t)((uint32_t)0xFFFF0000u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_21750FC;
    goto L_21750EF;
L_21750EF:
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_21750FC;
    goto L_21750F3;
L_21750F3:
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(0x218CF74u), (uint32_t)(eax));
    goto L_2175161;
L_21750FC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0C8u)); esp -= 4; M32(esp) = 0x2175107u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    { uint32_t t_ = TL32((uint32_t)(0x217E044u)); esp -= 4; M32(esp) = 0x2175113u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0x217E034u)); esp -= 4; M32(esp) = 0x217511Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0x217E0C4u)); esp -= 4; M32(esp) = 0x2175123u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0C0u)); esp -= 4; M32(esp) = 0x217512Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2175142;
    goto L_217513B;
L_217513B:
    esi = (uint32_t)((uint32_t)0xBB40E64Fu);
    goto L_2175152;
L_2175142:
    (void)logic32((uint32_t)(ebx & esi), &f);
    if (!f.zf) goto L_2175152;
    goto L_2175146;
L_2175146:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4711u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
L_2175152:
    TS32((uint32_t)(0x218CF70u), (uint32_t)(esi));
    esi = (uint32_t)(~esi);
    TS32((uint32_t)(0x218CF74u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2175161:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_217518E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217518E:
    c->xmm[4].q[0] = M64((uint32_t)(0x21875A0u));
    c->xmm[3].q[0] = M64((uint32_t)(0x21875B0u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x21875A8u));
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    edx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[7].q[0] = c->xmm[1].q[0];
    ecx = (uint32_t)((uint32_t)0x2000u);
    c->xmm[5].w[2] = (uint16_t)ecx;
    c->xmm[0].q[0] = c->xmm[1].q[0];
    eax = (uint32_t)((uint32_t)0x7FFFFu);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FB00u, &f));
    (void)sub32(eax, (uint32_t)0x3BBu, &f);
    if (!f.cf) goto L_21752B6;
    goto L_21751E0;
L_21751E0:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFB00u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx*2 + 0x2186CE0u));
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x2185DE0u)));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] / c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2187558u));
    c->xmm[5].q[0] = M64((uint32_t)(0x2187548u));
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    c->xmm[2].q[0] >>= 63; c->xmm[2].q[1] >>= 63;
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[2].q[0] <<= 63; c->xmm[2].q[1] <<= 63;
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    c->xmm[6].q[0] = M64((uint32_t)(0x2187550u));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21874E0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] -= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_21752B6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BBu, &f));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (!f.cf) goto L_21753F1;
    goto L_21752C4;
L_21752C4:
    c->xmm[7].q[0] >>= 38; c->xmm[7].q[1] >>= 38;
    c->xmm[7].q[0] <<= 38; c->xmm[7].q[1] <<= 38;
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[0].b[k_] >> 7) << k_; m_; }));
    { Xmm s_ = c->xmm[0]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[7].d[0];
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[4].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[0].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    c->xmm[7].q[0] = c->xmm[3].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[3].q[0] <<= 2; c->xmm[3].q[1] <<= 2;
    edx = (uint32_t)(c->xmm[3].w[3]);
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[3].u[0] = eax; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFEC0u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(edx*4 + 0x2186CE0u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[2].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[7].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21874F0u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[7].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x2187548u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2187558u));
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x2187550u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx*8 + 0x2185DE0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] += s_.d[k_]; }
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[6].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[6].w[3] = (uint16_t)eax;
    c->xmm[5].q[0] = c->xmm[4].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[3].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[4].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_21753F1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3BBBu, &f));
    (void)sub32(eax, (uint32_t)0x3800u, &f);
    if (!f.cf) goto L_2175491;
    goto L_2175401;
L_2175401:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2187560u)));
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[1] = s_.q[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2187570u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2187580u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x21874E0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[0].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] - c->xmm[6].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2175491:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BFCu, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_2175593;
    goto L_217549F;
L_217549F:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21875A0u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = M64((uint32_t)(0x21875B8u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2187560u)));
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[4].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2187570u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2187580u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[1]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[1]; }
    c->xmm[4].d[0] = sqrt(c->xmm[4].d[0]);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    eax = (uint32_t)(c->xmm[0].w[3]);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x2187520u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x21874F0u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[1]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + c->xmm[3].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[4].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[4].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] / c->xmm[3].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[0].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[6].w[3] = (uint16_t)eax;
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[5].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2175593:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEFCu, &f));
    (void)sub32(eax, (uint32_t)0x3FF00u, &f);
    if (f.cf) goto L_217568D;
    goto L_21755A3;
L_21755A3:
    ecx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[7].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)0x3FF00000u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_217564D;
    goto L_21755C8;
L_21755C8:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sbb32(ecx, (uint32_t)0x7FF00000u, &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_21756B2;
    goto L_21755F3;
L_21755F3:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x7FF0u);
    c->xmm[1].w[3] = (uint16_t)edx;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x3Au);
L_217560E:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2175633u; SPILL(); f_217303C(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_217564D:
    edx = (uint32_t)(c->xmm[7].w[1]);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xFu, &f));
    edx = (uint32_t)(neg32(edx, &f));
    c->xmm[7].u[0] = edx; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2187500u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2187508u));
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_217568D:
    c->xmm[2].q[0] = M64((uint32_t)(0x21874E0u));
    c->xmm[0].q[0] = M64((uint32_t)(0x21874E8u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_21756B2:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x3F0u);
    goto L_217560E;
}

void f_217570E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217570E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    (void)sub32(TL32((uint32_t)(0x218DD00u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2175743;
    goto L_2175728;
L_2175728:
    esp -= 4; M32(esp) = 0x217572Du; SPILL(); f_2172C70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) | (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x2175740u; SPILL(); f_2175793(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2175743:
    MF64((uint32_t)(ebp + 0xFFFFFF7Au)) = ST(0);
    goto L_2175728;
}

void f_217578C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217578C:
    TS8((uint32_t)(ebp + 0xFFFFFD38u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFEu), &f)));
    (void)sub32(TL32((uint32_t)(0x25480A0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_21757EB;
    goto L_217579C;
L_217579C:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_21757C6;
    goto L_21757AC;
L_21757AC:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_217580B;
    goto L_21757B0;
L_21757B0:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_21757F3;
    goto L_21757B4;
L_21757B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_21757EB;
    goto L_21757B8;
L_21757B8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_2175878;
L_21757C6:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_21757EB;
    goto L_21757D3;
L_21757D3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_21757EB;
    goto L_21757DC;
L_21757DC:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_2175878;
L_21757EB:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_21757F3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_217581E;
    goto L_2175803;
L_2175803:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_217584C;
    goto L_2175809;
L_2175809:
    goto L_21757C6;
L_217580B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_217584C;
    goto L_217581C;
L_217581C:
    goto L_21757C6;
L_217581E:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x2187608u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x21875F8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_2175878;
    goto L_2175844;
L_2175844:
    ST(0) = ST(0) * MF64((uint32_t)(0x2187618u));
    goto L_2175878;
L_217584C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x2187600u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x21875F0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_2175878;
    goto L_2175872;
L_2175872:
    ST(0) = ST(0) * MF64((uint32_t)(0x2187610u));
L_2175878:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_21758AA;
    goto L_2175890;
L_2175890:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_21758AA;
    goto L_21758A2;
L_21758A2:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_21758AA:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21758CDu; SPILL(); f_2178B42(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_21757EB;
}

void f_2175793(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175793:
    (void)sub32(TL32((uint32_t)(0x25480A0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_21757EB;
    goto L_217579C;
L_217579C:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_21757C6;
    goto L_21757AC;
L_21757AC:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_217580B;
    goto L_21757B0;
L_21757B0:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_21757F3;
    goto L_21757B4;
L_21757B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_21757EB;
    goto L_21757B8;
L_21757B8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_2175878;
L_21757C6:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_21757EB;
    goto L_21757D3;
L_21757D3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_21757EB;
    goto L_21757DC;
L_21757DC:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_2175878;
L_21757EB:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_21757F3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_217581E;
    goto L_2175803;
L_2175803:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_217584C;
    goto L_2175809;
L_2175809:
    goto L_21757C6;
L_217580B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_217584C;
    goto L_217581C;
L_217581C:
    goto L_21757C6;
L_217581E:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x2187608u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x21875F8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_2175878;
    goto L_2175844;
L_2175844:
    ST(0) = ST(0) * MF64((uint32_t)(0x2187618u));
    goto L_2175878;
L_217584C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x2187600u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x21875F0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_2175878;
    goto L_2175872;
L_2175872:
    ST(0) = ST(0) * MF64((uint32_t)(0x2187610u));
L_2175878:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_21758AA;
    goto L_2175890;
L_2175890:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_21758AA;
    goto L_21758A2;
L_21758A2:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_21758AA:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21758CDu; SPILL(); f_2178B42(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_21757EB;
}

void f_21758DA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21758DA:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21758EFu; SPILL(); f_217590D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x2175905u; SPILL(); f_2172C70(c); RELOAD();
    esp -= 4; M32(esp) = 0x217590Au; SPILL(); f_217578C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_217590D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217590D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFF4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (!f.zf) goto L_2175943;
    goto L_2175925;
L_2175925:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ebx) | (uint16_t)0x7FFFu), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shld32(eax, ebx, (uint8_t)0xBu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(ebx);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFFF6u)));
    goto L_2175946;
L_2175943:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
L_2175946:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2175949(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175949:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3A4u, &f));
    if (f.zf) goto L_2175972;
    goto L_2175950;
L_2175950:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (f.zf) goto L_217596C;
    goto L_2175955;
L_2175955:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xDu, &f));
    if (f.zf) goto L_2175966;
    goto L_217595A;
L_217595A:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2175960;
    goto L_217595D;
L_217595D:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_2175960:
    eax = (uint32_t)((uint32_t)0x404u);
    esp += 4; SPILL(); return;
L_2175966:
    eax = (uint32_t)((uint32_t)0x412u);
    esp += 4; SPILL(); return;
L_217596C:
    eax = (uint32_t)((uint32_t)0x804u);
    esp += 4; SPILL(); return;
L_2175972:
    eax = (uint32_t)((uint32_t)0x411u);
    esp += 4; SPILL(); return;
}

void f_2175978(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175978:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217598Fu; SPILL(); f_216E300(c); RELOAD();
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
    ecx = (uint32_t)((uint32_t)0x218D1E0u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)((uint32_t)0x101u);
L_21759BC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_21759BC;
    goto L_21759C5;
L_21759C5:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    esi = (uint32_t)((uint32_t)0x100u);
L_21759D0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_21759D0;
    goto L_21759D9;
L_21759D9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21759DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21759DC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x51Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0CCu)); esp -= 4; M32(esp) = 0x2175A03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2175B0C;
    goto L_2175A10;
L_2175A10:
    eax = (uint32_t)(logic32(0, &f));
L_2175A12:
    M8((uint32_t)(ebp + eax + 0xFFFFFEFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_2175A12;
    goto L_2175A1E;
L_2175A1E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFAEEu)));
    M8((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x20u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2175A5F;
    goto L_2175A2F;
L_2175A2F:
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAEFu));
L_2175A35:
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_2175A55;
    goto L_2175A3F;
L_2175A3F:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFEFCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175A52u; SPILL(); f_216E300(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2175A55:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2175A35;
    goto L_2175A5F;
L_2175A5F:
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
    esp -= 4; M32(esp) = 0x2175A7Fu; SPILL(); f_21797F6(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2175A9Fu; SPILL(); f_21765B0(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2175AC4u; SPILL(); f_21765B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2175AC9:
    ecx = (uint32_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFAFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2175AE4;
    goto L_2175AD6;
L_2175AD6:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x10u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFDFCu)));
    goto L_2175AF5;
L_2175AE4:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2175AFE;
    goto L_2175AE9;
L_2175AE9:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x20u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFCFCu)));
L_2175AF5:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ecx)));
    goto L_2175B05;
L_2175AFE:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ebx)));
L_2175B05:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_2175AC9;
    goto L_2175B0A;
L_2175B0A:
    goto L_2175B5E;
L_2175B0C:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)((uint32_t)0xFFFFFF9Fu);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFAE4u)), eax, &f));
L_2175B24:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAE4u)));
    eax = (uint32_t)((uint32_t)(esi + ecx + 0x11Du));
    edx = (uint32_t)(add32(edx, eax, &f));
    ebx = (uint32_t)((uint32_t)(edx + 0x20u));
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2175B45;
    goto L_2175B3B;
L_2175B3B:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x10u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0x20u));
    goto L_2175B52;
L_2175B45:
    (void)sub32(edx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2175B56;
    goto L_2175B4A;
L_2175B4A:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x20u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
L_2175B52:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_2175B59;
L_2175B56:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_2175B59:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_2175B24;
    goto L_2175B5E;
L_2175B5E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2175B6Au; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2175B6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175B6C:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21898C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175B78u; SPILL(); f_21724F0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2175B7Du; SPILL(); f_217457C(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x218D700u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x70u)) & eax), &f);
    if (f.zf) goto L_2175BA6;
    goto L_2175B89;
L_2175B89:
    (void)sub32(TL32((uint32_t)(edi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2175BA6;
    goto L_2175B8F;
L_2175B8F:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
L_2175B92:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2175B9E;
    goto L_2175B96;
L_2175B96:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175B9Du; SPILL(); f_21724CF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2175B9E:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2175BA5u; SPILL(); f_2172535(c); RELOAD();
    esp += 4; SPILL(); return;
L_2175BA6:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175BADu; SPILL(); f_2176873(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x218D608u)), &f);
    if (f.zf) goto L_2175BF6;
    goto L_2175BC0;
L_2175BC0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2175BDE;
    goto L_2175BC4;
L_2175BC4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E09Cu)); esp -= 4; M32(esp) = 0x2175BCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2175BDE;
    goto L_2175BCF;
L_2175BCF:
    (void)sub32(esi, (uint32_t)0x218D1E0u, &f);
    if (f.zf) goto L_2175BDE;
    goto L_2175BD7;
L_2175BD7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175BDDu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2175BDE:
    eax = (uint32_t)(TL32((uint32_t)(0x218D608u)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(0x218D608u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E094u)); esp -= 4; M32(esp) = 0x2175BF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2175BF6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2175C02u; SPILL(); f_2175C07(c); RELOAD();
    goto L_2175B92;
}

void f_2175C04(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175C04:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175C0Eu; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2175C07(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175C07:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175C0Eu; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2175C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175C10:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2175C24u; SPILL(); f_216FDD1(c); RELOAD();
    TS32((uint32_t)(0x2548B70u), (uint32_t)(ebx));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2175C4D;
    goto L_2175C2F;
L_2175C2F:
    TS32((uint32_t)(0x2548B70u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x217E0D4u)); esp -= 4; M32(esp) = 0x2175C3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2175C3F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2175C89;
    goto L_2175C44;
L_2175C44:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2175C89;
L_2175C4D:
    (void)sub32(esi, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_2175C64;
    goto L_2175C52;
L_2175C52:
    TS32((uint32_t)(0x2548B70u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x217E0D0u)); esp -= 4; M32(esp) = 0x2175C62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2175C3F;
L_2175C64:
    (void)sub32(esi, (uint32_t)0xFFFFFFFCu, &f);
    if (!f.zf) goto L_2175C7B;
    goto L_2175C69;
L_2175C69:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(0x2548B70u), (uint32_t)((uint32_t)0x1u));
    goto L_2175C3F;
L_2175C7B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2175C87;
    goto L_2175C80;
L_2175C80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2175C87:
    eax = (uint32_t)(esi);
L_2175C89:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2175C8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175C8C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175CACu; SPILL(); f_2175C10(c); RELOAD();
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_2175CC5;
    goto L_2175CB7;
L_2175CB7:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2175CBEu; SPILL(); f_2175978(c); RELOAD();
L_2175CBE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2175E66;
L_2175CC5:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
L_2175CCA:
    (void)sub32(TL32((uint32_t)(eax + 0x218D610u)), edi, &f);
    if (f.zf) goto L_2175D67;
    goto L_2175CD6;
L_2175CD6:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    (void)sub32(eax, (uint32_t)0xF0u, &f);
    if (f.cf) goto L_2175CCA;
    goto L_2175CE3;
L_2175CE3:
    (void)sub32(edi, (uint32_t)0xFDE8u, &f);
    if (f.zf) goto L_2175E63;
    goto L_2175CEF;
L_2175CEF:
    (void)sub32(edi, (uint32_t)0xFDE9u, &f);
    if (f.zf) goto L_2175E63;
    goto L_2175CFB;
L_2175CFB:
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0D8u)); esp -= 4; M32(esp) = 0x2175D05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2175E63;
    goto L_2175D0D;
L_2175D0D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0CCu)); esp -= 4; M32(esp) = 0x2175D18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2175E57;
    goto L_2175D20;
L_2175D20:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175D2Fu; SPILL(); f_216E300(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edx, &f);
    if ((f.cf || f.zf)) goto L_2175E40;
    goto L_2175D44;
L_2175D44:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2175E21;
    goto L_2175D4E;
L_2175D4E:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEFu));
L_2175D51:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2175E21;
    goto L_2175D5B;
L_2175D5B:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_2175E10;
L_2175D67:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175D76u; SPILL(); f_216E300(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ecx + 0x218D620u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    goto L_2175DB8;
L_2175D8D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2175DBD;
    goto L_2175D94;
L_2175D94:
    edi = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_2175DAE;
L_2175D9C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x218D60Cu)));
    TS8((uint32_t)(ebx + edi + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + edi + 0x1Du)) | ((uint8_t)eax)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edi = (uint32_t)(inc32(edi, &f));
L_2175DAE:
    (void)sub32(edi, eax, &f);
    if ((f.cf || f.zf)) goto L_2175D9C;
    goto L_2175DB2;
L_2175DB2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_2175DB8:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2175D8D;
    goto L_2175DBD;
L_2175DBD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    if (f.cf) goto L_2175DB8;
    goto L_2175DCF;
L_2175DCF:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2175DE0u; SPILL(); f_2175949(c); RELOAD();
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    ecx = (uint32_t)((uint32_t)(ecx + 0x218D614u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_2175DEF:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2175DEF;
    goto L_2175DFE;
L_2175DFE:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2175E05u; SPILL(); f_21759DC(c); RELOAD();
    goto L_2175CBE;
L_2175E0A:
    TS8((uint32_t)(ebx + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + eax + 0x1Du)) | (uint8_t)0x4u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
L_2175E10:
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_2175E0A;
    goto L_2175E14;
L_2175E14:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2175D51;
    goto L_2175E21;
L_2175E21:
    eax = (uint32_t)((uint32_t)(ebx + 0x1Eu));
    ecx = (uint32_t)((uint32_t)0xFEu);
L_2175E29:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x8u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2175E29;
    goto L_2175E30;
L_2175E30:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0x2175E38u; SPILL(); f_2175949(c); RELOAD();
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edx));
    goto L_2175E43;
L_2175E40:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
L_2175E43:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_2175DFE;
L_2175E57:
    (void)sub32(TL32((uint32_t)(0x2548B70u)), esi, &f);
    if (!f.zf) goto L_2175CB7;
    goto L_2175E63;
L_2175E63:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2175E66:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2175E73u; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2175E75(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175E75:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21898E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175E81u; SPILL(); f_21724F0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0x2175E8Au; SPILL(); f_217457C(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2175E94u; SPILL(); f_2175B6C(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2175E9Fu; SPILL(); f_2175C10(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (f.zf) goto L_2176002;
    goto L_2175EAB;
L_2175EAB:
    { uint32_t v_ = 0x220u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175EB5u; SPILL(); f_2101BC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2176006;
    goto L_2175EC0;
L_2175EC0:
    ecx = (uint32_t)((uint32_t)0x88u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175ED8u; SPILL(); f_2175C8C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2175FE1;
    goto L_2175EE5;
L_2175EE5:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E09Cu)); esp -= 4; M32(esp) = 0x2175EF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2175F06;
    goto L_2175EF5;
L_2175EF5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)sub32(eax, (uint32_t)0x218D1E0u, &f);
    if (f.zf) goto L_2175F06;
    goto L_2175EFF;
L_2175EFF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175F05u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2175F06:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x217E094u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2175F12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2176006;
    goto L_2175F1C;
L_2175F1C:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x218D700u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2176006;
    goto L_2175F29;
L_2175F29:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175F30u; SPILL(); f_2176873(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(0x2548B80u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(0x2548B84u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(0x2548B88u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
L_2175F4F:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_2175F67;
    goto L_2175F57;
L_2175F57:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + eax*2 + 0x10u)));
    TS16((uint32_t)(eax*2 + 0x2548B74u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2175F4F;
L_2175F67:
    eax = (uint32_t)(logic32(0, &f));
L_2175F69:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x101u, &f);
    if ((f.sf == f.of)) goto L_2175F80;
    goto L_2175F73;
L_2175F73:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx + 0x1Cu)));
    TS8((uint32_t)(eax + 0x218D400u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2175F69;
L_2175F80:
    eax = (uint32_t)(logic32(0, &f));
L_2175F82:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_2175F9C;
    goto L_2175F8C;
L_2175F8C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx + 0x11Du)));
    TS8((uint32_t)(eax + 0x218D508u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2175F82;
L_2175F9C:
    { uint32_t v_ = TL32((uint32_t)(0x218D608u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E09Cu)); esp -= 4; M32(esp) = 0x2175FA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2175FBF;
    goto L_2175FAC;
L_2175FAC:
    eax = (uint32_t)(TL32((uint32_t)(0x218D608u)));
    (void)sub32(eax, (uint32_t)0x218D1E0u, &f);
    if (f.zf) goto L_2175FBF;
    goto L_2175FB8;
L_2175FB8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175FBEu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2175FBF:
    TS32((uint32_t)(0x218D608u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2175FC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2175FD4u; SPILL(); f_2175FD6(c); RELOAD();
    goto L_2176006;
L_2175FE1:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176006;
    goto L_2175FE6;
L_2175FE6:
    (void)sub32(ebx, (uint32_t)0x218D1E0u, &f);
    if (f.zf) goto L_2175FF5;
    goto L_2175FEE;
L_2175FEE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175FF4u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2175FF5:
    esp -= 4; M32(esp) = 0x2175FFAu; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_2176006;
L_2176002:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
L_2176006:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x217600Eu; SPILL(); f_2172535(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2175FD6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175FD6:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2175FDDu; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2175FDF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2175FDF:
    goto L_2176006;
L_2176006:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x217600Eu; SPILL(); f_2172535(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_217600F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217600F:
    (void)sub32(TL32((uint32_t)(0x2549EB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_217602A;
    goto L_2176018;
L_2176018:
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217601Fu; SPILL(); f_2175E75(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2549EB8u), (uint32_t)((uint32_t)0x1u));
L_217602A:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_217602D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217602D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x217E094u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2176041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_217604E;
    goto L_217604B;
L_217604B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x217604Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_217604E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_217605B;
    goto L_2176058;
L_2176058:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x217605Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_217605B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2176068;
    goto L_2176065;
L_2176065:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2176068u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2176068:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2176075;
    goto L_2176072;
L_2176072:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2176075u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2176075:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_217607F:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0x218D704u, &f);
    if (f.zf) goto L_2176091;
    goto L_2176088;
L_2176088:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2176091;
    goto L_217608E;
L_217608E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2176091u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2176091:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_21760A1;
    goto L_2176097;
L_2176097:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21760A1;
    goto L_217609E;
L_217609E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21760A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21760A1:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_217607F;
    goto L_21760A9;
L_21760A9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21760B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21760BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21760BC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2176150;
    goto L_21760CD;
L_21760CD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x217E09Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21760D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21760E5;
    goto L_21760E2;
L_21760E2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21760E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21760E5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21760F2;
    goto L_21760EF;
L_21760EF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21760F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21760F2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21760FF;
    goto L_21760FC;
L_21760FC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21760FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21760FF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_217610C;
    goto L_2176109;
L_2176109:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x217610Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_217610C:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_2176116:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0x218D704u, &f);
    if (f.zf) goto L_2176128;
    goto L_217611F;
L_217611F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2176128;
    goto L_2176125;
L_2176125:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2176128u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2176128:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176138;
    goto L_217612E;
L_217612E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2176138;
    goto L_2176135;
L_2176135:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2176138u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2176138:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_2176116;
    goto L_2176140;
L_2176140:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x217614Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2176150:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2176155(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2176155:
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
    if (f.zf) goto L_21761DB;
    goto L_217616C;
L_217616C:
    (void)sub32(eax, (uint32_t)0x218DE40u, &f);
    if (f.zf) goto L_21761DB;
    goto L_2176173;
L_2176173:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_21761DB;
    goto L_217617D;
L_217617D:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_21761DB;
    goto L_2176181;
L_2176181:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_21761A2;
    goto L_217618B;
L_217618B:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_21761A2;
    goto L_217618F;
L_217618F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176195u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21761A0u; SPILL(); f_2179C16(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21761A2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_21761C3;
    goto L_21761AC;
L_21761AC:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_21761C3;
    goto L_21761B0;
L_21761B0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21761B6u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21761C1u; SPILL(); f_2179BAD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21761C3:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21761CEu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21761D9u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21761DB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2176229;
    goto L_21761E5;
L_21761E5:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_2176229;
    goto L_21761E9;
L_21761E9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21761FAu; SPILL(); f_2101B80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    edi = (uint32_t)((uint32_t)0x80u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217620Du; SPILL(); f_2101B80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217621Bu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176226u; SPILL(); f_2101B80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2176229:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD4u)));
    (void)sub32(eax, (uint32_t)0x218D708u, &f);
    if (f.zf) goto L_2176251;
    goto L_2176236;
L_2176236:
    (void)sub32(TL32((uint32_t)(eax + 0xB4u)), ebx, &f);
    if (!f.zf) goto L_2176251;
    goto L_217623E;
L_217623E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176244u; SPILL(); f_2179836(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217624Fu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2176251:
    edi = (uint32_t)((uint32_t)(esi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_217625B:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFF8u)), (uint32_t)0x218D704u, &f);
    if (f.zf) goto L_2176275;
    goto L_2176264;
L_2176264:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2176275;
    goto L_217626A;
L_217626A:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_2176275;
    goto L_217626E;
L_217626E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176274u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2176275:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFFCu)), ebx, &f);
    if (f.zf) goto L_217628C;
    goto L_217627A;
L_217627A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_217628C;
    goto L_2176281;
L_2176281:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_217628C;
    goto L_2176285;
L_2176285:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217628Bu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_217628C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_217625B;
    goto L_2176294;
L_2176294:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217629Au; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21762A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21762A0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_21762E8;
    goto L_21762AD;
L_21762AD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21762E8;
    goto L_21762B4;
L_21762B4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_21762E3;
    goto L_21762BB;
L_21762BB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x21762C3u; SPILL(); f_217602D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_21762E3;
    goto L_21762C8;
L_21762C8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21762CEu; SPILL(); f_21760BC(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_21762E3;
    goto L_21762D4;
L_21762D4:
    (void)sub32(esi, (uint32_t)0x218D870u, &f);
    if (f.zf) goto L_21762E3;
    goto L_21762DC;
L_21762DC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21762E2u; SPILL(); f_2176155(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21762E3:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_21762EA;
L_21762E8:
    eax = (uint32_t)(logic32(0, &f));
L_21762EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21762ED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21762ED:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2189900u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21762F9u; SPILL(); f_21724F0(c); RELOAD();
    esp -= 4; M32(esp) = 0x21762FEu; SPILL(); f_217457C(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x218D700u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x70u)) & eax), &f);
    if (f.zf) goto L_217632C;
    goto L_217630A;
L_217630A:
    (void)sub32(TL32((uint32_t)(esi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_217632C;
    goto L_2176310;
L_2176310:
    esp -= 4; M32(esp) = 0x2176315u; SPILL(); f_217457C(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
L_2176318:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2176324;
    goto L_217631C;
L_217631C:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176323u; SPILL(); f_21724CF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2176324:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x217632Bu; SPILL(); f_2172535(c); RELOAD();
    esp += 4; SPILL(); return;
L_217632C:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176333u; SPILL(); f_2176873(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(0x218D948u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x6Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176347u; SPILL(); f_21762A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2176358u; SPILL(); f_217635A(c); RELOAD();
    goto L_2176318;
}

void f_217635A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217635A:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176361u; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp += 4; SPILL(); return;
}

void f_2176366(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2176366:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_217637B;
    goto L_2176374;
L_2176374:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2176390;
    goto L_217637B;
L_217637B:
    esp -= 4; M32(esp) = 0x2176380u; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2176385:
    esp -= 4; M32(esp) = 0x217638Au; SPILL(); f_216E5F4(c); RELOAD();
    eax = (uint32_t)(esi);
L_217638C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2176390:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_217639C;
    goto L_2176397;
L_2176397:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_217637B;
L_217639C:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_21763A0:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(edx + eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_21763B2;
    goto L_21763AF;
L_21763AF:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_21763A0;
    goto L_21763B2;
L_21763B2:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_217638C;
    goto L_21763B8;
L_21763B8:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x21763C0u; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2176385;
}

void f_21763C9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21763C9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176406;
    goto L_21763E7;
L_21763E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(edx);
L_21763EC:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_21763F9;
    goto L_21763F1;
L_21763F1:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_21763EC;
    goto L_21763F6;
L_21763F6:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_21763F9:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_2176403;
    goto L_2176402;
L_2176402:
    eax = (uint32_t)(inc32(eax, &f));
L_2176403:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
L_2176406:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ebx, &f);
    if (!f.zf) goto L_2176419;
    goto L_217640E;
L_217640E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(eax);
L_2176419:
    esi = (uint32_t)(TL32((uint32_t)(0x217E038u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x28u)), ebx, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x217643Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_217644C;
    goto L_2176445;
L_2176445:
    eax = (uint32_t)(logic32(0, &f));
    goto L_217659E;
L_217644C:
    if ((f.zf || f.sf != f.of)) goto L_2176491;
    goto L_217644E;
L_217644E:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_2176491;
    goto L_217645A;
L_217645A:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_2176478;
    goto L_2176465;
L_2176465:
    esp -= 4; M32(esp) = 0x217646Au; SPILL(); f_216EA00(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_217648C;
    goto L_2176470;
L_2176470:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_2176489;
L_2176478:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217647Eu; SPILL(); f_2101B60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_217648C;
    goto L_2176483;
L_2176483:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_2176489:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_217648C:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_2176494;
L_2176491:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_2176494:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f);
    if (f.zf) goto L_2176445;
    goto L_2176499;
L_2176499:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21764AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2176592;
    goto L_21764B2;
L_21764B2:
    esi = (uint32_t)(TL32((uint32_t)(0x217E0DCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21764C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2176592;
    goto L_21764D1;
L_21764D1:
    ecx = (uint32_t)((uint32_t)0x400u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & ecx), &f);
    if (f.zf) goto L_2176504;
    goto L_21764DB;
L_21764DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2176592;
    goto L_21764E6;
L_21764E6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176592;
    goto L_21764EF;
L_21764EF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21764FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2176592;
L_2176504:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_217654D;
    goto L_217650B;
L_217650B:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_217654D;
    goto L_2176517;
L_2176517:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_2176535;
    goto L_217651F;
L_217651F:
    esp -= 4; M32(esp) = 0x2176524u; SPILL(); f_216EA00(c); RELOAD();
    edi = (uint32_t)(esp);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2176592;
    goto L_217652A;
L_217652A:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xCCCCu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_217654F;
L_2176535:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217653Bu; SPILL(); f_2101B60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2176549;
    goto L_2176540;
L_2176540:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_2176549:
    edi = (uint32_t)(eax);
    goto L_217654F;
L_217654D:
    edi = (uint32_t)(logic32(0, &f));
L_217654F:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2176592;
    goto L_2176553;
L_2176553:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2176565u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_217658B;
    goto L_2176569;
L_2176569:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (!f.zf) goto L_2176574;
    goto L_2176570;
L_2176570:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_217657A;
L_2176574:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
L_217657A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E03Cu)); esp -= 4; M32(esp) = 0x2176588u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_217658B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176591u; SPILL(); f_216FDB1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2176592:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217659Au; SPILL(); f_216FDB1(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_217659E:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x21765AEu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_21765B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21765B0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x21765C3u; SPILL(); f_216FDD1(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21765E4u; SPILL(); f_21763C9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_21765F4;
    goto L_21765ED;
L_21765ED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_21765F4:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_21765F6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21765F6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2176609u; SPILL(); f_216FDD1(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_217662C;
    goto L_2176625;
L_2176625:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_217662C:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_217662E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217662E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217663Du; SPILL(); f_21765F6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2176641(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2176641:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x2176655u; SPILL(); f_216FDD1(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((!f.cf && !f.zf)) goto L_2176671;
    goto L_2176662;
L_2176662:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    goto L_21766E6;
L_2176671:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217668Au; SPILL(); f_21765F6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21766A2;
    goto L_2176690;
L_2176690:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_21766AC;
L_21766A2:
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_21766AC:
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
    esp -= 4; M32(esp) = 0x21766CBu; SPILL(); f_21797F6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_21766E2;
    goto L_21766D2;
L_21766D2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_21766DE;
    goto L_21766D7;
L_21766D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_21766DE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_21766F6;
L_21766E2:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_21766E6:
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xCu))), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_21766F6;
    goto L_21766EF;
L_21766EF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_21766F6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_21766F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21766F9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x2548B90u);
L_2176704:
    (void)sub32(TL32((uint32_t)(esi*8 + 0x218D954u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_217672B;
    goto L_217670E;
L_217670E:
    eax = (uint32_t)((uint32_t)(esi*8 + 0x218D950u));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    { uint32_t t_ = TL32((uint32_t)(0x217E0A4u)); esp -= 4; M32(esp) = 0x2176727u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2176737;
    goto L_217672B;
L_217672B:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_2176704;
    goto L_2176731;
L_2176731:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2176734:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2176737:
    TS32((uint32_t)(esi*8 + 0x218D950u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi*8 + 0x218D950u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2176734;
}

void f_217679A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217679A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax*8 + 0x218D950u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E030u)); esp -= 4; M32(esp) = 0x21767AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21767B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21767B1:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2189920u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21767BDu; SPILL(); f_21724F0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x218B024u)), ebx, &f);
    if (!f.zf) goto L_21767E5;
    goto L_21767CD;
L_21767CD:
    esp -= 4; M32(esp) = 0x21767D2u; SPILL(); f_2171FD6(c); RELOAD();
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21767D9u; SPILL(); f_2171E27(c); RELOAD();
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21767E3u; SPILL(); f_2172252(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_21767E5:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(esi*8 + 0x218D950u));
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (f.zf) goto L_21767F7;
    goto L_21767F3;
L_21767F3:
    eax = (uint32_t)(edi);
    goto L_2176864;
L_21767F7:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21767FEu; SPILL(); f_2101BC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_2176814;
    goto L_2176805;
L_2176805:
    esp -= 4; M32(esp) = 0x217680Au; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2176864;
L_2176814:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217681Bu; SPILL(); f_2176873(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_217684E;
    goto L_2176823;
L_2176823:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E0A4u)); esp -= 4; M32(esp) = 0x217682Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_217684A;
    goto L_2176833;
L_2176833:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176839u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217683Fu; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    goto L_2176855;
L_217684A:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_2176855;
L_217684E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176854u; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2176855:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2176861u; SPILL(); f_217686A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2176864:
    esp -= 4; M32(esp) = 0x2176869u; SPILL(); f_2172535(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_217686A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217686A:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176871u; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2176873(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2176873:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8 + 0x218D950u));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_217689B;
    goto L_2176888;
L_2176888:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217688Eu; SPILL(); f_21767B1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_217689B;
    goto L_2176893;
L_2176893:
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217689Au; SPILL(); f_21724CF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_217689B:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E02Cu)); esp -= 4; M32(esp) = 0x21768A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21768B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21768B0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_21768E0;
    goto L_21768BC;
L_21768BC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2176913;
    goto L_21768C5;
L_21768C5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_21768BC;
    goto L_21768CD;
L_21768CD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x0u, &f));
    esp = (uint32_t)((uint32_t)(esp));
    esp = (uint32_t)((uint32_t)(esp));
L_21768E0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_21768E0;
    goto L_21768F8;
L_21768F8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2176931;
    goto L_21768FF;
L_21768FF:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2176927;
    goto L_2176903;
L_2176903:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_217691D;
    goto L_217690A;
L_217690A:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (f.zf) goto L_2176913;
    goto L_2176911;
L_2176911:
    goto L_21768E0;
L_2176913:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_217691D:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_2176927:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFDu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
L_2176931:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esp += 4; SPILL(); return;
}

void f_217693B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217693B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2176950;
    goto L_2176949;
L_2176949:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2176963;
    goto L_2176950;
L_2176950:
    esp -= 4; M32(esp) = 0x2176955u; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_217695A:
    esp -= 4; M32(esp) = 0x217695Fu; SPILL(); f_216E5F4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2176996;
L_2176963:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_217696E;
    goto L_217696A;
L_217696A:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_2176950;
L_217696E:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_2176972:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_217697F;
    goto L_217697C;
L_217697C:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2176972;
    goto L_217697F;
L_217697F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2176994;
    goto L_2176983;
L_2176983:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x217698Bu; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_217695A;
L_2176994:
    eax = (uint32_t)(logic32(0, &f));
L_2176996:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_217699A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217699A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_21769A2:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_21769A2;
    goto L_21769AD;
L_21769AD:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21769B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21769B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ecx, &f);
    if (!f.zf) goto L_2176A14;
    goto L_21769FD;
L_21769FD:
    esp -= 4; M32(esp) = 0x2176A02u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2176A0Du; SPILL(); f_216E5F4(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_2177050;
L_2176A14:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
L_2176A1A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_2176A2C;
    goto L_2176A20;
L_2176A20:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_2176A2C;
    goto L_2176A24;
L_2176A24:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2176A2C;
    goto L_2176A28;
L_2176A28:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_2176A2F;
    goto L_2176A2C;
L_2176A2C:
    edx = (uint32_t)(inc32(edx, &f));
    goto L_2176A1A;
L_2176A2F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_2176A32;
L_2176A8E:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
L_2176C4A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_2176D2A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_2176FEE;
L_2176E2A:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x5u);
L_2176E37:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_2176E53:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x1u);
L_2176E7B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2176F06:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_2176F86;
L_2176F7E:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_2176F86;
L_2176F83:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_2176FEB:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_2176FEE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x4u);
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x2u);
    goto L_2177039;
L_217702A:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1u);
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2177050:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x21769B5u: goto L_21769B5; case 0x21769FDu: goto L_21769FD; case 0x2176A14u: goto L_2176A14; case 0x2176A1Au: goto L_2176A1A; case 0x2176A20u: goto L_2176A20; case 0x2176A24u: goto L_2176A24; case 0x2176A28u: goto L_2176A28; case 0x2176A2Cu: goto L_2176A2C; case 0x2176A2Fu: goto L_2176A2F; case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; case 0x2177050u: goto L_2177050; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176A45(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176A45;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176A97(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176A97;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176AE2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176AE2;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176B13(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176B13;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176B58(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176B58;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176B90;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176BA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176BA4;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176BE8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176BE8;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176BFD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176BFD;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176C09(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176C09;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176C5A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176C5A;
L_2176A32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2176C5A;
    goto L_2176A3E;
L_2176A3E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2177061u)); goto L_dispatch; }
L_2176A45:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176A53;
    goto L_2176A4D;
L_2176A4D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2176A4F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176A32;
L_2176A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176A69;
    goto L_2176A64;
L_2176A64:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2176A66:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A69:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176A8E;
    goto L_2176A71;
L_2176A71:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176A82;
    goto L_2176A75;
L_2176A75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2176BFA;
    goto L_2176A7E;
L_2176A7E:
    ecx = (uint32_t)(esi);
    goto L_2176A32;
L_2176A82:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x8000u));
    goto L_2176A32;
L_2176A8E:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176A97:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AA2;
L_2176AA2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2176AB7;
    goto L_2176AB3;
L_2176AB3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AB7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABB;
L_2176ABB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176ABF;
L_2176ABF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176AC3;
L_2176AC3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176BFA;
    goto L_2176ACB;
L_2176ACB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2176AD9;
    goto L_2176ACF;
L_2176ACF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BFA;
    goto L_2176AD9;
L_2176AD9:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176ADD:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176AE2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176A4D;
    goto L_2176AEE;
L_2176AEE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176A64;
    goto L_2176B03;
L_2176B03:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176A7E;
    goto L_2176B0B;
L_2176B0B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2176C23;
L_2176B13:
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    goto L_2176B32;
L_2176B18:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B36;
    goto L_2176B1C;
L_2176B1C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B2C;
    goto L_2176B22;
L_2176B22:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2176B2F;
L_2176B2C:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B32:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B18;
    goto L_2176B36;
L_2176B36:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2176AB3;
    goto L_2176B4B;
L_2176B4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B4F;
L_2176B4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2176ADD;
    goto L_2176B53;
L_2176B53:
    goto L_2176AC3;
L_2176B58:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    if (!f.zf) goto L_2176B8A;
    goto L_2176B64;
L_2176B64:
    goto L_2176B6C;
L_2176B66:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B6C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176B66;
    goto L_2176B70;
L_2176B70:
    goto L_2176B8A;
L_2176B72:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176B4B;
    goto L_2176B76;
L_2176B76:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2176B87;
    goto L_2176B7C;
L_2176B7C:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176B87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176B8A:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176B72;
    goto L_2176B8E;
L_2176B8E:
    goto L_2176B4B;
L_2176B90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(esi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2176B0B;
    goto L_2176B9D;
L_2176B9D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BA4:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2176BB9;
    goto L_2176BB2;
L_2176BB2:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2176A4F;
L_2176BB9:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2176BE1;
    goto L_2176BC1;
L_2176BC1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176BC5;
L_2176BC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2176BC8:
    if (!f.zf) goto L_2176B0B;
    goto L_2176BCE;
L_2176BCE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BD5:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2176A32;
L_2176BE1:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2176A66;
L_2176BE8:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    goto L_2176BF0;
L_2176BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176BF0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2176BED;
    goto L_2176BF4;
L_2176BF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176BFA;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176BFD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2176BB2;
    goto L_2176C05;
L_2176C05:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2176BC8;
L_2176C09:
    (void)sub32(TL32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2176C56;
    goto L_2176C0F;
L_2176C0F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    if (f.zf) goto L_2176BE1;
    goto L_2176C1D;
L_2176C1D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2176BD5;
    goto L_2176C21;
L_2176C21:
    edx = (uint32_t)(ecx);
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2176C5A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2176A32;
    goto L_2176C63;
L_2176C63:
    goto L_2176C23;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2176A32u: goto L_2176A32; case 0x2176A3Eu: goto L_2176A3E; case 0x2176A45u: goto L_2176A45; case 0x2176A4Du: goto L_2176A4D; case 0x2176A4Fu: goto L_2176A4F; case 0x2176A53u: goto L_2176A53; case 0x2176A64u: goto L_2176A64; case 0x2176A66u: goto L_2176A66; case 0x2176A69u: goto L_2176A69; case 0x2176A71u: goto L_2176A71; case 0x2176A75u: goto L_2176A75; case 0x2176A7Eu: goto L_2176A7E; case 0x2176A82u: goto L_2176A82; case 0x2176A8Eu: goto L_2176A8E; case 0x2176A97u: goto L_2176A97; case 0x2176AA2u: goto L_2176AA2; case 0x2176AB3u: goto L_2176AB3; case 0x2176AB7u: goto L_2176AB7; case 0x2176ABBu: goto L_2176ABB; case 0x2176ABFu: goto L_2176ABF; case 0x2176AC3u: goto L_2176AC3; case 0x2176ACBu: goto L_2176ACB; case 0x2176ACFu: goto L_2176ACF; case 0x2176AD9u: goto L_2176AD9; case 0x2176ADDu: goto L_2176ADD; case 0x2176AE2u: goto L_2176AE2; case 0x2176AEEu: goto L_2176AEE; case 0x2176B03u: goto L_2176B03; case 0x2176B0Bu: goto L_2176B0B; case 0x2176B13u: goto L_2176B13; case 0x2176B18u: goto L_2176B18; case 0x2176B1Cu: goto L_2176B1C; case 0x2176B22u: goto L_2176B22; case 0x2176B2Cu: goto L_2176B2C; case 0x2176B2Fu: goto L_2176B2F; case 0x2176B32u: goto L_2176B32; case 0x2176B36u: goto L_2176B36; case 0x2176B4Bu: goto L_2176B4B; case 0x2176B4Fu: goto L_2176B4F; case 0x2176B53u: goto L_2176B53; case 0x2176B58u: goto L_2176B58; case 0x2176B64u: goto L_2176B64; case 0x2176B66u: goto L_2176B66; case 0x2176B6Cu: goto L_2176B6C; case 0x2176B70u: goto L_2176B70; case 0x2176B72u: goto L_2176B72; case 0x2176B76u: goto L_2176B76; case 0x2176B7Cu: goto L_2176B7C; case 0x2176B87u: goto L_2176B87; case 0x2176B8Au: goto L_2176B8A; case 0x2176B8Eu: goto L_2176B8E; case 0x2176B90u: goto L_2176B90; case 0x2176B9Du: goto L_2176B9D; case 0x2176BA4u: goto L_2176BA4; case 0x2176BB2u: goto L_2176BB2; case 0x2176BB9u: goto L_2176BB9; case 0x2176BC1u: goto L_2176BC1; case 0x2176BC5u: goto L_2176BC5; case 0x2176BC8u: goto L_2176BC8; case 0x2176BCEu: goto L_2176BCE; case 0x2176BD5u: goto L_2176BD5; case 0x2176BE1u: goto L_2176BE1; case 0x2176BE8u: goto L_2176BE8; case 0x2176BEDu: goto L_2176BED; case 0x2176BF0u: goto L_2176BF0; case 0x2176BF4u: goto L_2176BF4; case 0x2176BFAu: goto L_2176BFA; case 0x2176BFDu: goto L_2176BFD; case 0x2176C05u: goto L_2176C05; case 0x2176C09u: goto L_2176C09; case 0x2176C0Fu: goto L_2176C0F; case 0x2176C1Du: goto L_2176C1D; case 0x2176C21u: goto L_2176C21; case 0x2176C23u: goto L_2176C23; case 0x2176C32u: goto L_2176C32; case 0x2176C3Au: goto L_2176C3A; case 0x2176C40u: goto L_2176C40; case 0x2176C43u: goto L_2176C43; case 0x2176C4Au: goto L_2176C4A; case 0x2176C54u: goto L_2176C54; case 0x2176C56u: goto L_2176C56; case 0x2176C5Au: goto L_2176C5A; case 0x2176C63u: goto L_2176C63; case 0x2176C65u: goto L_2176C65; case 0x2176C6Cu: goto L_2176C6C; case 0x2176C70u: goto L_2176C70; case 0x2176C82u: goto L_2176C82; case 0x2176C85u: goto L_2176C85; case 0x2176C89u: goto L_2176C89; case 0x2176C8Bu: goto L_2176C8B; case 0x2176C90u: goto L_2176C90; case 0x2176C95u: goto L_2176C95; case 0x2176C9Du: goto L_2176C9D; case 0x2176CA0u: goto L_2176CA0; case 0x2176CA4u: goto L_2176CA4; case 0x2176CA9u: goto L_2176CA9; case 0x2176CAFu: goto L_2176CAF; case 0x2176CB5u: goto L_2176CB5; case 0x2176CD2u: goto L_2176CD2; case 0x2176CD4u: goto L_2176CD4; case 0x2176CDCu: goto L_2176CDC; case 0x2176CDFu: goto L_2176CDF; case 0x2176CE4u: goto L_2176CE4; case 0x2176CE7u: goto L_2176CE7; case 0x2176CF2u: goto L_2176CF2; case 0x2176CFDu: goto L_2176CFD; case 0x2176D10u: goto L_2176D10; case 0x2176D12u: goto L_2176D12; case 0x2176D1Fu: goto L_2176D1F; case 0x2176D24u: goto L_2176D24; case 0x2176D2Au: goto L_2176D2A; case 0x2176D33u: goto L_2176D33; case 0x2176D35u: goto L_2176D35; case 0x2176D3Au: goto L_2176D3A; case 0x2176D52u: goto L_2176D52; case 0x2176D62u: goto L_2176D62; case 0x2176D70u: goto L_2176D70; case 0x2176DB0u: goto L_2176DB0; case 0x2176DB9u: goto L_2176DB9; case 0x2176DC7u: goto L_2176DC7; case 0x2176DD1u: goto L_2176DD1; case 0x2176DDEu: goto L_2176DDE; case 0x2176DE5u: goto L_2176DE5; case 0x2176DEFu: goto L_2176DEF; case 0x2176DF4u: goto L_2176DF4; case 0x2176DF9u: goto L_2176DF9; case 0x2176E04u: goto L_2176E04; case 0x2176E09u: goto L_2176E09; case 0x2176E13u: goto L_2176E13; case 0x2176E18u: goto L_2176E18; case 0x2176E1Cu: goto L_2176E1C; case 0x2176E2Au: goto L_2176E2A; case 0x2176E37u: goto L_2176E37; case 0x2176E46u: goto L_2176E46; case 0x2176E53u: goto L_2176E53; case 0x2176E70u: goto L_2176E70; case 0x2176E74u: goto L_2176E74; case 0x2176E7Bu: goto L_2176E7B; case 0x2176E84u: goto L_2176E84; case 0x2176E87u: goto L_2176E87; case 0x2176E98u: goto L_2176E98; case 0x2176EA7u: goto L_2176EA7; case 0x2176EB2u: goto L_2176EB2; case 0x2176EB9u: goto L_2176EB9; case 0x2176EE4u: goto L_2176EE4; case 0x2176EE9u: goto L_2176EE9; case 0x2176EF4u: goto L_2176EF4; case 0x2176EFDu: goto L_2176EFD; case 0x2176F03u: goto L_2176F03; case 0x2176F06u: goto L_2176F06; case 0x2176F2Cu: goto L_2176F2C; case 0x2176F31u: goto L_2176F31; case 0x2176F36u: goto L_2176F36; case 0x2176F41u: goto L_2176F41; case 0x2176F52u: goto L_2176F52; case 0x2176F58u: goto L_2176F58; case 0x2176F62u: goto L_2176F62; case 0x2176F71u: goto L_2176F71; case 0x2176F78u: goto L_2176F78; case 0x2176F7Eu: goto L_2176F7E; case 0x2176F83u: goto L_2176F83; case 0x2176F86u: goto L_2176F86; case 0x2176F90u: goto L_2176F90; case 0x2176FB3u: goto L_2176FB3; case 0x2176FD0u: goto L_2176FD0; case 0x2176FEBu: goto L_2176FEB; case 0x2176FEEu: goto L_2176FEE; case 0x2176FF8u: goto L_2176FF8; case 0x217700Au: goto L_217700A; case 0x2177013u: goto L_2177013; case 0x217702Au: goto L_217702A; case 0x2177031u: goto L_2177031; case 0x2177039u: goto L_2177039; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2176C65(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2176C65;
L_2176BFA:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2176C23;
L_2176C23:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_217700A;
    goto L_2176C32;
L_2176C32:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2176C4A;
    goto L_2176C3A;
L_2176C3A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2176C43;
    goto L_2176C40;
L_2176C40:
    TS8((uint32_t)(ebp + 0xFFFFFFF7u), (uint8_t)(inc8(TL8((uint32_t)(ebp + 0xFFFFFFF7u)), &f)));
L_2176C43:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
L_2176C4A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2177031;
    goto L_2176C54;
L_2176C54:
    goto L_2176CAF;
L_2176C65:
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(esi));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2176C85;
L_2176C6C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C90;
    goto L_2176C70;
L_2176C70:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176C8B;
    goto L_2176C82;
L_2176C82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176C85:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C6C;
    goto L_2176C89;
L_2176C89:
    goto L_2176C90;
L_2176C8B:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2176C90:
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(ecx));
    goto L_2176CA0;
L_2176C95:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176BFA;
    goto L_2176C9D;
L_2176C9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2176CA0:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2176C95;
    goto L_2176CA4;
L_2176CA4:
    goto L_2176BFA;
L_2176CA9:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176CAF:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2176CA9;
    goto L_2176CB5;
L_2176CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2176CC5u; SPILL(); f_217A9D9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2176CD4;
    goto L_2176CD2;
L_2176CD2:
    eax = (uint32_t)(neg32(eax, &f));
L_2176CD4:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2176CDF;
    goto L_2176CDC;
L_2176CDC:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x18u)), &f));
L_2176CDF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2176CE7;
    goto L_2176CE4;
L_2176CE4:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0x1Cu)), &f));
L_2176CE7:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177013;
    goto L_2176CF2;
L_2176CF2:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_217702A;
    goto L_2176CFD;
L_2176CFD:
    ecx = (uint32_t)((uint32_t)0x218DEE0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D10;
L_2176D10:
    if ((f.sf == f.of)) goto L_2176D1F;
    goto L_2176D12;
L_2176D12:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x218E040u);
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2176D1F:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2176D2A;
    goto L_2176D24;
L_2176D24:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
L_2176D2A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2176FF8;
    goto L_2176D33;
L_2176D33:
    goto L_2176D3A;
L_2176D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2176D3A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(sar32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2176FEE;
    goto L_2176D52;
L_2176D52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176D70;
    goto L_2176D62;
L_2176D62:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    TS32((uint32_t)(ebp + 0xFFFFFFBAu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2176D70:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(esi));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB0;
L_2176DB0:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2176FD0;
    goto L_2176DB9;
L_2176DB9:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2176FD0;
    goto L_2176DC7;
L_2176DC7:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2176DDE;
    goto L_2176DD1;
L_2176DD1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    goto L_2176FEB;
L_2176DDE:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DE5;
L_2176DE5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DEF;
L_2176DEF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF4;
L_2176DF4:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2176E04;
    goto L_2176DF9;
L_2176DF9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)eax)));
    goto L_2176FEE;
L_2176E04:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E09;
L_2176E09:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E13;
L_2176E13:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E18;
L_2176E18:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2176E2A;
    goto L_2176E1C;
L_2176E1C:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(esi));
    goto L_2176FEE;
L_2176E2A:
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x5u));
L_2176E37:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176E98;
    goto L_2176E46;
L_2176E46:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(eax));
L_2176E53:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2176E74;
    goto L_2176E70;
L_2176E70:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2176E7B;
    goto L_2176E74;
L_2176E74:
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x1u));
L_2176E7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2176E87;
    goto L_2176E84;
L_2176E84:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2176E87:
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E53;
    goto L_2176E98;
L_2176E98:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFF98u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176E37;
    goto L_2176EA7;
L_2176EA7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2176EE9;
    goto L_2176EB2;
L_2176EB2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2176EE4;
    goto L_2176EB9;
L_2176EB9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(shl32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176EB2;
    goto L_2176EE4;
L_2176EE4:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2176F36;
    goto L_2176EE9;
L_2176EE9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2176F36;
    goto L_2176EF4;
L_2176EF4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2176EFD:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2176F06;
    goto L_2176F03;
L_2176F03:
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), &f)));
L_2176F06:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(shr32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if (!f.zf) goto L_2176EFD;
    goto L_2176F2C;
L_2176F2C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2176F36;
    goto L_2176F31;
L_2176F31:
    TS16((uint32_t)(ebp + 0xFFFFFFD4u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f)));
L_2176F36:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2176F52;
    goto L_2176F41;
L_2176F41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2176F86;
    goto L_2176F52;
L_2176F52:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F83;
    goto L_2176F58;
L_2176F58:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2176F7E;
    goto L_2176F62;
L_2176F62:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2176F78;
    goto L_2176F71;
L_2176F71:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2176F86;
L_2176F78:
    TS16((uint32_t)(ebp + 0xFFFFFFDEu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFDEu)), &f)));
    goto L_2176F86;
L_2176F7E:
    TS32((uint32_t)(ebp + 0xFFFFFFDAu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDAu)), &f)));
    goto L_2176F86;
L_2176F83:
    TS32((uint32_t)(ebp + 0xFFFFFFD6u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD6u)), &f)));
L_2176F86:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2176FB3;
    goto L_2176F90;
L_2176F90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    goto L_2176FEE;
L_2176FB3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC6u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCAu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFCEu), (uint16_t)(((uint16_t)ecx)));
    goto L_2176FEE;
L_2176FD0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f)));
L_2176FEB:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
L_2176FEE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2176D35;
    goto L_2176FF8;
L_2176FF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2177039;
L_217700A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x4u));
    goto L_2177031;
L_2177013:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x2u));
    goto L_2177039;
L_217702A:
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x1u));
L_2177031:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2177039:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217705Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2177061(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177061:
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), TL8((uint32_t)(edi + 0xE202176Au)), &f));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), TL8((uint32_t)(ebx)), &f));
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0x2u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0x2u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0x2u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M8(edi) = M8(esi); esi += (c->df ? -1 : 1); edi += (c->df ? -1 : 1);
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0x2u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->df = 1;
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0x2u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp -= 4; M32(esp) = 0x2177086u; SPILL(); rt_call(c, 0x671987F1u); RELOAD();
}

void f_21770A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21770A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    while (ecx) { (void)sub8((uint8_t)eax, M8(edi), &f); edi += (c->df ? -1 : 1); ecx--; if (f.zf) break; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    c->df = 1;
    while (ecx) { (void)sub8((uint8_t)eax, M8(edi), &f); edi += (c->df ? -1 : 1); ecx--; if (f.zf) break; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)eax), &f);
    if (f.zf) goto L_21770C7;
    goto L_21770C3;
L_21770C3:
    eax = (uint32_t)(logic32(0, &f));
    goto L_21770C9;
L_21770C7:
    eax = (uint32_t)(edi);
L_21770C9:
    c->df = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_21770CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21770CD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x21770F3u; SPILL(); f_216FDD1(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217710Bu; SPILL(); f_21769B5(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177118u; SPILL(); f_2179F37(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_217714C;
    goto L_2177121;
L_2177121:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2177137;
    goto L_2177126;
L_2177126:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2177132;
    goto L_217712B;
L_217712B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2177132:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2177134:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2177166;
L_2177137:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2177158;
    goto L_217713C;
L_217713C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2177148;
    goto L_2177141;
L_2177141:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2177148:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2177134;
L_217714C:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_217713C;
    goto L_2177152;
L_2177152:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2177126;
    goto L_2177158;
L_2177158:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2177164;
    goto L_217715D;
L_217715D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2177164:
    eax = (uint32_t)(logic32(0, &f));
L_2177166:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2177173u; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2177175(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177175:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x217719Bu; SPILL(); f_216FDD1(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21771B3u; SPILL(); f_21769B5(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21771C0u; SPILL(); f_217A488(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_21771F4;
    goto L_21771C9;
L_21771C9:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_21771DF;
    goto L_21771CE;
L_21771CE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_21771DA;
    goto L_21771D3;
L_21771D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_21771DA:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_21771DC:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_217720E;
L_21771DF:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2177200;
    goto L_21771E4;
L_21771E4:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_21771F0;
    goto L_21771E9;
L_21771E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_21771F0:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_21771DC;
L_21771F4:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_21771E4;
    goto L_21771FA;
L_21771FA:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_21771CE;
    goto L_2177200;
L_2177200:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_217720C;
    goto L_2177205;
L_2177205:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_217720C:
    eax = (uint32_t)(logic32(0, &f));
L_217720E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x217721Bu; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_217721D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217721D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_2177249;
    goto L_2177233;
L_2177233:
    esp -= 4; M32(esp) = 0x2177238u; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_217723D:
    esp -= 4; M32(esp) = 0x2177242u; SPILL(); f_216E5F4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_21772CC;
L_2177249:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_2177233;
    goto L_217724E;
L_217724E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2177259;
    goto L_2177257;
L_2177257:
    eax = (uint32_t)(edx);
L_2177259:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_217726D;
    goto L_217725F;
L_217725F:
    esp -= 4; M32(esp) = 0x2177264u; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_217723D;
L_217726D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2177294;
    goto L_217727A;
L_217727A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2177286;
    goto L_2177280;
L_2177280:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2177289;
L_2177286:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2177289:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_217727A;
    goto L_2177291;
L_2177291:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_2177294:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_21772AD;
    goto L_217729B;
L_217729B:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x35u, &f);
    if ((f.sf != f.of)) goto L_21772AD;
    goto L_21772A0;
L_21772A0:
    goto L_21772A5;
L_21772A2:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
L_21772A5:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x39u, &f);
    if (f.zf) goto L_21772A2;
    goto L_21772AB;
L_21772AB:
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
L_21772AD:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x31u, &f);
    if (!f.zf) goto L_21772B7;
    goto L_21772B2;
L_21772B2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    goto L_21772C9;
L_21772B7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21772BDu; SPILL(); f_21768B0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21772C6u; SPILL(); f_216FA50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_21772C9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_21772CC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21772D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21772D0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x7FFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)0x80000000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2177320;
    goto L_217730D;
L_217730D:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2177319;
    goto L_2177311;
L_2177311:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C00u, &f));
    goto L_2177341;
L_2177319:
    edi = (uint32_t)((uint32_t)0x7FFFu);
    goto L_2177344;
L_2177320:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2177338;
    goto L_2177326;
L_2177326:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2177338;
    goto L_217732A;
L_217732A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_217737A;
L_2177338:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C01u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_2177341:
    edi = (uint32_t)(((uint16_t)ebx));
L_2177344:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    goto L_217736C;
L_2177359:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
L_217736C:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & edx), &f);
    if (f.zf) goto L_2177359;
    goto L_2177375;
L_2177375:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_217737A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2177383(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177383:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21773AEu; SPILL(); f_21772D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    edi = (uint32_t)(esp);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M16(edi) = M16(esi); esi += (c->df ? -2 : 2); edi += (c->df ? -2 : 2);
    esp -= 4; M32(esp) = 0x21773C9u; SPILL(); f_217ABBD(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21773E9u; SPILL(); f_217693B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2177404;
    goto L_21773F0;
L_21773F0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2177402u; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2177404:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177410u; SPILL(); f_216E5A2(c); RELOAD();
    SPILL(); rt_int3(c, 0x2177410u);
    { SPILL(); rt_call(c, 0x2177411u); return; }
}

void f_2177420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177420:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_2177444;
    goto L_217742F;
L_217742F:
    edi = (uint32_t)(inc32(edi, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_2177444:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_2177460;
    goto L_217744C;
L_217744C:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_2177460:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_217748C;
    goto L_2177464;
L_2177464:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_21774D3;
L_217748C:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_217749A:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_217749A;
    goto L_21774A6;
L_21774A6:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_21774C8;
    goto L_21774BA;
L_21774BA:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_21774C8;
    goto L_21774C0;
L_21774C0:
    if (f.cf) goto L_21774D1;
    goto L_21774C2;
L_21774C2:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_21774D1;
    goto L_21774C8;
L_21774C8:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x18u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x1Cu)), &f));
L_21774D1:
    ebx = (uint32_t)(logic32(0, &f));
L_21774D3:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
    ebp = (uint32_t)(dec32(ebp, &f));
    if (!f.sf) goto L_21774E5;
    goto L_21774DE;
L_21774DE:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_21774E5:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_21774F9;
    goto L_21774F2;
L_21774F2:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_21774F9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_21774FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21774FF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177506u; SPILL(); f_21724CF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2177508(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177508:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFF7FFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFCF0FCE0u), &f);
    if (f.zf) goto L_217754A;
    goto L_2177526;
L_2177526:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2177537;
    goto L_217752A;
L_217752A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177533u; SPILL(); f_217B5E3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2177537:
    esp -= 4; M32(esp) = 0x217753Cu; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2177546u; SPILL(); f_216E5F4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2177564;
L_217754A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_217755B;
    goto L_2177552;
L_2177552:
    esp -= 4; M32(esp) = 0x2177557u; SPILL(); f_217B5E3(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_2177560;
L_217755B:
    esp -= 4; M32(esp) = 0x2177560u; SPILL(); f_217B5E3(c); RELOAD();
L_2177560:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
L_2177564:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2177567(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177567:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2177585u; SPILL(); f_217B97B(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_217759E;
    goto L_217758D;
L_217758D:
    esp -= 4; M32(esp) = 0x2177592u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2177598:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(edi);
    goto L_21775E8;
L_217759E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E024u)); esp -= 4; M32(esp) = 0x21775AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_21775C9;
    goto L_21775B6;
L_21775B6:
    { uint32_t t_ = TL32((uint32_t)(0x217E06Cu)); esp -= 4; M32(esp) = 0x21775BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21775C9;
    goto L_21775C0;
L_21775C0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21775C6u; SPILL(); f_2171D82(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2177598;
L_21775C9:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2549DA0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFDu), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_21775E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_21775EC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21775EC:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2189940u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21775F8u; SPILL(); f_21724F0(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2177625;
    goto L_2177609;
L_2177609:
    esp -= 4; M32(esp) = 0x217760Eu; SPILL(); f_2171D6F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2177616u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_217761C:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(ebx);
    goto L_21776C6;
L_2177625:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2177631;
    goto L_2177629;
L_2177629:
    (void)sub32(eax, TL32((uint32_t)(0x2549D84u)), &f);
    if (f.cf) goto L_217764B;
    goto L_2177631;
L_2177631:
    esp -= 4; M32(esp) = 0x2177636u; SPILL(); f_2171D6F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x217763Eu; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2177649u; SPILL(); f_216E5F4(c); RELOAD();
    goto L_217761C;
L_217764B:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(ecx*4 + 0x2549DA0u));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + esi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2177631;
    goto L_217766B;
L_217766B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177671u; SPILL(); f_217B9E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_217769B;
    goto L_217767F;
L_217767F:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177690u; SPILL(); f_2177567(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    goto L_21776B4;
L_217769B:
    esp -= 4; M32(esp) = 0x21776A0u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x21776ABu; SPILL(); f_2171D6F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
L_21776B4:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x21776C0u; SPILL(); f_21776CC(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_21776C6:
    esp -= 4; M32(esp) = 0x21776CBu; SPILL(); f_2172535(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_21776CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21776CC:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21776D4u; SPILL(); f_217BA83(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21776D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21776D6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1AE4u);
    esp -= 4; M32(esp) = 0x21776E5u; SPILL(); f_216E9D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE534u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_2177717;
    goto L_2177710;
L_2177710:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2177DC5;
L_2177717:
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_217773A;
    goto L_217771B;
L_217771B:
    esp -= 4; M32(esp) = 0x2177720u; SPILL(); f_2171D6F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2177727u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2177732u; SPILL(); f_216E5F4(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2177DC5;
L_217773A:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*4 + 0x2549DA0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFE524u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFE53Fu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_217776F;
    goto L_217776A;
L_217776A:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_2177796;
    goto L_217776F;
L_217776F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(~ecx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2177796;
    goto L_2177779;
L_2177779:
    esp -= 4; M32(esp) = 0x217777Eu; SPILL(); f_2171D6F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2177786u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2177791u; SPILL(); f_216E5F4(c); RELOAD();
    goto L_2177DB3;
L_2177796:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_21777AC;
    goto L_217779D;
L_217779D:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21777A9u; SPILL(); f_2177567(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_21777AC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21777B2u; SPILL(); f_2177EF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2177A54;
    goto L_21777BB;
L_21777BB:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2177A54;
    goto L_21777C8;
L_21777C8:
    esp -= 4; M32(esp) = 0x21777CDu; SPILL(); f_217457C(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ecx, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE520u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x217E01Cu)); esp -= 4; M32(esp) = 0x21777ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2177A56;
    goto L_21777F6;
L_21777F6:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_2177806;
    goto L_21777FA;
L_21777FA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_2177A56;
    goto L_2177806;
L_2177806:
    { uint32_t t_ = TL32((uint32_t)(0x217E020u)); esp -= 4; M32(esp) = 0x217780Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2177D4C;
    goto L_2177829;
L_2177829:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(eax);
L_217782F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFE53Fu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_21779A4;
    goto L_217783D;
L_217783D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2177872;
    goto L_217785D;
L_217785D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x34u)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_21778BD;
L_2177872:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217787Bu; SPILL(); f_217662E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21778BA;
    goto L_2177880;
L_2177880:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_2177A3B;
    goto L_2177896;
L_2177896:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21778A5u; SPILL(); f_2179EC6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2177D43;
    goto L_21778B1;
L_21778B1:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    goto L_21778D5;
L_21778BA:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_21778BD:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21778C9u; SPILL(); f_2179EC6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2177D43;
    goto L_21778D5;
L_21778D5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE520u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    { uint32_t t_ = TL32((uint32_t)(0x217E03Cu)); esp -= 4; M32(esp) = 0x21778FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2177D43;
    goto L_2177906;
L_2177906:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E074u)); esp -= 4; M32(esp) = 0x2177925u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2177D37;
    goto L_217792D;
L_217792D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE530u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f);
    if ((f.sf != f.of)) goto L_2177D43;
    goto L_217794D;
L_217794D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2177A27;
    goto L_217795A;
L_217795A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0xDu);
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E074u)); esp -= 4; M32(esp) = 0x217797Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2177D37;
    goto L_2177986;
L_2177986:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_2177D43;
    goto L_2177993;
L_2177993:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    goto L_2177A27;
L_21779A4:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_21779AC;
    goto L_21779A8;
L_21779A8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_21779CD;
    goto L_21779AC;
L_21779AC:
    esi = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0xAu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(ecx);
L_21779CD:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_21779D5;
    goto L_21779D1;
L_21779D1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_2177A27;
    goto L_21779D5;
L_21779D5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21779E0u; SPILL(); f_217BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_2177D37;
    goto L_21779EE;
L_21779EE:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2177A27;
    goto L_21779FE;
L_21779FE:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2177A0Du; SPILL(); f_217BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_2177D37;
    goto L_2177A1B;
L_2177A1B:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_2177A27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), eax, &f);
    if (f.cf) goto L_217782F;
    goto L_2177A36;
L_2177A36:
    goto L_2177D43;
L_2177A3B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    TS8((uint32_t)(edi + ecx + 0x34u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + ecx + 0x38u), (uint32_t)(eax));
    goto L_2177D43;
L_2177A54:
    ecx = (uint32_t)(logic32(0, &f));
L_2177A56:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2177D04;
    goto L_2177A63;
L_2177A63:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2177B1E;
    goto L_2177A76;
L_2177A76:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2177D82;
    goto L_2177A85;
L_2177A85:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
L_2177A95:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2177AC0;
    goto L_2177A9A;
L_2177A9A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)edx), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_2177AB4;
    goto L_2177AA9;
L_2177AA9:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2177AB4:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x13FFu, &f);
    if (f.cf) goto L_2177A95;
    goto L_2177AC0;
L_2177AC0:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E074u)); esp -= 4; M32(esp) = 0x2177AECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2177D37;
    goto L_2177AF4;
L_2177AF4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_2177D43;
    goto L_2177B08;
L_2177B08:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2177A85;
    goto L_2177B19;
L_2177B19:
    goto L_2177D43;
L_2177B1E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_2177BF8;
    goto L_2177B2B;
L_2177B2B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2177D82;
    goto L_2177B3A;
L_2177B3A:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2177B52:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2177B9A;
    goto L_2177B57;
L_2177B57:
    edx = (uint32_t)(TL16((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2177B83;
    goto L_2177B69;
L_2177B69:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE530u)), esi, &f));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE520u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_2177B83:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x13FEu, &f);
    if (f.cf) goto L_2177B52;
    goto L_2177B9A;
L_2177B9A:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E074u)); esp -= 4; M32(esp) = 0x2177BC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2177D37;
    goto L_2177BCE;
L_2177BCE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_2177D43;
    goto L_2177BE2;
L_2177BE2:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2177B3A;
    goto L_2177BF3;
L_2177BF3:
    goto L_2177D43;
L_2177BF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2177D82;
    goto L_2177C0D;
L_2177C0D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2177C29:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2177C69;
    goto L_2177C2E;
L_2177C2E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2177C52;
    goto L_2177C44;
L_2177C44:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_2177C52:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x6A8u, &f);
    if (f.cf) goto L_2177C29;
    goto L_2177C69;
L_2177C69:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD55u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E03Cu)); esp -= 4; M32(esp) = 0x2177C96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_2177D37;
    goto L_2177CA0;
L_2177CA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFEBF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E074u)); esp -= 4; M32(esp) = 0x2177CC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2177CD7;
    goto L_2177CCB;
L_2177CCB:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFE528u)), &f));
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177CA0;
    goto L_2177CD5;
L_2177CD5:
    goto L_2177CE3;
L_2177CD7:
    { uint32_t t_ = TL32((uint32_t)(0x217E06Cu)); esp -= 4; M32(esp) = 0x2177CDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_2177CE3:
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2177D43;
    goto L_2177CE7;
L_2177CE7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2177C0D;
    goto L_2177D02;
L_2177D02:
    goto L_2177D43;
L_2177D04:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE534u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E074u)); esp -= 4; M32(esp) = 0x2177D1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2177D37;
    goto L_2177D22;
L_2177D22:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE544u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    goto L_2177D43;
L_2177D37:
    { uint32_t t_ = TL32((uint32_t)(0x217E06Cu)); esp -= 4; M32(esp) = 0x2177D3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_2177D43:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2177DB8;
    goto L_2177D4C;
L_2177D4C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2177D82;
    goto L_2177D55;
L_2177D55:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), esi, &f);
    if (!f.zf) goto L_2177D74;
    goto L_2177D60;
L_2177D60:
    esp -= 4; M32(esp) = 0x2177D65u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2177D70u; SPILL(); f_2171D6F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_2177DB3;
L_2177D74:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177D7Fu; SPILL(); f_2171D82(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2177DB3;
L_2177D82:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2177DA0;
    goto L_2177D91;
L_2177D91:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x1Au, &f);
    if (!f.zf) goto L_2177DA0;
    goto L_2177D9C;
L_2177D9C:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2177DC4;
L_2177DA0:
    esp -= 4; M32(esp) = 0x2177DA5u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Cu));
    esp -= 4; M32(esp) = 0x2177DB0u; SPILL(); f_2171D6F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_2177DB3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2177DC4;
L_2177DB8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE538u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_2177DC4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2177DC5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2177DD1u; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2177DD3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177DD3:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2189960u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177DDFu; SPILL(); f_21724F0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2177E02;
    goto L_2177DE7;
L_2177DE7:
    esp -= 4; M32(esp) = 0x2177DECu; SPILL(); f_2171D6F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2177DF4u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2177DFA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2177E96;
L_2177E02:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2177E0E;
    goto L_2177E06;
L_2177E06:
    (void)sub32(ebx, TL32((uint32_t)(0x2549D84u)), &f);
    if (f.cf) goto L_2177E28;
    goto L_2177E0E;
L_2177E0E:
    esp -= 4; M32(esp) = 0x2177E13u; SPILL(); f_2171D6F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2177E1Bu; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2177E26u; SPILL(); f_216E5F4(c); RELOAD();
    goto L_2177DFA;
L_2177E28:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2549DA0u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2177E0E;
    goto L_2177E48;
L_2177E48:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177E4Eu; SPILL(); f_217B9E4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2177E70;
    goto L_2177E5C;
L_2177E5C:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177E68u; SPILL(); f_21776D6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2177E87;
L_2177E70:
    esp -= 4; M32(esp) = 0x2177E75u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2177E80u; SPILL(); f_2171D6F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2177E87:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2177E93u; SPILL(); f_2177E9F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2177E96:
    esp -= 4; M32(esp) = 0x2177E9Bu; SPILL(); f_2172535(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2177E9C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177E9C:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177EA5u; SPILL(); f_217BA83(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2177E9F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177E9F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177EA5u; SPILL(); f_217BA83(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2177EA7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177EA7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x2548CE4u), (uint32_t)(inc32(TL32((uint32_t)(0x2548CE4u)), &f)));
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177EBCu; SPILL(); f_2101BC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2177ED4;
    goto L_2177EC7;
L_2177EC7:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x8u), &f)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1000u));
    goto L_2177EE5;
L_2177ED4:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x4u), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x2u));
L_2177EE5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2177EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177EF0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2177F0C;
    goto L_2177EFD;
L_2177EFD:
    esp -= 4; M32(esp) = 0x2177F02u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2177F08:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2177F0C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2177F18;
    goto L_2177F10;
L_2177F10:
    (void)sub32(eax, TL32((uint32_t)(0x2549D84u)), &f);
    if (f.cf) goto L_2177F2A;
    goto L_2177F18;
L_2177F18:
    esp -= 4; M32(esp) = 0x2177F1Du; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2177F28u; SPILL(); f_216E5F4(c); RELOAD();
    goto L_2177F08;
L_2177F2A:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x2549DA0u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2177F46(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177F46:
    eax = (uint32_t)((uint32_t)0x218DA80u);
    esp += 4; SPILL(); return;
}

void f_2177F4C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177F4C:
    eax = (uint32_t)(TL32((uint32_t)(0x2549D80u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2177F60;
    goto L_2177F59;
L_2177F59:
    eax = (uint32_t)((uint32_t)0x200u);
    goto L_2177F66;
L_2177F60:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_2177F6B;
    goto L_2177F64;
L_2177F64:
    eax = (uint32_t)(esi);
L_2177F66:
    TS32((uint32_t)(0x2549D80u), (uint32_t)(eax));
L_2177F6B:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2177F73u; SPILL(); f_2101BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2548D6Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2177F9C;
    goto L_2177F7E;
L_2177F7E:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2549D80u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2177F8Cu; SPILL(); f_2101BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2548D6Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2177F9C;
    goto L_2177F97;
L_2177F97:
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2177F9C:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x218DA80u);
    goto L_2177FAA;
L_2177FA5:
    eax = (uint32_t)(TL32((uint32_t)(0x2548D6Cu)));
L_2177FAA:
    TS32((uint32_t)(edx + eax), (uint32_t)(ecx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x218DD00u, &f);
    if ((f.sf != f.of)) goto L_2177FA5;
    goto L_2177FBB;
L_2177FBB:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x218DA90u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2177FC6:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2549DA0u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2177FEA;
    goto L_2177FE2;
L_2177FE2:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2177FEA;
    goto L_2177FE6;
L_2177FE6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2177FEC;
    goto L_2177FEA;
L_2177FEA:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
L_2177FEC:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0x218DAF0u, &f);
    if ((f.sf != f.of)) goto L_2177FC6;
    goto L_2177FF8;
L_2177FF8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2177FFD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2177FFD:
    esp -= 4; M32(esp) = 0x2178002u; SPILL(); f_217BD12(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x2548A3Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2178010;
    goto L_217800B;
L_217800B:
    esp -= 4; M32(esp) = 0x2178010u; SPILL(); f_217BAEC(c); RELOAD();
L_2178010:
    { uint32_t v_ = TL32((uint32_t)(0x2548D6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217801Bu; SPILL(); f_2101B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_217801D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217801D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x218DA80u);
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_2178051;
    goto L_217802F;
L_217802F:
    (void)sub32(esi, (uint32_t)0x218DCE0u, &f);
    if ((!f.cf && !f.zf)) goto L_2178051;
    goto L_2178037;
L_2178037:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2178047u; SPILL(); f_2176873(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x8000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_217805B;
L_2178051:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E02Cu)); esp -= 4; M32(esp) = 0x217805Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_217805B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_217805E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217805E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_2178081;
    goto L_217806B;
L_217806B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2178074u; SPILL(); f_2176873(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | (uint32_t)0x8000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2178081:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E02Cu)); esp -= 4; M32(esp) = 0x217808Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2178090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2178090:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x218DA80u);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_21780C0;
    goto L_21780A1;
L_21780A1:
    (void)sub32(eax, (uint32_t)0x218DCE0u, &f);
    if ((!f.cf && !f.zf)) goto L_21780C0;
    goto L_21780A8;
L_21780A8:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) & (uint32_t)0xFFFF7FFFu), &f)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21780BDu; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_21780C0:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E030u)); esp -= 4; M32(esp) = 0x21780CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21780CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21780CC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_21780EF;
    goto L_21780DC;
L_21780DC:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) & (uint32_t)0xFFFF7FFFu), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21780ECu; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_21780EF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E030u)); esp -= 4; M32(esp) = 0x21780F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21780FB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21780FB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_217811C;
    goto L_2178107;
L_2178107:
    esp -= 4; M32(esp) = 0x217810Cu; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2178117u; SPILL(); f_216E5F4(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_217811C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2178121(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2178121:
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2548CE8u)), eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_2178137(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2178137:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_217815F;
    goto L_217814E;
L_217814E:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_217815F;
    goto L_2178152;
L_2178152:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_217815B;
    goto L_2178159;
L_2178159:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_217815B:
    eax = (uint32_t)(logic32(0, &f));
    goto L_21781DA;
L_217815F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2178169;
    goto L_2178166;
L_2178166:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2178169:
    (void)sub32(edi, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_2178184;
    goto L_2178171;
L_2178171:
    esp -= 4; M32(esp) = 0x2178176u; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2178180u; SPILL(); f_216E5F4(c); RELOAD();
L_2178180:
    eax = (uint32_t)(esi);
    goto L_21781DA;
L_2178184:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x217818Fu; SPILL(); f_216FDD1(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_217822B;
    goto L_217819B;
L_217819B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_21781DF;
    goto L_21781A9;
L_21781A9:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_21781BC;
    goto L_21781AD;
L_21781AD:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_21781BC;
    goto L_21781B1;
L_21781B1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21781B9u; SPILL(); f_216E300(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_21781BC:
    esp -= 4; M32(esp) = 0x21781C1u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    esp -= 4; M32(esp) = 0x21781CCu; SPILL(); f_2171D5C(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_21781DA;
    goto L_21781D3;
L_21781D3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_21781DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_21781DF:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2178209;
    goto L_21781E3;
L_21781E3:
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_2178207;
    goto L_21781E7;
L_21781E7:
    esp -= 4; M32(esp) = 0x21781ECu; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x21781F6u; SPILL(); f_216E5F4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2178180;
    goto L_21781FB;
L_21781FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2178180;
L_2178207:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_2178209:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2178216;
    goto L_2178210;
L_2178210:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
L_2178216:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_217815B;
    goto L_217821F;
L_217821F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_217815B;
L_217822B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E03Cu)); esp -= 4; M32(esp) = 0x2178245u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_217825D;
    goto L_2178249;
L_2178249:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (!f.zf) goto L_21781BC;
    goto L_2178252;
L_2178252:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2178216;
    goto L_2178259;
L_2178259:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_2178216;
L_217825D:
    { uint32_t t_ = TL32((uint32_t)(0x217E06Cu)); esp -= 4; M32(esp) = 0x2178263u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_21781BC;
    goto L_217826C;
L_217826C:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_21781E7;
    goto L_2178274;
L_2178274:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_21781E7;
    goto L_217827C;
L_217827C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2178284u; SPILL(); f_216E300(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_21781E7;
}

void f_217828C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217828C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21782A4u; SPILL(); f_2178137(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_21782B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21782B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_21782E1;
    goto L_21782B9;
L_21782B9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x10u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x10u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_2178328;
L_21782E1:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
L_21782EF:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(rcr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (!f.zf) goto L_21782EF;
    goto L_21782FB;
L_21782FB:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_217831D;
    goto L_217830F;
L_217830F:
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_217831D;
    goto L_2178315;
L_2178315:
    if (f.cf) goto L_2178326;
    goto L_2178317;
L_2178317:
    (void)sub32(eax, M32((uint32_t)(esp + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_2178326;
    goto L_217831D;
L_217831D:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
L_2178326:
    ebx = (uint32_t)(logic32(0, &f));
L_2178328:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x8u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0xCu)), &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2178345(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2178345:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2548CECu), (uint32_t)(eax));
    TS32((uint32_t)(0x2548CF0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2548CF4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2548CF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2178363(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2178363:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2185DC4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2178372:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_2178386;
    goto L_2178377;
L_2178377:
    esi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xCu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_2178372;
    goto L_2178386;
L_2178386:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2178396;
    goto L_2178391;
L_2178391:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_2178398;
    goto L_2178396;
L_2178396:
    eax = (uint32_t)(logic32(0, &f));
L_2178398:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_217839A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217839A:
    { uint32_t v_ = TL32((uint32_t)(0x2548CF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E05Cu)); esp -= 4; M32(esp) = 0x21783A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_21783A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21783A7:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2189980u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x21783B3u; SPILL(); f_21724F0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_217840E;
    goto L_21783C3;
L_21783C3:
    if (f.zf) goto L_21783DA;
    goto L_21783C5;
L_21783C5:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_21783F0;
    goto L_21783CE;
L_21783CE:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_21783DA;
    goto L_21783D2;
L_21783D2:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_217842F;
    goto L_21783D6;
L_21783D6:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (!f.zf) goto L_217841D;
    goto L_21783DA;
L_21783DA:
    esp -= 4; M32(esp) = 0x21783DFu; SPILL(); f_2174503(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_21783FC;
    goto L_21783E8;
L_21783E8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2178544;
L_21783F0:
    esi = (uint32_t)((uint32_t)0x2548CECu);
    eax = (uint32_t)(TL32((uint32_t)(0x2548CECu)));
    goto L_2178451;
L_21783FC:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2178406u; SPILL(); f_2178363(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_217845F;
L_217840E:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFu, &f));
    if (f.zf) goto L_2178447;
    goto L_2178415;
L_2178415:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_217843B;
    goto L_217841A;
L_217841A:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_217842F;
    goto L_217841D;
L_217841D:
    esp -= 4; M32(esp) = 0x2178422u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x217842Du; SPILL(); f_216E5F4(c); RELOAD();
    goto L_21783E8;
L_217842F:
    esi = (uint32_t)((uint32_t)0x2548CF4u);
    eax = (uint32_t)(TL32((uint32_t)(0x2548CF4u)));
    goto L_2178451;
L_217843B:
    esi = (uint32_t)((uint32_t)0x2548CF0u);
    eax = (uint32_t)(TL32((uint32_t)(0x2548CF0u)));
    goto L_2178451;
L_2178447:
    esi = (uint32_t)((uint32_t)0x2548CF8u);
    eax = (uint32_t)(TL32((uint32_t)(0x2548CF8u)));
L_2178451:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E05Cu)); esp -= 4; M32(esp) = 0x217845Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_217845F:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_2178544;
    goto L_217846E;
L_217846E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_217847A;
    goto L_2178473;
L_2178473:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217847Au; SPILL(); f_21724AA(c); RELOAD();
L_217847A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (f.zf) goto L_2178486;
    goto L_217847F;
L_217847F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2178485u; SPILL(); f_2176873(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2178486:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_217849A;
    goto L_2178490;
L_2178490:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_217849A;
    goto L_2178495;
L_2178495:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_21784B5;
    goto L_217849A;
L_217849A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_21784E6;
    goto L_21784A8;
L_21784A8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x8Cu));
L_21784B5:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_21784E6;
    goto L_21784BA;
L_21784BA:
    ecx = (uint32_t)(TL32((uint32_t)(0x2185DB8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
L_21784C3:
    ecx = (uint32_t)(TL32((uint32_t)(0x2185DBCu)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x2185DB8u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ecx, &f);
    if ((f.sf == f.of)) goto L_21784ED;
    goto L_21784D4;
L_21784D4:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    goto L_21784C3;
L_21784E6:
    esp -= 4; M32(esp) = 0x21784EBu; SPILL(); f_21743CC(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_21784ED:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x21784F9u; SPILL(); f_217850E(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_217851D;
    goto L_21784FE;
L_21784FE:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x2178505u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2178521;
L_217851D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x2178521u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2178521:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_2178531;
    goto L_2178527;
L_2178527:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_2178531;
    goto L_217852C;
L_217852C:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2178542;
    goto L_2178531;
L_2178531:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2178542;
    goto L_217853C;
L_217853C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
L_2178542:
    eax = (uint32_t)(logic32(0, &f));
L_2178544:
    esp -= 4; M32(esp) = 0x2178549u; SPILL(); f_2172535(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2178508(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2178508:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_217851C;
    goto L_2178514;
L_2178514:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217851Bu; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_217851C:
    esp += 4; SPILL(); return;
}

void f_217850E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217850E:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_217851C;
    goto L_2178514;
L_2178514:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x217851Bu; SPILL(); f_217679A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_217851C:
    esp += 4; SPILL(); return;
}

void f_217854A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217854A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2178570u; SPILL(); f_21743CC(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    (void)sub32(TL32((uint32_t)(0x2548D00u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_21785FD;
    goto L_2178580;
L_2178580:
    { uint32_t v_ = 0x2187A58u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E018u)); esp -= 4; M32(esp) = 0x217858Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_21786A5;
    goto L_2178595;
L_2178595:
    edi = (uint32_t)(TL32((uint32_t)(0x217E040u)));
    { uint32_t v_ = 0x2187A4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x21785A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21786A5;
    goto L_21785AB;
L_21785AB:
    esi = (uint32_t)(TL32((uint32_t)(0x217E058u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21785B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2187A3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2548D00u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x21785C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21785C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2187A28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2548D04u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x21785D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21785D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2187A0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2548D08u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x21785E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21785E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2548D10u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21785FD;
    goto L_21785ED;
L_21785ED:
    { uint32_t v_ = 0x21879F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x21785F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x21785F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2548D0Cu), (uint32_t)(eax));
L_21785FD:
    eax = (uint32_t)(TL32((uint32_t)(0x2548D0Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(0x217E05Cu)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2178656;
    goto L_217860F;
L_217860F:
    (void)sub32(TL32((uint32_t)(0x2548D10u)), ecx, &f);
    if (f.zf) goto L_2178656;
    goto L_2178617;
L_2178617:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x217861Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x2548D10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2178624u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2178656;
    goto L_217862A;
L_217862A:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2178656;
    goto L_217862E;
L_217862E:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2178630u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_217864D;
    goto L_2178634;
L_2178634:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2178643u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_217864D;
    goto L_2178647;
L_2178647:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2178656;
    goto L_217864D;
L_217864D:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) | (uint32_t)0x200000u), &f));
    goto L_2178689;
L_2178656:
    eax = (uint32_t)(TL32((uint32_t)(0x2548D04u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_2178689;
    goto L_2178660;
L_2178660:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2178663u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2178689;
    goto L_2178667;
L_2178667:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2178669u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2178689;
    goto L_2178670;
L_2178670:
    eax = (uint32_t)(TL32((uint32_t)(0x2548D08u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_2178689;
    goto L_217867A;
L_217867A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x217867Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2178689;
    goto L_2178681;
L_2178681:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2178686u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_2178689:
    { uint32_t v_ = TL32((uint32_t)(0x2548D00u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2178691u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_21786A5;
    goto L_2178695;
L_2178695:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21786A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_21786A7;
L_21786A5:
    eax = (uint32_t)(logic32(0, &f));
L_21786A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x21786B4u; SPILL(); f_216E9C1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_21786B6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21786B6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_21786CB;
    goto L_21786C4;
L_21786C4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_21786E0;
    goto L_21786CB;
L_21786CB:
    esp -= 4; M32(esp) = 0x21786D0u; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_21786D5:
    esp -= 4; M32(esp) = 0x21786DAu; SPILL(); f_216E5F4(c); RELOAD();
    eax = (uint32_t)(esi);
L_21786DC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_21786E0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_21786EE;
    goto L_21786E7;
L_21786E7:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_21786CB;
L_21786EE:
    edx = (uint32_t)(esi);
L_21786F0:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_21786FC;
    goto L_21786F6;
L_21786F6:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_21786F0;
    goto L_21786FC;
L_21786FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_21786E7;
    goto L_2178700;
L_2178700:
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_2178702:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(edx + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2178714;
    goto L_2178711;
L_2178711:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2178702;
    goto L_2178714;
L_2178714:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_21786DC;
    goto L_217871A;
L_217871A:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2178722u; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_21786D5;
}

void f_217872B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_217872B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_217874D;
    goto L_217873D;
L_217873D:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2178751;
    goto L_2178741;
L_2178741:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (!f.zf) goto L_2178758;
    goto L_2178746;
L_2178746:
    eax = (uint32_t)(logic32(0, &f));
L_2178748:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_217874D:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2178758;
    goto L_2178751;
L_2178751:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_217876B;
    goto L_2178758;
L_2178758:
    esp -= 4; M32(esp) = 0x217875Du; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2178762:
    esp -= 4; M32(esp) = 0x2178767u; SPILL(); f_216E5F4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2178748;
L_217876B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2178776;
    goto L_217876F;
L_217876F:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_2178746;
L_2178776:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2178784;
    goto L_217877D;
L_217877D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_2178758;
L_2178784:
    eax = (uint32_t)(edx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_21787A3;
    goto L_217878B;
L_217878B:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, ecx, &f));
L_217878F:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(esi + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_21787C5;
    goto L_217879E;
L_217879E:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_217878F;
    goto L_21787A1;
L_21787A1:
    goto L_21787C5;
L_21787A3:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_21787A7:
    ecx = (uint32_t)(TL16((uint32_t)(esi + eax)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_21787BC;
    goto L_21787B6;
L_21787B6:
    edi = (uint32_t)(dec32(edi, &f));
    if (f.zf) goto L_21787BC;
    goto L_21787B9;
L_21787B9:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_21787A7;
    goto L_21787BC;
L_21787BC:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_21787C5;
    goto L_21787C0;
L_21787C0:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_21787C5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2178746;
    goto L_21787CD;
L_21787CD:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_21787E4;
    goto L_21787D4;
L_21787D4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edx + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2178748;
L_21787E4:
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x21787ECu; SPILL(); f_2171D5C(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2178762;
}

void f_21787F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21787F8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2178822;
    goto L_2178804;
L_2178804:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2178815;
    goto L_2178809;
L_2178809:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2178822;
    goto L_217880E;
L_217880E:
    eax = (uint32_t)(TL32((uint32_t)(0x25480B4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2178815:
    eax = (uint32_t)(TL32((uint32_t)(0x25480B4u)));
    TS32((uint32_t)(0x25480B4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2178822:
    esp -= 4; M32(esp) = 0x2178827u; SPILL(); f_2171D5C(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2178832u; SPILL(); f_216E5F4(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


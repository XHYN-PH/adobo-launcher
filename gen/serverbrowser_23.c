#include "funcs_serverbrowser.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2C91958(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91958:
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
    esp -= 4; M32(esp) = 0x2C91976u; SPILL(); f_2C9167C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C9197B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9197B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C919AB;
    goto L_2C91997;
L_2C91997:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2C919AB;
    goto L_2C9199C;
L_2C9199C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C919A2u; SPILL(); f_2C91F35(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF7u), &f));
    goto L_2C91B3D;
L_2C919AB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C919C5;
    goto L_2C919AF;
L_2C919AF:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C919C5;
    goto L_2C919B5;
L_2C919B5:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C919BCu; SPILL(); f_2C91F35(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFBu), &f));
    goto L_2C91B3D;
L_2C919C5:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C91A67;
    goto L_2C919CD;
L_2C919CD:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C91A67;
    goto L_2C919D7;
L_2C919D7:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C919DEu; SPILL(); f_2C91F35(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_2C91A3F;
    goto L_2C919EB;
L_2C919EB:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_2C91A29;
    goto L_2C919F2;
L_2C919F2:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_2C91A13;
    goto L_2C919F9;
L_2C919F9:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2C91A5F;
    goto L_2C919FD;
L_2C919FD:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, MF64((uint32_t)(0x2CC4C98u)));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2C91A5D;
    goto L_2C91A11;
L_2C91A11:
    goto L_2C91A5B;
L_2C91A13:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2C91A4D;
    goto L_2C91A21;
L_2C91A21:
    fpush(c, MF64((uint32_t)(0x2CC4C98u)));
    goto L_2C91A5B;
L_2C91A29:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2C91A55;
    goto L_2C91A37;
L_2C91A37:
    fpush(c, MF64((uint32_t)(0x2CC4C98u)));
    goto L_2C91A5D;
L_2C91A3F:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2C91A55;
    goto L_2C91A4D;
L_2C91A4D:
    fpush(c, MF64((uint32_t)(0x2CC4C88u)));
    goto L_2C91A5D;
L_2C91A55:
    fpush(c, MF64((uint32_t)(0x2CC4C88u)));
L_2C91A5B:
    ST(0) = -ST(0);
L_2C91A5D:
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
L_2C91A5F:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFEu), &f));
    goto L_2C91B3D;
L_2C91A67:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C91B3D;
    goto L_2C91A6F;
L_2C91A6F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C91B3D;
    goto L_2C91A79;
L_2C91A79:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C91A81;
    goto L_2C91A7F;
L_2C91A7F:
    esi = (uint32_t)(ebx);
L_2C91A81:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, MF64((uint32_t)(edi)));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2C91B27;
    goto L_2C91A96;
L_2C91A96:
    fpush(c, MF64((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C91AA6u; SPILL(); f_2C91E26(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFA00u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ecx, (uint32_t)0xFFFFFBCEu, &f);
    if ((f.sf == f.of)) goto L_2C91ACA;
    goto L_2C91ABD;
L_2C91ABD:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(ebx);
    ST(0) = ST(0) * MF64((uint32_t)(0x2C9F1E0u));
    goto L_2C91B1D;
L_2C91ACA:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0xFFFFFFECu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2C91ADA;
    goto L_2C91AD6;
L_2C91AD6:
    edx = (uint32_t)(ebx);
    goto L_2C91ADC;
L_2C91ADA:
    edx = (uint32_t)(logic32(0, &f));
L_2C91ADC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFFC03u);
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2C91B14;
    goto L_2C91AF2;
L_2C91AF2:
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_2C91AF4:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2C91AFF;
    goto L_2C91AF9;
L_2C91AF9:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C91AFF;
    goto L_2C91AFD;
L_2C91AFD:
    esi = (uint32_t)(ebx);
L_2C91AFF:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2C91B0E;
    goto L_2C91B07;
L_2C91B07:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0x80000000u), &f));
L_2C91B0E:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C91AF4;
    goto L_2C91B14;
L_2C91B14:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C91B20;
    goto L_2C91B18;
L_2C91B18:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    ST(0) = -ST(0);
L_2C91B1D:
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
L_2C91B20:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    goto L_2C91B29;
L_2C91B27:
    esi = (uint32_t)(ebx);
L_2C91B29:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C91B36;
    goto L_2C91B2E;
L_2C91B2E:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91B35u; SPILL(); f_2C91F35(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C91B36:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0xFFFFFFFDu), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C91B3D:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C91B54;
    goto L_2C91B43;
L_2C91B43:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2C91B54;
    goto L_2C91B49;
L_2C91B49:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91B50u; SPILL(); f_2C91F35(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFEFu), &f));
L_2C91B54:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C91B5F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91B5F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_2C91B7F;
    goto L_2C91B6A;
L_2C91B6A:
    if ((f.zf || f.sf != f.of)) goto L_2C91B8A;
    goto L_2C91B6C;
L_2C91B6C:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C91B8A;
    goto L_2C91B72;
L_2C91B72:
    esp -= 4; M32(esp) = 0x2C91B77u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C91B7F:
    esp -= 4; M32(esp) = 0x2C91B84u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
L_2C91B8A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C91B8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91B8C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2C91B9C;
    goto L_2C91B98;
L_2C91B98:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    goto L_2C91BB3;
L_2C91B9C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C91BA5;
    goto L_2C91BA0;
L_2C91BA0:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C91BA5:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C91BAD;
    goto L_2C91BA9;
L_2C91BA9:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_2C91BB3;
L_2C91BAD:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C91BB6;
    goto L_2C91BB1;
L_2C91BB1:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2C91BB3:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C91BB6:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C91BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91BC0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2C91BCA:
    ecx = (uint32_t)(TL32((uint32_t)(eax*8 + 0x2CC4BA0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_2C91C3A;
    goto L_2C91BD6;
L_2C91BD6:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((f.sf != f.of)) goto L_2C91BCA;
    goto L_2C91BDC;
L_2C91BDC:
    eax = (uint32_t)(logic32(0, &f));
L_2C91BDE:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C91C43;
    goto L_2C91BE5;
L_2C91BE5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C91C1Du; SPILL(); f_2C91F0A(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91C26u; SPILL(); f_2C91679(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C91C34;
    goto L_2C91C2D;
L_2C91C2D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91C33u; SPILL(); f_2C91B5F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C91C34:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C91C3A:
    eax = (uint32_t)(TL32((uint32_t)(eax*8 + 0x2CC4BA4u)));
    goto L_2C91BDE;
L_2C91C43:
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91C50u; SPILL(); f_2C91F0A(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91C58u; SPILL(); f_2C91B5F(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C91C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91C60:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2CC4B9Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C91C96;
    goto L_2C91C6E;
L_2C91C6E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, 0.0);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91C91u; SPILL(); f_2C91BC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C91C96:
    esp -= 4; M32(esp) = 0x2C91C9Bu; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
    esp -= 4; M32(esp) = 0x2C91CAEu; SPILL(); f_2C91F0A(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C91CB5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91CB5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x80u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91CEBu; SPILL(); f_2C9197B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C91D15;
    goto L_2C91CF2;
L_2C91CF2:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)) & (uint32_t)0xFFFFFFFEu), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91D12u; SPILL(); f_2C9167C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_2C91D15:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91D1Du; SPILL(); f_2C91B8C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x2CC4B9Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C91D54;
    goto L_2C91D29;
L_2C91D29:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C91D54;
    goto L_2C91D2D;
L_2C91D2D:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x20u)); esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, 0.0);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebx + 0x10u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91D4Fu; SPILL(); f_2C91BC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    goto L_2C91D6E;
L_2C91D54:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91D5Au; SPILL(); f_2C91B5F(c); RELOAD();
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91D69u; SPILL(); f_2C91F0A(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C91D6E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C91D78u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C91D7F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91D7F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ST(0) = fround(c, ST(0));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C91D93(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91D93:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x800Fu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C91DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91DC0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x7FF00000u, &f);
    if (!f.zf) goto L_2C91DDA;
    goto L_2C91DD0;
L_2C91DD0:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C91DED;
    goto L_2C91DD5;
L_2C91DD5:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C91DDA:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0xFFF00000u, &f);
    if (!f.zf) goto L_2C91DED;
    goto L_2C91DE3;
L_2C91DE3:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C91DED;
    goto L_2C91DE8;
L_2C91DE8:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_2C91DEA:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C91DED:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    eax = (uint32_t)((uint32_t)0x7FF8u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C91E06;
    goto L_2C91E02;
L_2C91E02:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_2C91DEA;
L_2C91E06:
    eax = (uint32_t)((uint32_t)0x7FF0u);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C91E22;
    goto L_2C91E10;
L_2C91E10:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x7FFFFu), &f);
    if (!f.zf) goto L_2C91E1E;
    goto L_2C91E19;
L_2C91E19:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (f.zf) goto L_2C91E22;
    goto L_2C91E1E;
L_2C91E1E:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2C91DEA;
L_2C91E22:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C91E26(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91E26:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2C91E44;
    goto L_2C91E3D;
L_2C91E3D:
    edx = (uint32_t)(logic32(0, &f));
    goto L_2C91EE2;
L_2C91E44:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f);
    if (!f.zf) goto L_2C91EBC;
    goto L_2C91E51;
L_2C91E51:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_2C91E5F;
    goto L_2C91E5A;
L_2C91E5A:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if (f.zf) goto L_2C91EBC;
    goto L_2C91E5F;
L_2C91E5F:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x8u))); fpop(c);
    edx = (uint32_t)((uint32_t)0xFFFFFC03u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2C91E73;
    goto L_2C91E6E;
L_2C91E6E:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C91E8B;
L_2C91E73:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C91E8B;
L_2C91E77:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xCu)), (uint8_t)0x1u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0x80000000u), &f);
    if (f.zf) goto L_2C91E87;
    goto L_2C91E83;
L_2C91E83:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) | (uint32_t)0x1u), &f));
L_2C91E87:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(dec32(edx, &f));
L_2C91E8B:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xEu)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C91E77;
    goto L_2C91E91;
L_2C91E91:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFFEFu);
    M16((uint32_t)(ebp + 0xEu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xEu)) & ((uint16_t)esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C91EA9;
    goto L_2C91EA0;
L_2C91EA0:
    eax = (uint32_t)((uint32_t)0x8000u);
    M16((uint32_t)(ebp + 0xEu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xEu)) | ((uint16_t)eax)), &f));
L_2C91EA9:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C91EB7u; SPILL(); f_2C91D93(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2C91EE2;
L_2C91EBC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C91ECCu; SPILL(); f_2C91D93(c); RELOAD();
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FEu, &f));
L_2C91EE2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C91EE9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91EE9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C91EF9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91EF9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    c->c0 = c->c1 = c->c2 = c->c3 = 0;
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C91F0A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91F0A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = c->fpu_cw;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(~eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & M16((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)ecx)), &f));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C91F35(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91F35:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C91F4E;
    goto L_2C91F44;
L_2C91F44:
    fpush(c, f80_load((uint32_t)(0x2CC4CB0u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
L_2C91F4E:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C91F63;
    goto L_2C91F53;
L_2C91F53:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, f80_load((uint32_t)(0x2CC4CB0u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
L_2C91F63:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C91F72;
    goto L_2C91F68;
L_2C91F68:
    fpush(c, f80_load((uint32_t)(0x2CC4CBCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
L_2C91F72:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C91F80;
    goto L_2C91F77;
L_2C91F77:
    fpush(c, 0.0);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2C91F80:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2C91F8B;
    goto L_2C91F85;
L_2C91F85:
    fpush(c, M_PI);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
L_2C91F8B:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C91F8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91F8D:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFDE8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C91F99u; SPILL(); f_2C83230(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2CDEA38u)), eax, &f);
    if (f.zf) goto L_2C91FF9;
    goto L_2C91FA3;
L_2C91FA3:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C91FF1;
    goto L_2C91FA9;
L_2C91FA9:
    (void)sub32(TL32((uint32_t)(0x2CC4CC8u)), eax, &f);
    if (f.zf) goto L_2C91FF1;
    goto L_2C91FB1;
L_2C91FB1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    goto L_2C91FE8;
L_2C91FE8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_2C91FF9;
L_2C91FF1:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
L_2C91FF9:
    esp -= 4; M32(esp) = 0x2C91FFEu; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C91FBA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91FBA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    if (f.zf) goto L_2C91FD2;
    goto L_2C91FC8;
L_2C91FC8:
    (void)sub32(eax, (uint32_t)0xC000001Du, &f);
    if (f.zf) goto L_2C91FD2;
    goto L_2C91FCF;
L_2C91FCF:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_2C91FD2:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_2C91FD6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91FD6:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(0x2CC4CC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CC4CC8u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_2C91FF9;
L_2C91FF9:
    esp -= 4; M32(esp) = 0x2C91FFEu; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C91FFF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C91FFF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2C920DA;
    goto L_2C92014;
L_2C92014:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C9201Fu; SPILL(); f_2C7C7A4(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C9204D;
    goto L_2C92026;
L_2C92026:
    esp -= 4; M32(esp) = 0x2C9202Bu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C92036u; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C92043;
    goto L_2C9203C;
L_2C9203C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C92043:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2C920DC;
L_2C9204D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C92026;
    goto L_2C92054;
L_2C92054:
    edi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if ((f.cf || f.zf)) goto L_2C9207F;
    goto L_2C9205E;
L_2C9205E:
    esp -= 4; M32(esp) = 0x2C92063u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C9206Eu; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C9207B;
    goto L_2C92074;
L_2C92074:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C9207B:
    eax = (uint32_t)(edi);
    goto L_2C920DC;
L_2C9207F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C920A4;
    goto L_2C92088;
L_2C92088:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C92092u; SPILL(); f_2C94010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C92095:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C920DC;
    goto L_2C9209B;
L_2C9209B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2C920DC;
L_2C920A4:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
L_2C920A6:
    eax = (uint32_t)(TL8((uint32_t)(ebx + esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C920B4u; SPILL(); f_2C7E651(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C920C3u; SPILL(); f_2C7E651(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    if (f.zf) goto L_2C920D4;
    goto L_2C920CC;
L_2C920CC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C920D4;
    goto L_2C920D0;
L_2C920D0:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2C920A6;
    goto L_2C920D4;
L_2C920D4:
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(edi);
    goto L_2C92095;
L_2C920DA:
    eax = (uint32_t)(logic32(0, &f));
L_2C920DC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C920E1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C920E1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2CCD710u)), eax, &f);
    if (!f.zf) goto L_2C92120;
    goto L_2C920F0;
L_2C920F0:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_2C9210C;
    goto L_2C920F5;
L_2C920F5:
    esp -= 4; M32(esp) = 0x2C920FAu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C92105u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C9210C:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_2C920F5;
    goto L_2C92111;
L_2C92111:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_2C920F5;
    goto L_2C9211A;
L_2C9211A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_2C94010(c); return; }
L_2C92120:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9212Fu; SPILL(); f_2C91FFF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C92134(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C92134:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_2C92159;
    goto L_2C92143;
L_2C92143:
    esp -= 4; M32(esp) = 0x2C92148u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2C92152u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2C921E8;
L_2C92159:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if ((!f.cf && !f.zf)) goto L_2C92172;
    goto L_2C9215F;
L_2C9215F:
    esp -= 4; M32(esp) = 0x2C92164u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_2C92166:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2C9216Eu; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2C921E7;
L_2C92172:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_2C9218B;
    goto L_2C92182;
L_2C92182:
    esp -= 4; M32(esp) = 0x2C92187u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_2C92166;
L_2C9218B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(ecx, (uint32_t)0x22u, &f);
    if ((!f.cf && !f.zf)) goto L_2C9215F;
    goto L_2C92196;
L_2C92196:
    ecx = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (f.zf) goto L_2C921A8;
    goto L_2C9219D;
L_2C9219D:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    eax = (uint32_t)(neg32(eax, &f));
L_2C921A8:
    edi = (uint32_t)(ecx);
L_2C921AA:
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xCu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(edx, (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_2C921B9;
    goto L_2C921B4;
L_2C921B4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x57u, &f));
    goto L_2C921BC;
L_2C921B9:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x30u, &f));
L_2C921BC:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C921C9;
    goto L_2C921C4;
L_2C921C4:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_2C921AA;
    goto L_2C921C9;
L_2C921C9:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_2C921D3;
    goto L_2C921CE;
L_2C921CE:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_2C92182;
L_2C921D3:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2C921D7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_2C921D7;
    goto L_2C921E5;
L_2C921E5:
    eax = (uint32_t)(logic32(0, &f));
L_2C921E7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C921E8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C921EE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C921EE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0xAu, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_2C92206;
    goto L_2C921FC;
L_2C921FC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2C92206;
    goto L_2C92200;
L_2C92200:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    goto L_2C9220B;
L_2C92206:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
L_2C9220B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x2C92216u; SPILL(); f_2C92134(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C92218(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C92218:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(ecx));
    if (f.zf) goto L_2C922A7;
    goto L_2C92255;
L_2C92255:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C9229B;
    goto L_2C92258;
L_2C92258:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C9228F;
    goto L_2C9225B;
L_2C9225B:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C92283;
    goto L_2C9225E;
L_2C9225E:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C922A7;
    goto L_2C92261;
L_2C92261:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C92278;
    goto L_2C92265;
L_2C92265:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C92311;
    goto L_2C9226C;
L_2C9226C:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x10u));
    goto L_2C922B1;
L_2C92278:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    goto L_2C92311;
L_2C92283:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x12u));
    goto L_2C922B1;
L_2C9228F:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x11u));
    goto L_2C922B1;
L_2C9229B:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x4u));
    goto L_2C922B1;
L_2C922A7:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x8u));
L_2C922B1:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C922C1u; SPILL(); f_2C9197B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C92311;
    goto L_2C922C8;
L_2C922C8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.zf) goto L_2C922E0;
    goto L_2C922D0;
L_2C922D0:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_2C922E0;
    goto L_2C922D5;
L_2C922D5:
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_2C922E0;
    goto L_2C922DA;
L_2C922DA:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)) & (uint32_t)0xFFFFFFFEu), &f)));
    goto L_2C922F2;
L_2C922E0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE3u), &f));
    MF64((uint32_t)(ebp + 0xFFFFFFB0u)) = ST(0); fpop(c);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(ecx));
L_2C922F2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9230Eu; SPILL(); f_2C91958(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_2C92311:
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C92321u; SPILL(); f_2C91F0A(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x8u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2C9233C;
    goto L_2C92328;
L_2C92328:
    (void)sub32(TL32((uint32_t)(0x2CC4B9Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9233C;
    goto L_2C92331;
L_2C92331:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C92337u; SPILL(); f_2C91679(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C92344;
    goto L_2C9233C;
L_2C9233C:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C92343u; SPILL(); f_2C91B5F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C92344:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C92350u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C92357(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C92357:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x8000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), (uint16_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xCCCCCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0xCCCCCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3FFBCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_2C923B2;
    goto L_2C923AC;
L_2C923AC:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x2Du));
    goto L_2C923B6;
L_2C923B2:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x20u));
L_2C923B6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_2C923F8;
    goto L_2C923C1;
L_2C923C1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C92498;
    goto L_2C923C9;
L_2C923C9:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C92498;
    goto L_2C923D1;
L_2C923D1:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)ecx), &f);
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS16((uint32_t)(ebx + 0x3u), (uint16_t)((uint16_t)0x3001u));
    TS8((uint32_t)(ebx + 0x5u), (uint8_t)((uint8_t)0x0u));
L_2C923F0:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C92C03;
L_2C923F8:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C92498;
    goto L_2C92401;
L_2C92401:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x80000000u);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2C92419;
    goto L_2C92413;
L_2C92413:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C92434;
    goto L_2C92419;
L_2C92419:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x40000000u), &f);
    if (!f.zf) goto L_2C92434;
    goto L_2C92421;
L_2C92421:
    { uint32_t v_ = 0x2CB5EC4u; esp -= 4; M32(esp) = v_; }
    goto L_2C9247B;
L_2C92428:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C92434u; SPILL(); f_2C7D8C0(c); RELOAD();
L_2C92434:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_2C92450;
    goto L_2C9243C;
L_2C9243C:
    (void)sub32(ecx, (uint32_t)0xC0000000u, &f);
    if (!f.zf) goto L_2C92450;
    goto L_2C92444;
L_2C92444:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C92476;
    goto L_2C92449;
L_2C92449:
    { uint32_t v_ = 0x2CB5EBCu; esp -= 4; M32(esp) = v_; }
    goto L_2C9245E;
L_2C92450:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2C92476;
    goto L_2C92454;
L_2C92454:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C92476;
    goto L_2C92459;
L_2C92459:
    { uint32_t v_ = 0x2CB5EB4u; esp -= 4; M32(esp) = v_; }
L_2C9245E:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C92469u; SPILL(); f_2C8436A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C92428;
    goto L_2C92470;
L_2C92470:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x5u));
    goto L_2C92491;
L_2C92476:
    { uint32_t v_ = 0x2CB5EACu; esp -= 4; M32(esp) = v_; }
L_2C9247B:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C92486u; SPILL(); f_2C8436A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C92428;
    goto L_2C9248D;
L_2C9248D:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x6u));
L_2C92491:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C92C03;
L_2C92498:
    ecx = (uint32_t)(((uint16_t)edx));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x4D10u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x4Du; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xECBCED0Cu));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)ecx));
    ebx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0x2CC48E0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    if (f.zf) goto L_2C92783;
    goto L_2C924E7;
L_2C924E7:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.sf) goto L_2C924FA;
    goto L_2C924EB;
L_2C924EB:
    eax = (uint32_t)((uint32_t)0x2CC4A40u);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
L_2C924FA:
    if (f.zf) goto L_2C92783;
    goto L_2C92500;
L_2C92500:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x54u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    if (f.zf) goto L_2C92779;
    goto L_2C92512;
L_2C92512:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2C92538;
    goto L_2C92527;
L_2C92527:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC6u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
L_2C92538:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx ^ M32((uint32_t)(ebp + 0xFFFFFFEAu))), &f));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    esi = (uint32_t)((uint32_t)(ecx + edx));
    edi = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_2C9281F;
    goto L_2C92578;
L_2C92578:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_2C9281F;
    goto L_2C92581;
L_2C92581:
    esi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2C9281F;
    goto L_2C9258F;
L_2C9258F:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2C925A9;
    goto L_2C92599;
L_2C92599:
    esi = (uint32_t)(logic32(0, &f));
L_2C9259B:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
L_2C9259E:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    goto L_2C9277B;
L_2C925A9:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2C925CF;
    goto L_2C925B0;
L_2C925B0:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2C925CF;
    goto L_2C925BA;
L_2C925BA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (!f.zf) goto L_2C925CF;
    goto L_2C925BF;
L_2C925BF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if (!f.zf) goto L_2C925CF;
    goto L_2C925C4;
L_2C925C4:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_2C9277B;
L_2C925CF:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2C925E7;
    goto L_2C925D4;
L_2C925D4:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2C925E7;
    goto L_2C925DE;
L_2C925DE:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (!f.zf) goto L_2C925E7;
    goto L_2C925E3;
L_2C925E3:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_2C9259B;
    goto L_2C925E7;
L_2C925E7:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)) & esi), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_2C925F4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C92658;
    goto L_2C92603;
L_2C92603:
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFFE0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
L_2C92610:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_2C92631;
    goto L_2C9262D;
L_2C9262D:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2C92638;
    goto L_2C92631;
L_2C92631:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x1u);
L_2C92638:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    if (f.zf) goto L_2C92644;
    goto L_2C92641;
L_2C92641:
    TS16((uint32_t)(esi), (uint16_t)(inc16(TL16((uint32_t)(esi)), &f)));
L_2C92644:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF90u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C92610;
    goto L_2C92655;
L_2C92655:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_2C92658:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C925F4;
    goto L_2C92667;
L_2C92667:
    edi = (uint32_t)(add32(edi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C926AD;
    goto L_2C92672;
L_2C92672:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_2C926A8;
    goto L_2C9267B;
L_2C9267B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C92672;
    goto L_2C926A8;
L_2C926A8:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C926FA;
    goto L_2C926AD;
L_2C926AD:
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.sf) goto L_2C926FA;
    goto L_2C926B8;
L_2C926B8:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, eax, &f));
L_2C926C1:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C926CA;
    goto L_2C926C7;
L_2C926C7:
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
L_2C926CA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2C926C1;
    goto L_2C926F0;
L_2C926F0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), eax, &f);
    if (f.zf) goto L_2C926FA;
    goto L_2C926F5;
L_2C926F5:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_2C926FA:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2C92716;
    goto L_2C92705;
L_2C92705:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2C9274A;
    goto L_2C92716;
L_2C92716:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C92747;
    goto L_2C9271C;
L_2C9271C:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C92742;
    goto L_2C92726;
L_2C92726:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2C9273C;
    goto L_2C92735;
L_2C92735:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2C9274A;
L_2C9273C:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_2C9274A;
L_2C92742:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_2C9274A;
L_2C92747:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_2C9274A:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.cf) goto L_2C927FF;
    goto L_2C92758;
L_2C92758:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
L_2C92779:
    esi = (uint32_t)(logic32(0, &f));
L_2C9277B:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_2C92500;
    goto L_2C92783;
L_2C92783:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0x3FFFu);
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.cf) goto L_2C92A3B;
    goto L_2C9279C;
L_2C9279C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000u), &f));
    esi = (uint32_t)((uint32_t)(edx + ecx));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)esi));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_2C92A1D;
    goto L_2C927D1;
L_2C927D1:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_2C92A1D;
    goto L_2C927DA;
L_2C927DA:
    eax = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2C92A1D;
    goto L_2C927E8;
L_2C927E8:
    eax = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2C9283D;
    goto L_2C927F2;
L_2C927F2:
    eax = (uint32_t)(logic32(0, &f));
L_2C927F4:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_2C92A38;
L_2C927FF:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFA8u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edi));
    goto L_2C92779;
L_2C9281F:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_2C9259E;
L_2C9283D:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C92861;
    goto L_2C92844;
L_2C92844:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2C92861;
    goto L_2C9284E;
L_2C9284E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (!f.zf) goto L_2C92861;
    goto L_2C92853;
L_2C92853:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_2C92861;
    goto L_2C92858;
L_2C92858:
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_2C92A3B;
L_2C92861:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C9287E;
    goto L_2C92866;
L_2C92866:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2C9287E;
    goto L_2C92870;
L_2C92870:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if (!f.zf) goto L_2C9287E;
    goto L_2C92875;
L_2C92875:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f);
    if (f.zf) goto L_2C927F4;
    goto L_2C9287E;
L_2C9287E:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_2C9288B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C928E5;
    goto L_2C9289A;
L_2C9289A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFE0u));
L_2C928A4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    ebx = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(ebx, edx, &f);
    if (f.cf) goto L_2C928C2;
    goto L_2C928BE;
L_2C928BE:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_2C928C9;
    goto L_2C928C2;
L_2C928C2:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x1u);
L_2C928C9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(ebx));
    if (f.zf) goto L_2C928D5;
    goto L_2C928D2;
L_2C928D2:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2C928D5:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C928A4;
    goto L_2C928E5;
L_2C928E5:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C9288B;
    goto L_2C928F4;
L_2C928F4:
    esi = (uint32_t)(add32(esi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C92936;
    goto L_2C928FF;
L_2C928FF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2C92931;
    goto L_2C92906;
L_2C92906:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C928FF;
    goto L_2C92931;
L_2C92931:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C92983;
    goto L_2C92936;
L_2C92936:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.sf) goto L_2C92983;
    goto L_2C92941;
L_2C92941:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(add32(esi, eax, &f));
L_2C9294A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C92953;
    goto L_2C92950;
L_2C92950:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2C92953:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2C9294A;
    goto L_2C92979;
L_2C92979:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), eax, &f);
    if (f.zf) goto L_2C92983;
    goto L_2C9297E;
L_2C9297E:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_2C92983:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2C9299F;
    goto L_2C9298E;
L_2C9298E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2C929D3;
    goto L_2C9299F;
L_2C9299F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C929D0;
    goto L_2C929A5;
L_2C929A5:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C929CB;
    goto L_2C929AF;
L_2C929AF:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2C929C5;
    goto L_2C929BE;
L_2C929BE:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2C929D3;
L_2C929C5:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_2C929D3;
L_2C929CB:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_2C929D3;
L_2C929D0:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_2C929D3:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_2C92A00;
    goto L_2C929DD;
L_2C929DD:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA4u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_2C92A3B;
L_2C92A00:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFA4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)esi));
    goto L_2C92A3B;
L_2C92A1D:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
L_2C92A38:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_2C92A3B:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x1u), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_2C92A7D;
    goto L_2C92A4D;
L_2C92A4D:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C92A7D;
    goto L_2C92A54;
L_2C92A54:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)eax), &f);
    TS16((uint32_t)(edx + 0x3u), (uint16_t)((uint16_t)0x3001u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x5u), (uint8_t)((uint8_t)0x0u));
    goto L_2C923F0;
L_2C92A7D:
    (void)sub32(edi, (uint32_t)0x15u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C92A85;
    goto L_2C92A82;
L_2C92A82:
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C92A85:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3FFEu, &f));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x8u);
L_2C92A9E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_2C92A9E;
    goto L_2C92AC6;
L_2C92AC6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_2C92AFC;
    goto L_2C92ACA;
L_2C92ACA:
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    if ((f.zf || f.sf != f.of)) goto L_2C92AFC;
    goto L_2C92AD4;
L_2C92AD4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C92AD4;
    goto L_2C92AFC;
L_2C92AFC:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)((uint32_t)(edx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C92BC5;
    goto L_2C92B10;
L_2C92B10:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(edx + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_2C92B5F;
    goto L_2C92B5B;
L_2C92B5B:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2C92B77;
    goto L_2C92B5F;
L_2C92B5F:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_2C92B6D;
    goto L_2C92B68;
L_2C92B68:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_2C92B70;
    goto L_2C92B6D;
L_2C92B6D:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2C92B70:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C92B77;
    goto L_2C92B76;
L_2C92B76:
    ecx = (uint32_t)(inc32(ecx, &f));
L_2C92B77:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_2C92B88;
    goto L_2C92B84;
L_2C92B84:
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_2C92B89;
    goto L_2C92B88;
L_2C92B88:
    ecx = (uint32_t)(inc32(ecx, &f));
L_2C92B89:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esi = (uint32_t)((uint32_t)(edi + edi));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x30u, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)((uint8_t)0x0u);
    if ((!f.zf && f.sf == f.of)) goto L_2C92B10;
    goto L_2C92BC5;
L_2C92BC5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xFFFFFFFFu)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x35u, &f);
    if ((f.sf == f.of)) goto L_2C92BDD;
    goto L_2C92BCF;
L_2C92BCF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    goto L_2C92C18;
L_2C92BD4:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_2C92BE2;
    goto L_2C92BD9;
L_2C92BD9:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x30u));
    ebx = (uint32_t)(dec32(ebx, &f));
L_2C92BDD:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_2C92BD4;
    goto L_2C92BE2;
L_2C92BE2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_2C92BEE;
    goto L_2C92BEA;
L_2C92BEA:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS16((uint32_t)(eax), (uint16_t)(inc16(TL16((uint32_t)(eax)), &f)));
L_2C92BEE:
    TS8((uint32_t)(ebx), (uint8_t)(inc8(TL8((uint32_t)(ebx)), &f)));
L_2C92BF0:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), ((uint8_t)eax), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
L_2C92C03:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C92C10u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C92C12:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_2C92C1C;
    goto L_2C92C17;
L_2C92C17:
    ebx = (uint32_t)(dec32(ebx, &f));
L_2C92C18:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_2C92C12;
    goto L_2C92C1C;
L_2C92C1C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_2C92BF0;
    goto L_2C92C23;
L_2C92C23:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xDu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)((uint8_t)0x0u));
    goto L_2C923F0;
}

void f_2C92C4F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C92C4F:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C92C57;
    goto L_2C92C56;
L_2C92C56:
    eax = (uint32_t)(inc32(eax, &f));
L_2C92C57:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C92C5F;
    goto L_2C92C5C;
L_2C92C5C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
L_2C92C5F:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C92C67;
    goto L_2C92C64;
L_2C92C64:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_2C92C67:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C92C6F;
    goto L_2C92C6C;
L_2C92C6C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
L_2C92C6F:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C92C77;
    goto L_2C92C74;
L_2C92C74:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
L_2C92C77:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_2C92C82;
    goto L_2C92C7F;
L_2C92C7F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_2C92C82:
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x200u);
    if (f.zf) goto L_2C92CB6;
    goto L_2C92C93;
L_2C92C93:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (f.zf) goto L_2C92CB1;
    goto L_2C92C9B;
L_2C92C9B:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_2C92CAA;
    goto L_2C92C9F;
L_2C92C9F:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2C92CB6;
    goto L_2C92CA3;
L_2C92CA3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    goto L_2C92CB6;
L_2C92CAA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
    goto L_2C92CB6;
L_2C92CB1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_2C92CB6:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x30000u), &f));
    if (f.zf) goto L_2C92CCC;
    goto L_2C92CC0;
L_2C92CC0:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_2C92CCE;
    goto L_2C92CC8;
L_2C92CC8:
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    goto L_2C92CCE;
L_2C92CCC:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
L_2C92CCE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_2C92CDC;
    goto L_2C92CD7;
L_2C92CD7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_2C92CDC:
    esp += 4; SPILL(); return;
}

void f_2C92CDD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C92CDD:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C92CE9;
    goto L_2C92CE4;
L_2C92CE4:
    eax = (uint32_t)((uint32_t)0x80u);
L_2C92CE9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x200u);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C92CF8;
    goto L_2C92CF6;
L_2C92CF6:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
L_2C92CF8:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C92D02;
    goto L_2C92CFD;
L_2C92CFD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_2C92D02:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C92D0C;
    goto L_2C92D07;
L_2C92D07:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_2C92D0C:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C92D16;
    goto L_2C92D11;
L_2C92D11:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_2C92D16:
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(edx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_2C92D25;
    goto L_2C92D23;
L_2C92D23:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
L_2C92D25:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    if (f.zf) goto L_2C92D4F;
    goto L_2C92D30;
L_2C92D30:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2C92D4A;
    goto L_2C92D34;
L_2C92D34:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2C92D43;
    goto L_2C92D38;
L_2C92D38:
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_2C92D4F;
    goto L_2C92D3C;
L_2C92D3C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x6000u), &f));
    goto L_2C92D4F;
L_2C92D43:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4000u), &f));
    goto L_2C92D4F;
L_2C92D4A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
L_2C92D4F:
    ecx = (uint32_t)((uint32_t)0x3000000u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edx, (uint32_t)0x1000000u, &f);
    if (f.zf) goto L_2C92D77;
    goto L_2C92D61;
L_2C92D61:
    (void)sub32(edx, (uint32_t)0x2000000u, &f);
    if (f.zf) goto L_2C92D73;
    goto L_2C92D69;
L_2C92D69:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2C92D7C;
    goto L_2C92D6D;
L_2C92D6D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8000u), &f));
    esp += 4; SPILL(); return;
L_2C92D73:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40u), &f));
    esp += 4; SPILL(); return;
L_2C92D77:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8040u), &f));
L_2C92D7C:
    esp += 4; SPILL(); return;
}

void f_2C92D7D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C92D7D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = c->fpu_cw;
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C92D9A;
    goto L_2C92D97;
L_2C92D97:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_2C92D9A:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C92DA2;
    goto L_2C92D9F;
L_2C92D9F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_2C92DA2:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C92DAA;
    goto L_2C92DA7;
L_2C92DA7:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_2C92DAA:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C92DB2;
    goto L_2C92DAF;
L_2C92DAF:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_2C92DB2:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2C92DBA;
    goto L_2C92DB7;
L_2C92DB7:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_2C92DBA:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C92DC5;
    goto L_2C92DBF;
L_2C92DBF:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_2C92DC5:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edi = (uint32_t)((uint32_t)0x300u);
    if (f.zf) goto L_2C92DFC;
    goto L_2C92DD8;
L_2C92DD8:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_2C92DF6;
    goto L_2C92DDF;
L_2C92DDF:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_2C92DEE;
    goto L_2C92DE6;
L_2C92DE6:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2C92DFC;
    goto L_2C92DEA;
L_2C92DEA:
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    goto L_2C92DFC;
L_2C92DEE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_2C92DFC;
L_2C92DF6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_2C92DFC:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    if (f.zf) goto L_2C92E10;
    goto L_2C92E00;
L_2C92E00:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_2C92E16;
    goto L_2C92E08;
L_2C92E08:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_2C92E16;
L_2C92E10:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_2C92E16:
    eax = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_2C92E26;
    goto L_2C92E20;
L_2C92E20:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_2C92E26:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C92EEF;
    goto L_2C92E41;
L_2C92E41:
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C92E48u; SPILL(); f_2C92C4F(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = c->fpu_cw;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C92E62;
    goto L_2C92E5F;
L_2C92E5F:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_2C92E62:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C92E6A;
    goto L_2C92E67;
L_2C92E67:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_2C92E6A:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C92E72;
    goto L_2C92E6F;
L_2C92E6F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_2C92E72:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C92E7A;
    goto L_2C92E77;
L_2C92E77:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_2C92E7A:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2C92E82;
    goto L_2C92E7F;
L_2C92E7F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_2C92E82:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C92E8D;
    goto L_2C92E87;
L_2C92E87:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_2C92E8D:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    if (f.zf) goto L_2C92EBE;
    goto L_2C92E96;
L_2C92E96:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_2C92EB8;
    goto L_2C92E9D;
L_2C92E9D:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_2C92EB0;
    goto L_2C92EA4;
L_2C92EA4:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2C92EBE;
    goto L_2C92EA8;
L_2C92EA8:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_2C92EBE;
L_2C92EB0:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_2C92EBE;
L_2C92EB8:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_2C92EBE:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x300u), &f));
    if (f.zf) goto L_2C92ED6;
    goto L_2C92EC6;
L_2C92EC6:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_2C92EDC;
    goto L_2C92ECE;
L_2C92ECE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_2C92EDC;
L_2C92ED6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_2C92EDC:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_2C92EEA;
    goto L_2C92EE4;
L_2C92EE4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_2C92EEA:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    eax = (uint32_t)(edx);
L_2C92EEF:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2CDEA38u)), esi, &f);
    if (f.zf) goto L_2C9308A;
    goto L_2C92EFD;
L_2C92EFD:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x308031Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_2C92F14;
    goto L_2C92F11;
L_2C92F11:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C92F14:
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_2C92F1E;
    goto L_2C92F1B;
L_2C92F1B:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x8u), &f));
L_2C92F1E:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (f.zf) goto L_2C92F28;
    goto L_2C92F25;
L_2C92F25:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x4u), &f));
L_2C92F28:
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_2C92F32;
    goto L_2C92F2F;
L_2C92F2F:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2u), &f));
L_2C92F32:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_2C92F3C;
    goto L_2C92F39;
L_2C92F39:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1u), &f));
L_2C92F3C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2C92F49;
    goto L_2C92F43;
L_2C92F43:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x80000u), &f));
L_2C92F49:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x6000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    if (f.zf) goto L_2C92F7E;
    goto L_2C92F54;
L_2C92F54:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_2C92F78;
    goto L_2C92F5C;
L_2C92F5C:
    (void)sub32(ecx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_2C92F70;
    goto L_2C92F64;
L_2C92F64:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_2C92F7E;
    goto L_2C92F68;
L_2C92F68:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x300u), &f));
    goto L_2C92F7E;
L_2C92F70:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x200u), &f));
    goto L_2C92F7E;
L_2C92F78:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x100u), &f));
L_2C92F7E:
    edi = (uint32_t)((uint32_t)0x8040u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (f.zf) goto L_2C92FA6;
    goto L_2C92F8A;
L_2C92F8A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_2C92F9E;
    goto L_2C92F91;
L_2C92F91:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_2C92FAC;
    goto L_2C92F96;
L_2C92F96:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1000000u), &f));
    goto L_2C92FAC;
L_2C92F9E:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x3000000u), &f));
    goto L_2C92FAC;
L_2C92FA6:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2000000u), &f));
L_2C92FAC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x8u))), &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_2C92FC5;
    goto L_2C92FBE;
L_2C92FBE:
    eax = (uint32_t)(esi);
    goto L_2C93075;
L_2C92FC5:
    esp -= 4; M32(esp) = 0x2C92FCAu; SPILL(); f_2C92CDD(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C92FD3u; SPILL(); f_2C91F8D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->mxcsr;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.sf) goto L_2C92FE4;
    goto L_2C92FE1;
L_2C92FE1:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_2C92FE4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_2C92FEF;
    goto L_2C92FEC;
L_2C92FEC:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_2C92FEF:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_2C92FFA;
    goto L_2C92FF7;
L_2C92FF7:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_2C92FFA:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x800u), &f);
    if (f.zf) goto L_2C93005;
    goto L_2C93002;
L_2C93002:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_2C93005:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_2C93010;
    goto L_2C9300D;
L_2C9300D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_2C93010:
    esi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(esi & ecx), &f);
    if (f.zf) goto L_2C9301F;
    goto L_2C93019;
L_2C93019:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_2C9301F:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    if (f.zf) goto L_2C93049;
    goto L_2C93025;
L_2C93025:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_2C93047;
    goto L_2C9302C;
L_2C9302C:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_2C9303F;
    goto L_2C93033;
L_2C93033:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C93049;
    goto L_2C93037;
L_2C93037:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_2C93049;
L_2C9303F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_2C93049;
L_2C93047:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
L_2C93049:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (f.zf) goto L_2C9306D;
    goto L_2C93050;
L_2C93050:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_2C93065;
    goto L_2C93058;
L_2C93058:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_2C93073;
    goto L_2C9305D;
L_2C9305D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1000000u), &f));
    goto L_2C93073;
L_2C93065:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x3000000u), &f));
    goto L_2C93073;
L_2C9306D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2000000u), &f));
L_2C93073:
    eax = (uint32_t)(edx);
L_2C93075:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xCu))), &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8031Fu), &f);
    if (f.zf) goto L_2C9308A;
    goto L_2C93085;
L_2C93085:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
L_2C9308A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C93090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C930A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C930A8u; SPILL(); f_2C943F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C930A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C930A8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C930B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C930B0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_2C930F4;
    goto L_2C930C2;
L_2C930C2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x2C930D0u; SPILL(); f_2C7C370(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C930E1u; SPILL(); f_2C930F5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_2C930F4:
    esp += 4; SPILL(); return;
}

void f_2C930F5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C930F5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C930B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_2C9311E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C93167;
    goto L_2C9312D;
L_2C9312D:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C9313A;
    goto L_2C93134;
L_2C93134:
    (void)sub32(esi, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.cf || f.zf)) goto L_2C93167;
    goto L_2C9313A;
L_2C9313A:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + esi*4 + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C93165;
    goto L_2C9314E;
L_2C9314E:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x2C9315Cu; SPILL(); f_2C931A5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x2C93165u; SPILL(); f_2C931C4(c); RELOAD();
L_2C93165:
    goto L_2C9311E;
L_2C93167:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C93179(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93179:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x2C930B0u, &f);
    if (!f.zf) goto L_2C9319B;
    goto L_2C9318B;
L_2C9318B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C9319B;
    goto L_2C93196;
L_2C93196:
    eax = (uint32_t)((uint32_t)0x1u);
L_2C9319B:
    esp += 4; SPILL(); return;
}

void f_2C9319C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9319C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x2CC4CD0u);
    goto L_2C931B0;
L_2C931B0:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebp));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C931A5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C931A5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x2CC4CD0u);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebp));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C931C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C931C4:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C931C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2C931C7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C931C7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_2C93233;
    goto L_2C931D8;
L_2C931D8:
    (void)sub32(ecx, TL32((uint32_t)(0x2CDE90Cu)), &f);
    if (!f.cf) goto L_2C93233;
    goto L_2C931E0;
L_2C931E0:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C93233;
    goto L_2C931FD;
L_2C931FD:
    (void)sub32(TL32((uint32_t)(eax + esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C93233;
    goto L_2C93203;
L_2C93203:
    (void)sub32(TL32((uint32_t)(0x2CCD70Cu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C93229;
    goto L_2C9320C;
L_2C9320C:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    if (f.zf) goto L_2C93220;
    goto L_2C93210;
L_2C93210:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2C9321B;
    goto L_2C93213;
L_2C93213:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C93229;
    goto L_2C93216;
L_2C93216:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_2C93223;
L_2C9321B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_2C93223;
L_2C93220:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_2C93223:
    { uint32_t t_ = TL32((uint32_t)(0x2C98018u)); esp -= 4; M32(esp) = 0x2C93229u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C93229:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C93248;
L_2C93233:
    esp -= 4; M32(esp) = 0x2C93238u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C93243u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2C93248:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C9324D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9324D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2C93272;
    goto L_2C9325A;
L_2C9325A:
    esp -= 4; M32(esp) = 0x2C9325Fu; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C93267u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2C9326D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C93272:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C9327E;
    goto L_2C93276;
L_2C93276:
    (void)sub32(eax, TL32((uint32_t)(0x2CDE90Cu)), &f);
    if (f.cf) goto L_2C93298;
    goto L_2C9327E;
L_2C9327E:
    esp -= 4; M32(esp) = 0x2C93283u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C9328Bu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C93296u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C9326D;
L_2C93298:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x2CDE920u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C9327E;
    goto L_2C932B1;
L_2C932B1:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C932B6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C932B6:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFE08u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C932C2u; SPILL(); f_2C83230(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0x2CDE920u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2C9331C;
    goto L_2C932E7;
L_2C932E7:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C932EEu; SPILL(); f_2C8756C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2C93310;
    goto L_2C932F7;
L_2C932F7:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980E4u)); esp -= 4; M32(esp) = 0x2C93306u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C9330D;
    goto L_2C9330A;
L_2C9330A:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
L_2C9330D:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_2C93310:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C9331Cu; SPILL(); f_2C9334C(c); RELOAD();
L_2C9331C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f);
    if (f.zf) goto L_2C9333E;
    goto L_2C93321;
L_2C93321:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2CDE920u)));
    eax = (uint32_t)((uint32_t)(eax + edi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98044u)); esp -= 4; M32(esp) = 0x2C9333Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C9333E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x2C93346u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C93347(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93347:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93353u; SPILL(); f_2C87493(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C9334C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9334C:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93353u; SPILL(); f_2C87493(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C93355(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93355:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x2CDE920u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98110u)); esp -= 4; M32(esp) = 0x2C9337Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C9337C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9337C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x2CC4DE0u)), (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2C93390;
    goto L_2C9338B;
L_2C9338B:
    esp -= 4; M32(esp) = 0x2C93390u; SPILL(); f_2C94071(c); RELOAD();
L_2C93390:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC4DE0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C933A1;
    goto L_2C9339A;
L_2C9339A:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C933A1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98014u)); esp -= 4; M32(esp) = 0x2C933B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C9339A;
    goto L_2C933B8;
L_2C933B8:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C933BE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C933BE:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFE28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C933CAu; SPILL(); f_2C83230(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C933D6u; SPILL(); f_2C8756C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C933DD:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edi));
    (void)sub32(edi, TL32((uint32_t)(0x2CDE900u)), &f);
    if ((f.sf == f.of)) goto L_2C9343C;
    goto L_2C933E8;
L_2C933E8:
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(0x2CDD8F0u)));
    (void)sub32(TL32((uint32_t)(eax + esi*4)), ebx, &f);
    if (f.zf) goto L_2C93439;
    goto L_2C933F4;
L_2C933F4:
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2C9340C;
    goto L_2C933FD;
L_2C933FD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93403u; SPILL(); f_2C94114(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C9340C;
    goto L_2C93409;
L_2C93409:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
L_2C9340C:
    (void)sub32(edi, (uint32_t)0x14u, &f);
    if ((f.sf != f.of)) goto L_2C93439;
    goto L_2C93411;
L_2C93411:
    eax = (uint32_t)(TL32((uint32_t)(0x2CDD8F0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980F0u)); esp -= 4; M32(esp) = 0x2C93423u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x2CDD8F0u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93430u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(0x2CDD8F0u)));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(ebx));
L_2C93439:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2C933DD;
L_2C9343C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C93448u; SPILL(); f_2C93451(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x2C93450u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C93451(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93451:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93458u; SPILL(); f_2C87493(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C9345A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9345A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3u), &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_2C934B3;
    goto L_2C93473;
L_2C93473:
    (void)logic32((uint32_t)(eax & (uint32_t)0x108u), &f);
    if (f.zf) goto L_2C934B3;
    goto L_2C9347A;
L_2C9347A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C934B2;
    goto L_2C93486;
L_2C93486:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9348Eu; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93495u; SPILL(); f_2C8EE04(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C934AB;
    goto L_2C9349C;
L_2C9349C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_2C934B2;
    goto L_2C934A3;
L_2C934A3:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_2C934B2;
L_2C934AB:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_2C934B2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C934B3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C934C2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C934C2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C934D8;
    goto L_2C934CF;
L_2C934CF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C934D5u; SPILL(); f_2C9350A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C93507;
L_2C934D8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C934DEu; SPILL(); f_2C9345A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C934E8;
    goto L_2C934E3;
L_2C934E3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C93507;
L_2C934E8:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_2C93505;
    goto L_2C934F1;
L_2C934F1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C934F7u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C934FDu; SPILL(); f_2C94188(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    goto L_2C93507;
L_2C93505:
    eax = (uint32_t)(logic32(0, &f));
L_2C93507:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C9350A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9350A:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFE48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93516u; SPILL(); f_2C83230(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93525u; SPILL(); f_2C8756C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esi = (uint32_t)(logic32(0, &f));
L_2C9352B:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x2CDE900u)), &f);
    if ((f.sf == f.of)) goto L_2C935BD;
    goto L_2C9353A;
L_2C9353A:
    eax = (uint32_t)(TL32((uint32_t)(0x2CDD8F0u)));
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (f.zf) goto L_2C935A4;
    goto L_2C93546;
L_2C93546:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2C935A4;
    goto L_2C9354E;
L_2C9354E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93555u; SPILL(); f_2C8F090(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x2CDD8F0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2C9359C;
    goto L_2C9356D;
L_2C9356D:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C93583;
    goto L_2C93572;
L_2C93572:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93578u; SPILL(); f_2C934C2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C9359C;
    goto L_2C9357E;
L_2C9357E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
    goto L_2C9359C;
L_2C93583:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edi, &f);
    if (!f.zf) goto L_2C9359C;
    goto L_2C93588;
L_2C93588:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C9359C;
    goto L_2C9358D;
L_2C9358D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93593u; SPILL(); f_2C934C2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C9359C;
    goto L_2C93599;
L_2C93599:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)) | eax), &f)));
L_2C9359C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C935A4u; SPILL(); f_2C935AC(c); RELOAD();
L_2C935A4:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2C9352B;
L_2C935BD:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C935C9u; SPILL(); f_2C935DB(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    if (f.zf) goto L_2C935D5;
    goto L_2C935D2;
L_2C935D2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_2C935D5:
    esp -= 4; M32(esp) = 0x2C935DAu; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C935A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C935A7:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x2CDD8F0u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C935BAu; SPILL(); f_2C8F0FE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C935AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C935AC:
    eax = (uint32_t)(TL32((uint32_t)(0x2CDD8F0u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C935BAu; SPILL(); f_2C8F0FE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C935DB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C935DB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C935E2u; SPILL(); f_2C87493(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C935E4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C935E4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C935EBu; SPILL(); f_2C9350A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C935ED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C935ED:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_2C93624;
    goto L_2C93609;
L_2C93609:
    esp -= 4; M32(esp) = 0x2C9360Eu; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C93616u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C93BA1;
L_2C93624:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_2C93633;
    goto L_2C9362B;
L_2C9362B:
    (void)sub32(esi, TL32((uint32_t)(0x2CDE90Cu)), &f);
    if (f.cf) goto L_2C93652;
    goto L_2C93633;
L_2C93633:
    esp -= 4; M32(esp) = 0x2C93638u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C9363Fu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C9364Au; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C93BA0;
L_2C93652:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C93684;
    goto L_2C93670;
L_2C93670:
    esp -= 4; M32(esp) = 0x2C93675u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C9367Cu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_2C936EC;
L_2C93684:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_2C936DA;
    goto L_2C9368C;
L_2C9368C:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_2C93B9D;
    goto L_2C93697;
L_2C93697:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2C93B9D;
    goto L_2C936A0;
L_2C936A0:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_2C936DA;
    goto L_2C936A5;
L_2C936A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2C936D2;
    goto L_2C936B9;
L_2C936B9:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C936CA;
    goto L_2C936BC;
L_2C936BC:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C936DA;
    goto L_2C936C4;
L_2C936C4:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_2C936CA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    goto L_2C9374C;
L_2C936D2:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C936F3;
    goto L_2C936DA;
L_2C936DA:
    esp -= 4; M32(esp) = 0x2C936DFu; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C936E6u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_2C936EC:
    esp -= 4; M32(esp) = 0x2C936F1u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C93729;
L_2C936F3:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_2C93701;
    goto L_2C936FE;
L_2C936FE:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_2C93701:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93709u; SPILL(); f_2C10D00(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C93731;
    goto L_2C93713;
L_2C93713:
    esp -= 4; M32(esp) = 0x2C93718u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x2C93723u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
L_2C93729:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C93B9F;
L_2C93731:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9373Fu; SPILL(); f_2C8E598(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + ecx + 0x28u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + ecx + 0x2Cu), (uint32_t)(edx));
L_2C9374C:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x48u), &f);
    eax = (uint32_t)(ebx);
    if (f.zf) goto L_2C937D2;
    goto L_2C93758;
L_2C93758:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2C937D2;
    goto L_2C93760;
L_2C93760:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C937D2;
    goto L_2C93766;
L_2C93766:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(esi + ecx + 0x5u), (uint8_t)((uint8_t)0xAu));
    if (f.zf) goto L_2C937D2;
    goto L_2C93782;
L_2C93782:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x25u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2C937D2;
    goto L_2C9378D;
L_2C9378D:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C937D2;
    goto L_2C93793;
L_2C93793:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2u);
    TS8((uint32_t)(esi + ecx + 0x25u), (uint8_t)((uint8_t)0xAu));
    if (!f.zf) goto L_2C937D2;
    goto L_2C937AD;
L_2C937AD:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x26u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2C937D2;
    goto L_2C937B8;
L_2C937B8:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C937D2;
    goto L_2C937BE;
L_2C937BE:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3u);
    TS8((uint32_t)(esi + ecx + 0x26u), (uint8_t)((uint8_t)0xAu));
L_2C937D2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98010u)); esp -= 4; M32(esp) = 0x2C937E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C93B67;
    goto L_2C937EF;
L_2C937EF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2C93B67;
    goto L_2C937FA;
L_2C937FA:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_2C93B67;
    goto L_2C93803;
L_2C93803:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ecx, &f));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2C939F9;
    goto L_2C93815;
L_2C93815:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x2u, &f);
    if (f.zf) goto L_2C93A33;
    goto L_2C9381F;
L_2C9381F:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C9382D;
    goto L_2C93823;
L_2C93823:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_2C9382D;
    goto L_2C93828;
L_2C93828:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x4u), &f)));
    goto L_2C93830;
L_2C9382D:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFBu), &f)));
L_2C93830:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_2C93917;
    goto L_2C93846;
L_2C93846:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1Au, &f);
    if (f.zf) goto L_2C93902;
    goto L_2C93853;
L_2C93853:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (f.zf) goto L_2C93863;
    goto L_2C93857;
L_2C93857:
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_2C938F4;
L_2C93863:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_2C93883;
    goto L_2C9386B;
L_2C9386B:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_2C9387E;
    goto L_2C93873;
L_2C93873:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_2C93879:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xAu));
    goto L_2C938F3;
L_2C9387E:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_2C938F0;
L_2C93883:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98010u)); esp -= 4; M32(esp) = 0x2C9389Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C938AB;
    goto L_2C938A1;
L_2C938A1:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C938A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C938F0;
    goto L_2C938AB;
L_2C938AB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C938F0;
    goto L_2C938B1;
L_2C938B1:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_2C938CE;
    goto L_2C938BA;
L_2C938BA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2C93879;
    goto L_2C938C0;
L_2C938C0:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    TS8((uint32_t)(esi + eax + 0x5u), (uint8_t)(((uint8_t)ecx)));
    goto L_2C938F3;
L_2C938CE:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.zf) goto L_2C938D9;
    goto L_2C938D3;
L_2C938D3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2C93879;
    goto L_2C938D9;
L_2C938D9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C938E7u; SPILL(); f_2C8E598(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2C938F4;
    goto L_2C938F0;
L_2C938F0:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xDu));
L_2C938F3:
    ebx = (uint32_t)(inc32(ebx, &f));
L_2C938F4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.cf) goto L_2C93846;
    goto L_2C93900;
L_2C93900:
    goto L_2C93917;
L_2C93902:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C93912;
    goto L_2C9390D;
L_2C9390D:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x2u), &f)));
    goto L_2C93917;
L_2C93912:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_2C93917:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_2C939F9;
    goto L_2C93929;
L_2C93929:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C939F9;
    goto L_2C93931;
L_2C93931:
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.sf) goto L_2C9393E;
    goto L_2C93938;
L_2C93938:
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2C939C4;
L_2C9393E:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_2C93955;
L_2C93946:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C9395E;
    goto L_2C9394B;
L_2C9394B:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.cf) goto L_2C9395E;
    goto L_2C93950;
L_2C93950:
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    eax = (uint32_t)(inc32(eax, &f));
L_2C93955:
    (void)sub8(TL8((uint32_t)(ecx + 0x2CC4CE0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C93946;
    goto L_2C9395E;
L_2C9395E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x2CC4CE0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C9397B;
    goto L_2C9396E;
L_2C9396E:
    esp -= 4; M32(esp) = 0x2C93973u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    goto L_2C939F5;
L_2C9397B:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2C93984;
    goto L_2C93980;
L_2C93980:
    ebx = (uint32_t)(add32(ebx, eax, &f));
    goto L_2C939C4;
L_2C93984:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + esi + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_2C939B2;
    goto L_2C9398D;
L_2C9398D:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx + esi + 0x5u), (uint8_t)(((uint8_t)edx)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_2C939A0;
    goto L_2C93997;
L_2C93997:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + ecx + 0x25u), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_2C939A0:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2C939AE;
    goto L_2C939A5;
L_2C939A5:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + ecx + 0x26u), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_2C939AE:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    goto L_2C939C4;
L_2C939B2:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C939C1u; SPILL(); f_2C8E598(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2C939C4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98048u)); esp -= 4; M32(esp) = 0x2C939E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C93A1C;
    goto L_2C939E8;
L_2C939E8:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C939EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C939EE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C939F4u; SPILL(); f_2C81081(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C939F5:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0xFFFFFFFFu), &f));
L_2C939F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_2C93A08;
    goto L_2C93A01;
L_2C93A01:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93A07u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C93A08:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2C93B9F;
    goto L_2C93A14;
L_2C93A14:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_2C93B9F;
L_2C93A1C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    TS32((uint32_t)(esi + edx + 0x30u), (uint32_t)(ecx));
    goto L_2C939F9;
L_2C93A33:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C93A42;
    goto L_2C93A37;
L_2C93A37:
    (void)sub16(TL16((uint32_t)(ebx)), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_2C93A42;
    goto L_2C93A3D;
L_2C93A3D:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x4u), &f)));
    goto L_2C93A45;
L_2C93A42:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFBu), &f)));
L_2C93A45:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_2C93B5C;
    goto L_2C93A5B;
L_2C93A5B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0x1Au, &f);
    if (f.zf) goto L_2C93B43;
    goto L_2C93A6A;
L_2C93A6A:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if (f.zf) goto L_2C93A80;
    goto L_2C93A6F;
L_2C93A6F:
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)ecx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_2C93B35;
L_2C93A80:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2C93AA8;
    goto L_2C93A8A;
L_2C93A8A:
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_2C93AA0;
    goto L_2C93A93;
L_2C93A93:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_2C93A99:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    goto L_2C93B2E;
L_2C93AA0:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_2C93B2C;
L_2C93AA8:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98010u)); esp -= 4; M32(esp) = 0x2C93AC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C93AD1;
    goto L_2C93AC7;
L_2C93AC7:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C93ACDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C93B2C;
    goto L_2C93AD1;
L_2C93AD1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C93B2C;
    goto L_2C93AD7;
L_2C93AD7:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_2C93B08;
    goto L_2C93AE0;
L_2C93AE0:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_2C93A99;
    goto L_2C93AE7;
L_2C93AE7:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS8((uint32_t)(esi + eax + 0x5u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    TS8((uint32_t)(esi + eax + 0x25u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + eax + 0x26u), (uint8_t)((uint8_t)0xAu));
    goto L_2C93B32;
L_2C93B08:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.zf) goto L_2C93B14;
    goto L_2C93B0D;
L_2C93B0D:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_2C93A99;
    goto L_2C93B14;
L_2C93B14:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93B22u; SPILL(); f_2C8E598(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_2C93B35;
    goto L_2C93B2C;
L_2C93B2C:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
L_2C93B2E:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
L_2C93B32:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_2C93B35:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.cf) goto L_2C93A5B;
    goto L_2C93B41;
L_2C93B41:
    goto L_2C93B5C;
L_2C93B43:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(esi + ecx + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C93B53;
    goto L_2C93B4E;
L_2C93B4E:
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | (uint8_t)0x2u), &f)));
    goto L_2C93B5C;
L_2C93B53:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_2C93B5C:
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_2C939F9;
L_2C93B67:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C93B6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2C93B8B;
    goto L_2C93B74;
L_2C93B74:
    esp -= 4; M32(esp) = 0x2C93B79u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C93B84u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_2C939F5;
L_2C93B8B:
    (void)sub32(eax, (uint32_t)0x6Du, &f);
    if (!f.zf) goto L_2C939EE;
    goto L_2C93B94;
L_2C93B94:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    goto L_2C939F9;
L_2C93B9D:
    eax = (uint32_t)(logic32(0, &f));
L_2C93B9F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C93BA0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C93BA1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C93BA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93BA4:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFE70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93BB0u; SPILL(); f_2C83230(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2C93BD3;
    goto L_2C93BB8;
L_2C93BB8:
    esp -= 4; M32(esp) = 0x2C93BBDu; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C93BC5u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2C93BCB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C93C89;
L_2C93BD3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2C93BDF;
    goto L_2C93BD7;
L_2C93BD7:
    (void)sub32(ebx, TL32((uint32_t)(0x2CDE90Cu)), &f);
    if (f.cf) goto L_2C93BF9;
    goto L_2C93BDF;
L_2C93BDF:
    esp -= 4; M32(esp) = 0x2C93BE4u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C93BECu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2C93BF2:
    esp -= 4; M32(esp) = 0x2C93BF7u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C93BCB;
L_2C93BF9:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2C93BDF;
    goto L_2C93C19;
L_2C93C19:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x10u)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    if (!f.zf) goto L_2C93C3B;
    goto L_2C93C26;
L_2C93C26:
    esp -= 4; M32(esp) = 0x2C93C2Bu; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C93C33u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_2C93BF2;
L_2C93C3B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93C41u; SPILL(); f_2C932B6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C93C63;
    goto L_2C93C4F;
L_2C93C4F:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93C5Bu; SPILL(); f_2C935ED(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2C93C7A;
L_2C93C63:
    esp -= 4; M32(esp) = 0x2C93C68u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C93C73u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2C93C7A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C93C86u; SPILL(); f_2C93C92(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2C93C89:
    esp -= 4; M32(esp) = 0x2C93C8Eu; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C93C8F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93C8F:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93C98u; SPILL(); f_2C93355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C93C92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93C92:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93C98u; SPILL(); f_2C93355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C93C9A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93C9A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93CAAu; SPILL(); f_2C8F12D(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_2C93CCE;
    goto L_2C93CB5;
L_2C93CB5:
    esp -= 4; M32(esp) = 0x2C93CBAu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2C93CC0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
L_2C93CC4:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2C93E0B;
L_2C93CCE:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C93CDF;
    goto L_2C93CD2;
L_2C93CD2:
    esp -= 4; M32(esp) = 0x2C93CD7u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_2C93CC0;
L_2C93CDF:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C93CFA;
    goto L_2C93CE3;
L_2C93CE3:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2C93D7C;
    goto L_2C93CEF;
L_2C93CEF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_2C93CFA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_2C93D44;
    goto L_2C93D18;
L_2C93D18:
    esp -= 4; M32(esp) = 0x2C93D1Du; SPILL(); f_2C8EF77(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_2C93D30;
    goto L_2C93D24;
L_2C93D24:
    esp -= 4; M32(esp) = 0x2C93D29u; SPILL(); f_2C8EF77(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_2C93D3D;
    goto L_2C93D30;
L_2C93D30:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93D38u; SPILL(); f_2C8EF21(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C93D44;
    goto L_2C93D3D;
L_2C93D3D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93D43u; SPILL(); f_2C8EED8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C93D44:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x108u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2C93DD5;
    goto L_2C93D52;
L_2C93D52:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C93D87;
    goto L_2C93D6A;
L_2C93D6A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93D74u; SPILL(); f_2C8EE04(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2C93DCA;
L_2C93D7C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_2C93CC4;
L_2C93D87:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C93DAA;
    goto L_2C93D8F;
L_2C93D8F:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C93DAA;
    goto L_2C93D94;
L_2C93D94:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx*4 + 0x2CDE920u)), &f));
    goto L_2C93DAF;
L_2C93DAA:
    eax = (uint32_t)((uint32_t)0x2CC43E0u);
L_2C93DAF:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2C93DCA;
    goto L_2C93DB5;
L_2C93DB5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93DC0u; SPILL(); f_2C8E61D(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C93DF7;
    goto L_2C93DCA;
L_2C93DCA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    goto L_2C93DF2;
L_2C93DD5:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)ebx));
    esp -= 4; M32(esp) = 0x2C93DECu; SPILL(); f_2C8EE04(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2C93DF2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (f.zf) goto L_2C93E02;
    goto L_2C93DF7;
L_2C93DF7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2C93E09;
L_2C93E02:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_2C93E09:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C93E0B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C93E0E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93E0E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C93E22u; SPILL(); f_2C7C7A4(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C93E4B;
    goto L_2C93E2B;
L_2C93E2B:
    esp -= 4; M32(esp) = 0x2C93E30u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C93E3Bu; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C93E47;
    goto L_2C93E40;
L_2C93E40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C93E47:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C93EBB;
L_2C93E4B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2C93E8E;
    goto L_2C93E54;
L_2C93E54:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93E5Du; SPILL(); f_2C7E110(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C93E9E;
L_2C93E61:
    edx = (uint32_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + esi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C93E85;
    goto L_2C93E6B;
L_2C93E6B:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C93EAC;
    goto L_2C93E72;
L_2C93E72:
    ecx = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_2C93E8D;
    goto L_2C93E82;
L_2C93E82:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2C93E9E;
L_2C93E85:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (f.zf) goto L_2C93E96;
    goto L_2C93E8D;
L_2C93E8D:
    eax = (uint32_t)(inc32(eax, &f));
L_2C93E8E:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2C93E61;
    goto L_2C93E96;
L_2C93E96:
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_2C93EAC;
    goto L_2C93E9E;
L_2C93E9E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C93EBA;
    goto L_2C93EA3;
L_2C93EA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2C93EBA;
L_2C93EAC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C93EB8;
    goto L_2C93EB1;
L_2C93EB1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C93EB8:
    eax = (uint32_t)(logic32(0, &f));
L_2C93EBA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C93EBB:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C93EBE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93EBE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93ED0u; SPILL(); f_2C93E0E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C93ED5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C93ED5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C93EF7;
    goto L_2C93EE2;
L_2C93EE2:
    esp -= 4; M32(esp) = 0x2C93EE7u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C93EF2u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C93FFD;
L_2C93EF7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2C93FFD;
    goto L_2C93F02;
L_2C93F02:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C93FFD;
    goto L_2C93F0A;
L_2C93F0A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C93F19;
    goto L_2C93F0E;
L_2C93F0E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_2C93FFD;
L_2C93F19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_2C93F2F;
    goto L_2C93F26;
L_2C93F26:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93F2Cu; SPILL(); f_2C8EED8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C93F34;
L_2C93F2F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C93F34:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93F40u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93F47u; SPILL(); f_2C93BA4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C93FEC;
    goto L_2C93F55;
L_2C93F55:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2C93FEC;
    goto L_2C93F5E;
L_2C93F5E:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C93FEC;
    goto L_2C93F67;
L_2C93F67:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_2C93FBE;
    goto L_2C93F6D;
L_2C93F6D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93F73u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C93FA9;
    goto L_2C93F79;
L_2C93F79:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93F7Fu; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C93FA9;
    goto L_2C93F85;
L_2C93F85:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C93F8Cu; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esp -= 4; M32(esp) = 0x2C93F9Cu; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_2C93FAE;
L_2C93FA9:
    eax = (uint32_t)((uint32_t)0x2CC43E0u);
L_2C93FAE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x82u, &f);
    if (!f.zf) goto L_2C93FBE;
    goto L_2C93FB7;
L_2C93FB7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x2000u), &f)));
L_2C93FBE:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x200u, &f);
    if (!f.zf) goto L_2C93FDC;
    goto L_2C93FC7;
L_2C93FC7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C93FDC;
    goto L_2C93FCE;
L_2C93FCE:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (!f.zf) goto L_2C93FDC;
    goto L_2C93FD5;
L_2C93FD5:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1000u));
L_2C93FDC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFEu, &f)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2C94002;
L_2C93FEC:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | eax), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_2C93FFD:
    eax = (uint32_t)((uint32_t)0xFFFFu);
L_2C94002:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_2C9406A;
    goto L_2C9401D;
L_2C9401D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C9402C:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_2C9405B;
    goto L_2C94034;
L_2C94034:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2C9405B;
    goto L_2C94038;
L_2C94038:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_2C94048;
    goto L_2C94042;
L_2C94042:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_2C94048;
    goto L_2C94046;
L_2C94046:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_2C94048:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_2C94052;
    goto L_2C9404C;
L_2C9404C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_2C94052;
    goto L_2C94050;
L_2C94050:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_2C94052:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_2C94061;
    goto L_2C94056;
L_2C94056:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2C9402C;
    goto L_2C9405B;
L_2C9405B:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2C9406A;
    goto L_2C94061;
L_2C94061:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_2C9406A;
    goto L_2C94068;
L_2C94068:
    ecx = (uint32_t)(neg32(ecx, &f));
L_2C9406A:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C94071(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94071:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB5ECCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9800Cu)); esp -= 4; M32(esp) = 0x2C9408Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CC4DE0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C94090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94090:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC4DE0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C940A6;
    goto L_2C9409A;
L_2C9409A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C940A6;
    goto L_2C9409F;
L_2C9409F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9805Cu)); esp -= 4; M32(esp) = 0x2C940A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C940A6:
    esp += 4; SPILL(); return;
}

void f_2C940A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C940A7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C940CC;
    goto L_2C940B8;
L_2C940B8:
    esp -= 4; M32(esp) = 0x2C940BDu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C940C8u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    goto L_2C94110;
L_2C940CC:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2C9410A;
    goto L_2C940D2;
L_2C940D2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C940D8u; SPILL(); f_2C9345A(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C940E0u; SPILL(); f_2C943C1(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C940E6u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C940ECu; SPILL(); f_2C942FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2C940F8;
    goto L_2C940F3;
L_2C940F3:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C9410A;
L_2C940F8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C9410A;
    goto L_2C940FF;
L_2C940FF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94105u; SPILL(); f_2C10CE0(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x1Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C9410A:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(edi);
L_2C94110:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94114(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94114:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFE90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94120u; SPILL(); f_2C83230(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C94147;
    goto L_2C94132;
L_2C94132:
    esp -= 4; M32(esp) = 0x2C94137u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C94142u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C94154;
L_2C94147:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C9415A;
    goto L_2C9414D;
L_2C9414D:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
L_2C94151:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2C94154:
    esp -= 4; M32(esp) = 0x2C94159u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C9415A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94160u; SPILL(); f_2C8F04F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9416Bu; SPILL(); f_2C940A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C9417Bu; SPILL(); f_2C94180(c); RELOAD();
    goto L_2C94151;
}

void f_2C9417D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9417D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94186u; SPILL(); f_2C8F0C2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94180:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94186u; SPILL(); f_2C8F0C2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94188(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94188:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFEB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94194u; SPILL(); f_2C83230(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2C941AF;
    goto L_2C9419C;
L_2C9419C:
    esp -= 4; M32(esp) = 0x2C941A1u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2C941A7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C94250;
L_2C941AF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2C941BB;
    goto L_2C941B3;
L_2C941B3:
    (void)sub32(ebx, TL32((uint32_t)(0x2CDE90Cu)), &f);
    if (f.cf) goto L_2C941CD;
    goto L_2C941BB;
L_2C941BB:
    esp -= 4; M32(esp) = 0x2C941C0u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C941CBu; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C941A7;
L_2C941CD:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2C941BB;
    goto L_2C941ED;
L_2C941ED:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C941F3u; SPILL(); f_2C932B6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C94232;
    goto L_2C94201;
L_2C94201:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94207u; SPILL(); f_2C9324D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98008u)); esp -= 4; M32(esp) = 0x2C9420Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C9421E;
    goto L_2C94213;
L_2C94213:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C94219u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2C94222;
L_2C9421E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
L_2C94222:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C94241;
    goto L_2C94228;
L_2C94228:
    esp -= 4; M32(esp) = 0x2C9422Du; SPILL(); f_2C8106E(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2C94232:
    esp -= 4; M32(esp) = 0x2C94237u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2C94241:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C9424Du; SPILL(); f_2C94259(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2C94250:
    esp -= 4; M32(esp) = 0x2C94255u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C94256(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94256:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9425Fu; SPILL(); f_2C93355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94259(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94259:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9425Fu; SPILL(); f_2C93355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94261(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94261:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94271u; SPILL(); f_2C9324D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C942C7;
    goto L_2C94277;
L_2C94277:
    eax = (uint32_t)(TL32((uint32_t)(0x2CDE920u)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C9428A;
    goto L_2C94281;
L_2C94281:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x84u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C94295;
    goto L_2C9428A;
L_2C9428A:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2C942AB;
    goto L_2C9428F;
L_2C9428F:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x44u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C942AB;
    goto L_2C94295;
L_2C94295:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9429Cu; SPILL(); f_2C9324D(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C942A5u; SPILL(); f_2C9324D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C942C7;
    goto L_2C942AB;
L_2C942AB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C942B1u; SPILL(); f_2C9324D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9805Cu)); esp -= 4; M32(esp) = 0x2C942B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C942C7;
    goto L_2C942BD;
L_2C942BD:
    { uint32_t t_ = TL32((uint32_t)(0x2C9808Cu)); esp -= 4; M32(esp) = 0x2C942C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    goto L_2C942C9;
L_2C942C7:
    edi = (uint32_t)(logic32(0, &f));
L_2C942C9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C942CFu; SPILL(); f_2C931C7(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2CDE920u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C942F7;
    goto L_2C942EB;
L_2C942EB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C942F1u; SPILL(); f_2C81081(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C942F9;
L_2C942F7:
    eax = (uint32_t)(logic32(0, &f));
L_2C942F9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C942FD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C942FD:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFED0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94309u; SPILL(); f_2C83230(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2C9432C;
    goto L_2C94311;
L_2C94311:
    esp -= 4; M32(esp) = 0x2C94316u; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C9431Eu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2C94324:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C943B0;
L_2C9432C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2C94338;
    goto L_2C94330;
L_2C94330:
    (void)sub32(ebx, TL32((uint32_t)(0x2CDE90Cu)), &f);
    if (f.cf) goto L_2C94352;
    goto L_2C94338;
L_2C94338:
    esp -= 4; M32(esp) = 0x2C9433Du; SPILL(); f_2C8106E(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2C94345u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2C94350u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C94324;
L_2C94352:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2C94338;
    goto L_2C94372;
L_2C94372:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94378u; SPILL(); f_2C932B6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C94392;
    goto L_2C94386;
L_2C94386:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9438Cu; SPILL(); f_2C94261(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2C943A1;
L_2C94392:
    esp -= 4; M32(esp) = 0x2C94397u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2C943A1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C943ADu; SPILL(); f_2C943B9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2C943B0:
    esp -= 4; M32(esp) = 0x2C943B5u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C943B6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C943B6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C943BFu; SPILL(); f_2C93355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C943B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C943B9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C943BFu; SPILL(); f_2C93355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C943C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C943C1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2C943EF;
    goto L_2C943D1;
L_2C943D1:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2C943EF;
    goto L_2C943D5;
L_2C943D5:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C943DDu; SPILL(); f_2C10CE0(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0xFFFFFBF7u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_2C943EF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C943F2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C943F2:
    { SPILL(); rt_call(c, M32(0x2C98030u)); return; }
}

void f_2C943F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C943F8:
    { SPILL(); rt_call(c, M32(0x2C98124u)); return; }
}

void f_2C943FE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C943FE:
    { SPILL(); rt_call(c, M32(0x2C98120u)); return; }
}

void f_2C94404(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94404:
    { SPILL(); rt_call(c, M32(0x2C9811Cu)); return; }
}

void f_2C94410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94410:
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
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x2CB6010u));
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

void f_2C94480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94480:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C944AA;
    goto L_2C9448E;
L_2C9448E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2C94490:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C944A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2C94490;
    goto L_2C944A9;
L_2C944A9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C944AA:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)(edi));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ebx + 0x1Au), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C944C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C944C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C944DF;
    goto L_2C944CA;
L_2C944CA:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CDD88Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C944DF;
    goto L_2C944D4;
L_2C944D4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB6254u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2C944DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2C944DF:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C94480(c); return; }
}

void f_2C944F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C944F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2C94502;
    goto L_2C944FB;
L_2C944FB:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2C94511;
L_2C94502:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C9450C;
    goto L_2C94506;
L_2C94506:
    (void)sub16(TL16((uint32_t)(esi + 0x1Au)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C94577;
    goto L_2C9450C;
L_2C9450C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x1Au)));
    eax = (uint32_t)(inc32(eax, &f));
L_2C94511:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C94536u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0xBu));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(~ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C9456B;
    goto L_2C94560;
L_2C94560:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    if (!f.zf) goto L_2C94560;
    goto L_2C9456B;
L_2C9456B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Au)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C94577:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if ((f.cf || f.zf)) goto L_2C94594;
    goto L_2C9458D;
L_2C9458D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C94594:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C945B2;
    goto L_2C9459B;
L_2C9459B:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    if (!f.zf) goto L_2C945A6;
    goto L_2C945A0;
L_2C945A0:
    (void)sub16(TL16((uint32_t)(esi + 0x1Au)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2C9458D;
    goto L_2C945A6;
L_2C945A6:
    esp -= 4; M32(esp) = 0x2C945ABu; SPILL(); f_2C944F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C9458D;
    goto L_2C945B2;
L_2C945B2:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C945C1;
    goto L_2C945BF;
L_2C945BF:
    ecx = (uint32_t)(edx);
L_2C945C1:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C945D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C945D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2C945E4;
    goto L_2C945DF;
L_2C945DF:
    eax = (uint32_t)((uint32_t)0x1u);
L_2C945E4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi + 0x18u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_2C945F5;
    goto L_2C945F0;
L_2C945F0:
    ecx = (uint32_t)((uint32_t)0x4u);
L_2C945F5:
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2C9461E;
    goto L_2C94619;
L_2C94619:
    eax = (uint32_t)((uint32_t)0x2CB6284u);
L_2C9461E:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C9463Cu; SPILL(); f_2C944F0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2C94650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94650:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C94675;
    goto L_2C9465A;
L_2C9465A:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    if (!f.zf) goto L_2C94669;
    goto L_2C9465F;
L_2C9465F:
    (void)sub16(TL16((uint32_t)(esi + 0x1Au)), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_2C94669;
    goto L_2C94665;
L_2C94665:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C94669:
    esp -= 4; M32(esp) = 0x2C9466Eu; SPILL(); f_2C944F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C94665;
    goto L_2C94675;
L_2C94675:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C94684;
    goto L_2C94682;
L_2C94682:
    ecx = (uint32_t)(edx);
L_2C94684:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94690:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x10u));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_2C946F3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C946F3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C94723;
    goto L_2C9470F;
L_2C9470F:
    esp -= 4; M32(esp) = 0x2C94714u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_2C94716:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2C9471Eu; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C9485D;
L_2C94723:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9472Cu; SPILL(); f_2C8772E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_2C94738;
    goto L_2C94733;
L_2C94733:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_2C9470F;
L_2C94738:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C94766;
    goto L_2C94744;
L_2C94744:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_2C9475F;
    goto L_2C9474B;
L_2C9474B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_2C94759;
    goto L_2C94751;
L_2C94751:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C94759;
    goto L_2C94755;
L_2C94755:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_2C94759:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C9474B;
    goto L_2C9475F;
L_2C9475F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C9485F;
L_2C94766:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x100u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9477Fu; SPILL(); f_2C86641(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C947A2;
    goto L_2C9478B;
L_2C9478B:
    esp -= 4; M32(esp) = 0x2C94790u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_2C94796:
    esp -= 4; M32(esp) = 0x2C9479Bu; SPILL(); f_2C8105B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2C9485F;
L_2C947A2:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.cf) goto L_2C947B6;
    goto L_2C947A7;
L_2C947A7:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2C947AFu; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_2C94716;
L_2C947B6:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C947FF;
    goto L_2C947BA;
L_2C947BA:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_2C947FF;
    goto L_2C947C6;
L_2C947C6:
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_2C947E3;
    goto L_2C947D0;
L_2C947D0:
    esp -= 4; M32(esp) = 0x2C947D5u; SPILL(); f_2C7EBC0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C947F7;
    goto L_2C947DB;
L_2C947DB:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_2C947F4;
L_2C947E3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C947E9u; SPILL(); f_2C10CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C947F7;
    goto L_2C947EE;
L_2C947EE:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_2C947F4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_2C947F7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_2C94803;
L_2C947FF:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
L_2C94803:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C94816;
    goto L_2C94809;
L_2C94809:
    esp -= 4; M32(esp) = 0x2C9480Eu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    goto L_2C94796;
L_2C94816:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9482Eu; SPILL(); f_2C86641(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C94848;
    goto L_2C94835;
L_2C94835:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94841u; SPILL(); f_2C8436A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(eax);
    goto L_2C94854;
L_2C94848:
    esp -= 4; M32(esp) = 0x2C9484Du; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
L_2C94854:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9485Cu; SPILL(); f_2C7C82B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C9485D:
    eax = (uint32_t)(esi);
L_2C9485F:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C9486Fu; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C94871(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94871:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C94884u; SPILL(); f_2C7C7A4(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94893u; SPILL(); f_2C946F3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C948A3;
    goto L_2C9489C;
L_2C9489C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C948A3:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C94902(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94902:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C94916u; SPILL(); f_2C7C7A4(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C94943;
    goto L_2C9491D;
L_2C9491D:
    esp -= 4; M32(esp) = 0x2C94922u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C9492Du; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C94939;
    goto L_2C94932;
L_2C94932:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C94939:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2C94A02;
L_2C94943:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C94972;
    goto L_2C9494B;
L_2C9494B:
    esp -= 4; M32(esp) = 0x2C94950u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C9495Bu; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C94968;
    goto L_2C94961;
L_2C94961:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C94968:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2C94A01;
L_2C94972:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C949B8;
    goto L_2C9497C;
L_2C9497C:
    ebx = (uint32_t)(sub32(ebx, edi, &f));
L_2C9497E:
    eax = (uint32_t)(TL16((uint32_t)(ebx + edi)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_2C94994;
    goto L_2C94987;
L_2C94987:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_2C94994;
    goto L_2C9498C;
L_2C9498C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    esi = (uint32_t)(((uint16_t)eax));
    goto L_2C94996;
L_2C94994:
    esi = (uint32_t)(eax);
L_2C94996:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_2C949A9;
    goto L_2C9499E;
L_2C9499E:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_2C949A9;
    goto L_2C949A3;
L_2C949A3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    eax = (uint32_t)(((uint16_t)eax));
L_2C949A9:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_2C949EB;
    goto L_2C949B1;
L_2C949B1:
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C9497E;
    goto L_2C949B6;
L_2C949B6:
    goto L_2C949EB;
L_2C949B8:
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C949C5u; SPILL(); f_2C7E7D4(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x2C949D8u; SPILL(); f_2C7E7D4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_2C949EB;
    goto L_2C949E6;
L_2C949E6:
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C949B8;
    goto L_2C949EB;
L_2C949EB:
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_2C94A01;
    goto L_2C949FA;
L_2C949FA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C94A01:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C94A02:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C94A05(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94A05:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2CCD710u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C94A7D;
    goto L_2C94A14;
L_2C94A14:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C94A32;
    goto L_2C94A1B;
L_2C94A1B:
    esp -= 4; M32(esp) = 0x2C94A20u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C94A2Bu; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2C94A8D;
L_2C94A32:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C94A1B;
    goto L_2C94A39;
L_2C94A39:
    esi = (uint32_t)(sub32(esi, ecx, &f));
L_2C94A3B:
    eax = (uint32_t)(TL16((uint32_t)(esi + ecx)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_2C94A51;
    goto L_2C94A44;
L_2C94A44:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_2C94A51;
    goto L_2C94A49;
L_2C94A49:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    goto L_2C94A53;
L_2C94A51:
    edx = (uint32_t)(eax);
L_2C94A53:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_2C94A66;
    goto L_2C94A5B;
L_2C94A5B:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_2C94A66;
    goto L_2C94A60;
L_2C94A60:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    eax = (uint32_t)(((uint16_t)eax));
L_2C94A66:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_2C94A73;
    goto L_2C94A6E;
L_2C94A6E:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C94A3B;
    goto L_2C94A73;
L_2C94A73:
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    goto L_2C94A8D;
L_2C94A7D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94A8Au; SPILL(); f_2C94902(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C94A8D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94A90:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.zf) goto L_2C94B71;
    goto L_2C94AA5;
L_2C94AA5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C94AC6;
    goto L_2C94AAC;
L_2C94AAC:
    esp -= 4; M32(esp) = 0x2C94AB1u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C94ABCu; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2C94B71;
L_2C94AC6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C94AAC;
    goto L_2C94ACD;
L_2C94ACD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C94AD9u; SPILL(); f_2C7C7A4(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C94B23;
    goto L_2C94AE2;
L_2C94AE2:
    ebx = (uint32_t)(sub32(ebx, edi, &f));
L_2C94AE4:
    eax = (uint32_t)(TL16((uint32_t)(ebx + edi)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_2C94AFA;
    goto L_2C94AED;
L_2C94AED:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_2C94AFA;
    goto L_2C94AF2;
L_2C94AF2:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    esi = (uint32_t)(((uint16_t)eax));
    goto L_2C94AFC;
L_2C94AFA:
    esi = (uint32_t)(eax);
L_2C94AFC:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_2C94B0F;
    goto L_2C94B04;
L_2C94B04:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_2C94B0F;
    goto L_2C94B09;
L_2C94B09:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    eax = (uint32_t)(((uint16_t)eax));
L_2C94B0F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    if (f.zf) goto L_2C94B5B;
    goto L_2C94B17;
L_2C94B17:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_2C94B5B;
    goto L_2C94B1C;
L_2C94B1C:
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C94AE4;
    goto L_2C94B21;
L_2C94B21:
    goto L_2C94B5B;
L_2C94B23:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94B30u; SPILL(); f_2C7E7D4(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94B40u; SPILL(); f_2C7E7D4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(((uint16_t)eax));
    if (f.zf) goto L_2C94B5B;
    goto L_2C94B51;
L_2C94B51:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_2C94B5B;
    goto L_2C94B56;
L_2C94B56:
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C94B23;
    goto L_2C94B5B;
L_2C94B5B:
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_2C94B71;
    goto L_2C94B6A;
L_2C94B6A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C94B71:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C94B75(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94B75:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2CCD710u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C94BFD;
    goto L_2C94B84;
L_2C94B84:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.zf) goto L_2C94C10;
    goto L_2C94B8F;
L_2C94B8F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C94BAD;
    goto L_2C94B96;
L_2C94B96:
    esp -= 4; M32(esp) = 0x2C94B9Bu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C94BA6u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2C94C10;
L_2C94BAD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C94B96;
    goto L_2C94BB4;
L_2C94BB4:
    esi = (uint32_t)(sub32(esi, ecx, &f));
L_2C94BB6:
    eax = (uint32_t)(TL16((uint32_t)(esi + ecx)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_2C94BCC;
    goto L_2C94BBF;
L_2C94BBF:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_2C94BCC;
    goto L_2C94BC4;
L_2C94BC4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    goto L_2C94BCE;
L_2C94BCC:
    edx = (uint32_t)(eax);
L_2C94BCE:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_2C94BE1;
    goto L_2C94BD6;
L_2C94BD6:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_2C94BE1;
    goto L_2C94BDB;
L_2C94BDB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    eax = (uint32_t)(((uint16_t)eax));
L_2C94BE1:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    if (f.zf) goto L_2C94BF3;
    goto L_2C94BE9;
L_2C94BE9:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_2C94BF3;
    goto L_2C94BEE;
L_2C94BEE:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C94BB6;
    goto L_2C94BF3;
L_2C94BF3:
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    goto L_2C94C10;
L_2C94BFD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C94C0Du; SPILL(); f_2C94A90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2C94C10:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94C20:
    (void)sub32(TL32((uint32_t)(0x2CDE904u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C94CAF;
    goto L_2C94C2D;
L_2C94C2D:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_2C94C54;
    goto L_2C94C45;
L_2C94C45:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_2C94C54:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_2C94CAF;
    goto L_2C94C5A;
L_2C94C5A:
    goto L_2C95348;
L_2C94CAF:
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    esp -= 4; M32(esp) = 0x2C94CB8u; SPILL(); f_2C95935(c); RELOAD();
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    if (f.zf) goto L_2C94D2C;
    goto L_2C94CBF;
L_2C94CBF:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C94CCC;
    goto L_2C94CC7;
L_2C94CC7:
    esp -= 4; M32(esp) = 0x2C94CCCu; SPILL(); f_2C95905(c); RELOAD();
L_2C94CCC:
    (void)sub32(eax, (uint32_t)0x3FF00000u, &f);
    if (!f.cf) goto L_2C94D00;
    goto L_2C94CD3;
L_2C94CD3:
    fpush(c, 1.0);
    ST(0) = ST(0) + ST(1);
    fpush(c, 1.0);
    ST(0) = ST(0) - ST(2);
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
L_2C94CE3:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94CF0;
L_2C94CF0:
    edx = (uint32_t)((uint32_t)0xDu);
    ecx = (uint32_t)((uint32_t)(0x2CC5450u));
    goto L_2C9599B;
L_2C94D00:
    if ((!f.cf && !f.zf)) goto L_2C94D3A;
    goto L_2C94D02;
L_2C94D02:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_2C94D3A;
    goto L_2C94D13;
L_2C94D13:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_2C94D21;
    goto L_2C94D1D;
L_2C94D1D:
    fpush(c, M_PI);
    goto L_2C94CE3;
L_2C94D21:
    fpush(c, 0.0);
    goto L_2C94CE3;
L_2C94D25:
    esp -= 4; M32(esp) = 0x2C94D2Au; SPILL(); f_2C9591C(c); RELOAD();
    goto L_2C94D47;
L_2C94D2C:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_2C94D25;
    goto L_2C94D33;
L_2C94D33:
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C94D25;
    goto L_2C94D3A;
L_2C94D3A:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB5620u)));
    eax = (uint32_t)((uint32_t)0x1u);
L_2C94D47:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94D54;
L_2C94D54:
    edx = (uint32_t)((uint32_t)0xDu);
    ecx = (uint32_t)((uint32_t)(0x2CC5450u));
    esp -= 4; M32(esp) = 0x2C94D64u; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95348:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[4].q[0] = M64((uint32_t)(0x2CB7AB0u));
    c->xmm[3].q[0] = M64((uint32_t)(0x2CB7AC0u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB7AB8u));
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
    if (!f.cf) goto L_2C95476;
    goto L_2C953A0;
L_2C953A0:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFB00u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx*2 + 0x2CB71F0u));
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x2CB62F0u)));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] / c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB7A68u));
    c->xmm[5].q[0] = M64((uint32_t)(0x2CB7A58u));
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    c->xmm[2].q[0] >>= 63; c->xmm[2].q[1] >>= 63;
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[2].q[0] <<= 63; c->xmm[2].q[1] <<= 63;
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    c->xmm[6].q[0] = M64((uint32_t)(0x2CB7A60u));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB79F0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] -= s_.d[k_]; }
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
L_2C95476:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BBu, &f));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (!f.cf) goto L_2C955B1;
    goto L_2C95484;
L_2C95484:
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
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(edx*4 + 0x2CB71F0u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[2].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[7].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A00u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[7].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x2CB7A58u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB7A68u));
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB7A60u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx*8 + 0x2CB62F0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] += s_.d[k_]; }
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
L_2C955B1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3BBBu, &f));
    (void)sub32(eax, (uint32_t)0x3800u, &f);
    if (!f.cf) goto L_2C95651;
    goto L_2C955C1;
L_2C955C1:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A70u)));
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[1] = s_.q[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A80u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A90u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x2CB79F0u)));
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
L_2C95651:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BFCu, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_2C95753;
    goto L_2C9565F;
L_2C9565F:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB7AB0u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = M64((uint32_t)(0x2CB7AC8u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A70u)));
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[4].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A80u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A90u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[1]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[1]; }
    c->xmm[4].d[0] = sqrt(c->xmm[4].d[0]);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    eax = (uint32_t)(c->xmm[0].w[3]);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x2CB7A30u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A00u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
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
L_2C95753:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEFCu, &f));
    (void)sub32(eax, (uint32_t)0x3FF00u, &f);
    if (f.cf) goto L_2C9584D;
    goto L_2C95763;
L_2C95763:
    ecx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[7].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)0x3FF00000u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C9580D;
    goto L_2C95788;
L_2C95788:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sbb32(ecx, (uint32_t)0x7FF00000u, &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2C95872;
    goto L_2C957B3;
L_2C957B3:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x7FF0u);
    c->xmm[1].w[3] = (uint16_t)edx;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x3Au);
L_2C957CE:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2C957F3u; SPILL(); f_2C89A60(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C9580D:
    edx = (uint32_t)(c->xmm[7].w[1]);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xFu, &f));
    edx = (uint32_t)(neg32(edx, &f));
    c->xmm[7].u[0] = edx; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB7A10u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB7A18u));
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C9584D:
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB79F0u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB79F8u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95872:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x3F0u);
    goto L_2C957CE;
L_2C9598E:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C95999;
    goto L_2C95996;
L_2C95996:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C95999:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C9599B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C959C3;
    goto L_2C959A5;
L_2C959A5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C959C0;
    goto L_2C959AB;
L_2C959AB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C959C0;
    goto L_2C959B4;
L_2C959B4:
    eax = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x2C959BEu; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C959C0:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C959C3:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94C60:
    (void)sub32(TL32((uint32_t)(0x2CDE904u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C94C9B;
    goto L_2C94C69;
L_2C94C69:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_2C94C90;
    goto L_2C94C81;
L_2C94C81:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_2C94C90:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_2C94C9B;
    goto L_2C94C96;
L_2C94C96:
    goto L_2C95330;
L_2C94C9B:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF64((uint32_t)(esp)) = ST(0);
    esp -= 4; M32(esp) = 0x2C94CA6u; SPILL(); f_2C95978(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C94CABu; SPILL(); f_2C94CB8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2C95330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    c->xmm[0].q[0] = M64((uint32_t)(esp)); c->xmm[0].q[1] = 0;
    esp -= 4; M32(esp) = 0x2C95346u; SPILL(); f_2C9534E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C94CB8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94CB8:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    if (f.zf) goto L_2C94D2C;
    goto L_2C94CBF;
L_2C94CBF:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C94CCC;
    goto L_2C94CC7;
L_2C94CC7:
    esp -= 4; M32(esp) = 0x2C94CCCu; SPILL(); f_2C95905(c); RELOAD();
L_2C94CCC:
    (void)sub32(eax, (uint32_t)0x3FF00000u, &f);
    if (!f.cf) goto L_2C94D00;
    goto L_2C94CD3;
L_2C94CD3:
    fpush(c, 1.0);
    ST(0) = ST(0) + ST(1);
    fpush(c, 1.0);
    ST(0) = ST(0) - ST(2);
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
L_2C94CE3:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94CF0;
L_2C94CF0:
    edx = (uint32_t)((uint32_t)0xDu);
    ecx = (uint32_t)((uint32_t)(0x2CC5450u));
    goto L_2C9599B;
L_2C94D00:
    if ((!f.cf && !f.zf)) goto L_2C94D3A;
    goto L_2C94D02;
L_2C94D02:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_2C94D3A;
    goto L_2C94D13;
L_2C94D13:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_2C94D21;
    goto L_2C94D1D;
L_2C94D1D:
    fpush(c, M_PI);
    goto L_2C94CE3;
L_2C94D21:
    fpush(c, 0.0);
    goto L_2C94CE3;
L_2C94D25:
    esp -= 4; M32(esp) = 0x2C94D2Au; SPILL(); f_2C9591C(c); RELOAD();
    goto L_2C94D47;
L_2C94D2C:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_2C94D25;
    goto L_2C94D33;
L_2C94D33:
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C94D25;
    goto L_2C94D3A;
L_2C94D3A:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB5620u)));
    eax = (uint32_t)((uint32_t)0x1u);
L_2C94D47:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94D54;
L_2C94D54:
    edx = (uint32_t)((uint32_t)0xDu);
    ecx = (uint32_t)((uint32_t)(0x2CC5450u));
    esp -= 4; M32(esp) = 0x2C94D64u; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C9598E:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C95999;
    goto L_2C95996;
L_2C95996:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C95999:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C9599B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C959C3;
    goto L_2C959A5;
L_2C959A5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C959C0;
    goto L_2C959AB;
L_2C959AB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C959C0;
    goto L_2C959B4;
L_2C959B4:
    eax = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x2C959BEu; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C959C0:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C959C3:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94D70:
    (void)sub32(TL32((uint32_t)(0x2CDE904u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C94DFF;
    goto L_2C94D7D;
L_2C94D7D:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_2C94DA4;
    goto L_2C94D95;
L_2C94D95:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_2C94DA4:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_2C94DFF;
    goto L_2C94DAA;
L_2C94DAA:
    goto L_2C95A98;
L_2C94DFF:
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    esp -= 4; M32(esp) = 0x2C94E08u; SPILL(); f_2C95935(c); RELOAD();
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    if (f.zf) goto L_2C94E7C;
    goto L_2C94E0F;
L_2C94E0F:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C94E1C;
    goto L_2C94E17;
L_2C94E17:
    esp -= 4; M32(esp) = 0x2C94E1Cu; SPILL(); f_2C95905(c); RELOAD();
L_2C94E1C:
    (void)sub32(eax, (uint32_t)0x3FF00000u, &f);
    if (!f.cf) goto L_2C94E4E;
    goto L_2C94E23;
L_2C94E23:
    fpush(c, 1.0);
    ST(0) = ST(0) + ST(1);
    fpush(c, 1.0);
    ST(0) = ST(0) - ST(2);
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
L_2C94E31:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94E3E;
L_2C94E3E:
    edx = (uint32_t)((uint32_t)0xEu);
    ecx = (uint32_t)((uint32_t)(0x2CC5460u));
    goto L_2C9599B;
L_2C94E4E:
    if ((!f.cf && !f.zf)) goto L_2C94E8A;
    goto L_2C94E50;
L_2C94E50:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_2C94E8A;
    goto L_2C94E61;
L_2C94E61:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB562Au)));
    if (f.zf) goto L_2C94E31;
    goto L_2C94E71;
L_2C94E71:
    ST(0) = -ST(0);
    goto L_2C94E31;
L_2C94E75:
    esp -= 4; M32(esp) = 0x2C94E7Au; SPILL(); f_2C9591C(c); RELOAD();
    goto L_2C94E97;
L_2C94E7C:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_2C94E75;
    goto L_2C94E83;
L_2C94E83:
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C94E75;
    goto L_2C94E8A;
L_2C94E8A:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB5620u)));
    eax = (uint32_t)((uint32_t)0x1u);
L_2C94E97:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94EA4;
L_2C94EA4:
    edx = (uint32_t)((uint32_t)0xEu);
    ecx = (uint32_t)((uint32_t)(0x2CC5460u));
    esp -= 4; M32(esp) = 0x2C94EB4u; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C9598E:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C95999;
    goto L_2C95996;
L_2C95996:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C95999:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C9599B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C959C3;
    goto L_2C959A5;
L_2C959A5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C959C0;
    goto L_2C959AB;
L_2C959AB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C959C0;
    goto L_2C959B4;
L_2C959B4:
    eax = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x2C959BEu; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C959C0:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C959C3:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95A98:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[4].q[0] = M64((uint32_t)(0x2CB92F0u));
    c->xmm[3].q[0] = M64((uint32_t)(0x2CB9300u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB92F8u));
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
    if (!f.cf) goto L_2C95BBE;
    goto L_2C95AF0;
L_2C95AF0:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFB00u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx*2 + 0x2CB8A60u));
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x2CB7B60u)));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] / c->xmm[6].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x2CB92A8u));
    c->xmm[5].q[0] = M64((uint32_t)(0x2CB9298u));
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    c->xmm[2].q[0] >>= 63; c->xmm[2].q[1] >>= 63;
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[2].q[0] <<= 63; c->xmm[2].q[1] <<= 63;
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    c->xmm[6].q[0] = M64((uint32_t)(0x2CB92A0u));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[1].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95BBE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BBu, &f));
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (!f.cf) goto L_2C95CE5;
    goto L_2C95BCC;
L_2C95BCC:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[7].b[k_] >> 7) << k_; m_; }));
    c->xmm[0].q[0] <<= 1; c->xmm[0].q[1] <<= 1;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB9290u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 1; c->xmm[0].q[1] >>= 1;
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2CB9300u));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[7].q[0] = c->xmm[3].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[3].q[0] <<= 2; c->xmm[3].q[1] <<= 2;
    edx = (uint32_t)(c->xmm[3].w[3]);
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFEC0u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(edx*4 + 0x2CB8A60u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2CB9260u)));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[2].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[7].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x2CB9298u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB92A8u));
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB92A0u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx*8 + 0x2CB7B60u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] -= s_.d[k_]; }
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[6].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[6].w[3] = (uint16_t)eax;
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95CE5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3BBBu, &f));
    (void)sub32(eax, (uint32_t)0x3800u, &f);
    if (!f.cf) goto L_2C95D5B;
    goto L_2C95CF1;
L_2C95CF1:
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92B0u)));
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[1] = s_.q[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92C0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92D0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95D5B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BFEu, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_2C95EB8;
    goto L_2C95D69;
L_2C95D69:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(c->xmm[7].w[3]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB9280u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB9280u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] = c->xmm[7].q[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2CB9300u));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[6].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[5].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[5].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[3].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92B0u)));
    { Xmm s_ = c->xmm[5]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[7].u[0] = s_.u[2]; c->xmm[7].u[1] = s_.u[3]; c->xmm[7].u[2] = s_.u[2]; c->xmm[7].u[3] = s_.u[3]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] + c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[6].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[3].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92E0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92C0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92D0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[6].q[0];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[5].d[k_] += s_.d[k_]; }
    c->xmm[2] = c->xmm[6];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2CB9260u)));
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[5].w[3] = (uint16_t)eax;
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95EB8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEFEu, &f));
    (void)sub32(eax, (uint32_t)0x3FF00u, &f);
    if (f.cf) goto L_2C95FBF;
    goto L_2C95EC8;
L_2C95EC8:
    ecx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[0].q[0] >>= 32; c->xmm[0].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[0].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)0x3FF00000u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C95F72;
    goto L_2C95EED;
L_2C95EED:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sbb32(ecx, (uint32_t)0x7FF00000u, &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2C95FA7;
    goto L_2C95F18;
L_2C95F18:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x7FF0u);
    c->xmm[1].w[3] = (uint16_t)edx;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x3Du);
L_2C95F33:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2C95F58u; SPILL(); f_2C89A60(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95F72:
    c->xmm[1].q[0] = M64((uint32_t)(0x2CB92F0u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB9260u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB9268u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95FA7:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x3F1u);
    goto L_2C95F33;
L_2C95FBF:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[7].q[0] = c->xmm[0].q[0];
    edx = (uint32_t)(c->xmm[0].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, (uint32_t)0x7FE0u, &f);
    if (f.cf) goto L_2C95FF2;
    goto L_2C95FE6;
L_2C95FE6:
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
L_2C95FF2:
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_2C94DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94DB0:
    (void)sub32(TL32((uint32_t)(0x2CDE904u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C94DEB;
    goto L_2C94DB9;
L_2C94DB9:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_2C94DE0;
    goto L_2C94DD1;
L_2C94DD1:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_2C94DE0:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_2C94DEB;
    goto L_2C94DE6;
L_2C94DE6:
    goto L_2C95A80;
L_2C94DEB:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF64((uint32_t)(esp)) = ST(0);
    esp -= 4; M32(esp) = 0x2C94DF6u; SPILL(); f_2C95978(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C94DFBu; SPILL(); f_2C94E08(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_2C95A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    c->xmm[0].q[0] = M64((uint32_t)(esp)); c->xmm[0].q[1] = 0;
    esp -= 4; M32(esp) = 0x2C95A96u; SPILL(); f_2C95A9E(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C94E08(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94E08:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    if (f.zf) goto L_2C94E7C;
    goto L_2C94E0F;
L_2C94E0F:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C94E1C;
    goto L_2C94E17;
L_2C94E17:
    esp -= 4; M32(esp) = 0x2C94E1Cu; SPILL(); f_2C95905(c); RELOAD();
L_2C94E1C:
    (void)sub32(eax, (uint32_t)0x3FF00000u, &f);
    if (!f.cf) goto L_2C94E4E;
    goto L_2C94E23;
L_2C94E23:
    fpush(c, 1.0);
    ST(0) = ST(0) + ST(1);
    fpush(c, 1.0);
    ST(0) = ST(0) - ST(2);
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
L_2C94E31:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94E3E;
L_2C94E3E:
    edx = (uint32_t)((uint32_t)0xEu);
    ecx = (uint32_t)((uint32_t)(0x2CC5460u));
    goto L_2C9599B;
L_2C94E4E:
    if ((!f.cf && !f.zf)) goto L_2C94E8A;
    goto L_2C94E50;
L_2C94E50:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_2C94E8A;
    goto L_2C94E61;
L_2C94E61:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB562Au)));
    if (f.zf) goto L_2C94E31;
    goto L_2C94E71;
L_2C94E71:
    ST(0) = -ST(0);
    goto L_2C94E31;
L_2C94E75:
    esp -= 4; M32(esp) = 0x2C94E7Au; SPILL(); f_2C9591C(c); RELOAD();
    goto L_2C94E97;
L_2C94E7C:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_2C94E75;
    goto L_2C94E83;
L_2C94E83:
    (void)sub32(M32((uint32_t)(esp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C94E75;
    goto L_2C94E8A;
L_2C94E8A:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB5620u)));
    eax = (uint32_t)((uint32_t)0x1u);
L_2C94E97:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94EA4;
L_2C94EA4:
    edx = (uint32_t)((uint32_t)0xEu);
    ecx = (uint32_t)((uint32_t)(0x2CC5460u));
    esp -= 4; M32(esp) = 0x2C94EB4u; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C9598E:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C95999;
    goto L_2C95996;
L_2C95996:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C95999:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C9599B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C959C3;
    goto L_2C959A5;
L_2C959A5:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C959C0;
    goto L_2C959AB;
L_2C959AB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C959C0;
    goto L_2C959B4;
L_2C959B4:
    eax = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x2C959BEu; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C959C0:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C959C3:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C94EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94EC0:
    (void)sub32(TL32((uint32_t)(0x2CDE904u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C94F54;
    goto L_2C94ECD;
L_2C94ECD:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_2C94EF4;
    goto L_2C94EE5;
L_2C94EE5:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_2C94EF4:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_2C94F54;
    goto L_2C94EFA;
L_2C94EFA:
    { SPILL(); f_2C96019(c); return; }
L_2C94F54:
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    esp -= 4; M32(esp) = 0x2C94F5Du; SPILL(); f_2C95935(c); RELOAD();
    ecx = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C94F71;
    goto L_2C94F6C;
L_2C94F6C:
    esp -= 4; M32(esp) = 0x2C94F71u; SPILL(); f_2C95905(c); RELOAD();
L_2C94F71:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FF00000u), &f));
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_2C95024;
    goto L_2C94F87;
L_2C94F87:
    esp -= 4; M32(esp) = 0x2C94F8Cu; SPILL(); f_2C95935(c); RELOAD();
    if (f.zf) goto L_2C95020;
    goto L_2C94F92;
L_2C94F92:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f);
    if (f.zf) goto L_2C95093;
    goto L_2C94F9D;
L_2C94F9D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    if (!f.zf) goto L_2C950FD;
    goto L_2C94FAA;
L_2C94FAA:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp -= 4; M32(esp) = 0x2C94FB1u; SPILL(); f_2C958F0(c); RELOAD();
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_2C94FB8;
    goto L_2C94FB6;
L_2C94FB6:
    ST(0) = -ST(0);
L_2C94FB8:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94FC5;
L_2C94FC5:
    ecx = (uint32_t)((uint32_t)(0x2CC5478u));
    edx = (uint32_t)((uint32_t)0x1Du);
    goto L_2C959D9;
L_2C94FD5:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94FE2;
L_2C94FE2:
    ecx = (uint32_t)((uint32_t)(0x2CC5478u));
    edx = (uint32_t)((uint32_t)0x1Du);
    esp -= 4; M32(esp) = 0x2C94FF2u; SPILL(); f_2C95890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C94FF4:
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x2C94FFDu; SPILL(); f_2C95935(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x16u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2C95007;
    goto L_2C95004;
L_2C95004:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2C9503A;
L_2C95007:
    ST(1) = ST(1) + ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2C94FD5;
L_2C95010:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0xEu)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2C95007;
    goto L_2C95017;
L_2C95017:
    ST(1) = ST(1) + ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x7u);
    goto L_2C94FD5;
L_2C95020:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2C9503A;
L_2C95024:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x10u))), &f));
    if (!f.zf) goto L_2C94FF4;
    goto L_2C95031;
L_2C95031:
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x2C9503Au; SPILL(); f_2C95935(c); RELOAD();
L_2C9503A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (!f.zf) goto L_2C95058;
    goto L_2C95052;
L_2C95052:
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_2C95010;
    goto L_2C95058;
L_2C95058:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C95017;
    goto L_2C9505C;
L_2C9505C:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    ecx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpu_env(c, (uint32_t)(ecx + 0x8u), 2);
    esp -= 4; M32(esp) = 0x2C95075u; SPILL(); f_2C96DC1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fpu_env(c, (uint32_t)(ecx + 0x8u), 3);
    fpush(c, MF64((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x74u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C9598E;
    goto L_2C95089;
L_2C95089:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2C94FD5;
L_2C95093:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_2C94F9D;
    goto L_2C950A6;
L_2C950A6:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x10u))), &f));
    if (f.zf) goto L_2C950F4;
    goto L_2C950B7;
L_2C950B7:
    esp -= 4; M32(esp) = 0x2C950BCu; SPILL(); f_2C95122(c); RELOAD();
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + 0xFu))) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(ecx >> 8)), (uint8_t)0x7u, &f)) << 8);
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x17u)) & (uint32_t)0x80u), &f);
    if (f.zf) goto L_2C950E3;
    goto L_2C950CD;
L_2C950CD:
    fpush(c, f80_load((uint32_t)(0x2CBCC70u)));
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2C950D9;
    goto L_2C950D7;
L_2C950D7:
    ST(0) = -ST(0);
L_2C950D9:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_2C94FD5;
L_2C950E3:
    fpush(c, 0.0);
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2C9598E;
    goto L_2C950ED;
L_2C950ED:
    ST(0) = -ST(0);
    goto L_2C9598E;
L_2C950F4:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_2C9598E;
L_2C950FD:
    { double v_ = ST(1); fpush(c, v_); }
    esp -= 4; M32(esp) = 0x2C95104u; SPILL(); f_2C95122(c); RELOAD();
    ST(0) = -ST(0);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C94FAA;
    goto L_2C9510E;
L_2C9510E:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB5620u)));
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2C94FD5;
L_2C9598E:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C95999;
    goto L_2C95996;
L_2C95996:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C95999:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C959D9:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    if (f.zf) goto L_2C95A2A;
    goto L_2C959ED;
L_2C959ED:
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_2C95A53;
    goto L_2C959F4;
L_2C959F4:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C95A28;
    goto L_2C959FE;
L_2C959FE:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_2C95A25;
    goto L_2C95A04;
L_2C95A04:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C95A25;
    goto L_2C95A0D;
L_2C95A0D:
    eax = (uint32_t)((uint32_t)0x8u);
L_2C95A12:
    (void)sub32(edx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_2C95A1E;
    goto L_2C95A17;
L_2C95A17:
    esp -= 4; M32(esp) = 0x2C95A1Cu; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95A1E:
    esp -= 4; M32(esp) = 0x2C95A23u; SPILL(); f_2C95890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95A25:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C95A28:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95A2A:
    fpush(c, MF64((uint32_t)(0x2CB7B2Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2CB7B1Cu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x4u);
    if (!f.cf) goto L_2C95A12;
    goto L_2C95A4B;
L_2C95A4B:
    ST(0) = ST(0) * MF64((uint32_t)(0x2CB7B3Cu));
    goto L_2C95A12;
L_2C95A53:
    fpush(c, MF64((uint32_t)(0x2CB7B24u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2CB7B14u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x3u);
    if ((f.cf || f.zf)) goto L_2C95A12;
    goto L_2C95A74;
L_2C95A74:
    ST(0) = ST(0) * MF64((uint32_t)(0x2CB7B34u));
    goto L_2C95A12;
}

void f_2C94F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94F00:
    (void)sub32(TL32((uint32_t)(0x2CDE904u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C94F3B;
    goto L_2C94F09;
L_2C94F09:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_2C94F30;
    goto L_2C94F21;
L_2C94F21:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_2C94F30:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_2C94F3B;
    goto L_2C94F36;
L_2C94F36:
    goto L_2C96000;
L_2C94F3B:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x8u)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esp -= 4; M32(esp) = 0x2C94F50u; SPILL(); f_2C94F5D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 4; SPILL(); return;
L_2C96000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C96017u; SPILL(); f_2C96019(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C94F5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C94F5D:
    ecx = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp)) = c->fpu_cw;
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C94F71;
    goto L_2C94F6C;
L_2C94F6C:
    esp -= 4; M32(esp) = 0x2C94F71u; SPILL(); f_2C95905(c); RELOAD();
L_2C94F71:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FF00000u), &f));
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_2C95024;
    goto L_2C94F87;
L_2C94F87:
    esp -= 4; M32(esp) = 0x2C94F8Cu; SPILL(); f_2C95935(c); RELOAD();
    if (f.zf) goto L_2C95020;
    goto L_2C94F92;
L_2C94F92:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f);
    if (f.zf) goto L_2C95093;
    goto L_2C94F9D;
L_2C94F9D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    if (!f.zf) goto L_2C950FD;
    goto L_2C94FAA;
L_2C94FAA:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp -= 4; M32(esp) = 0x2C94FB1u; SPILL(); f_2C958F0(c); RELOAD();
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_2C94FB8;
    goto L_2C94FB6;
L_2C94FB6:
    ST(0) = -ST(0);
L_2C94FB8:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94FC5;
L_2C94FC5:
    ecx = (uint32_t)((uint32_t)(0x2CC5478u));
    edx = (uint32_t)((uint32_t)0x1Du);
    goto L_2C959D9;
L_2C94FD5:
    (void)sub32(TL32((uint32_t)(0x2CCD6F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9598E;
    goto L_2C94FE2;
L_2C94FE2:
    ecx = (uint32_t)((uint32_t)(0x2CC5478u));
    edx = (uint32_t)((uint32_t)0x1Du);
    esp -= 4; M32(esp) = 0x2C94FF2u; SPILL(); f_2C95890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C94FF4:
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x2C94FFDu; SPILL(); f_2C95935(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x16u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2C95007;
    goto L_2C95004;
L_2C95004:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2C9503A;
L_2C95007:
    ST(1) = ST(1) + ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2C94FD5;
L_2C95010:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0xEu)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2C95007;
    goto L_2C95017;
L_2C95017:
    ST(1) = ST(1) + ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x7u);
    goto L_2C94FD5;
L_2C95020:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2C9503A;
L_2C95024:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x10u))), &f));
    if (!f.zf) goto L_2C94FF4;
    goto L_2C95031;
L_2C95031:
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x2C9503Au; SPILL(); f_2C95935(c); RELOAD();
L_2C9503A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (!f.zf) goto L_2C95058;
    goto L_2C95052;
L_2C95052:
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_2C95010;
    goto L_2C95058;
L_2C95058:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C95017;
    goto L_2C9505C;
L_2C9505C:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    ecx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpu_env(c, (uint32_t)(ecx + 0x8u), 2);
    esp -= 4; M32(esp) = 0x2C95075u; SPILL(); f_2C96DC1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fpu_env(c, (uint32_t)(ecx + 0x8u), 3);
    fpush(c, MF64((uint32_t)(ecx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x74u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C9598E;
    goto L_2C95089;
L_2C95089:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2C94FD5;
L_2C95093:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x8u))), &f));
    if (!f.zf) goto L_2C94F9D;
    goto L_2C950A6;
L_2C950A6:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + 0x10u))), &f));
    if (f.zf) goto L_2C950F4;
    goto L_2C950B7;
L_2C950B7:
    esp -= 4; M32(esp) = 0x2C950BCu; SPILL(); f_2C95122(c); RELOAD();
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + 0xFu))) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(ecx >> 8)), (uint8_t)0x7u, &f)) << 8);
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x17u)) & (uint32_t)0x80u), &f);
    if (f.zf) goto L_2C950E3;
    goto L_2C950CD;
L_2C950CD:
    fpush(c, f80_load((uint32_t)(0x2CBCC70u)));
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2C950D9;
    goto L_2C950D7;
L_2C950D7:
    ST(0) = -ST(0);
L_2C950D9:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_2C94FD5;
L_2C950E3:
    fpush(c, 0.0);
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2C9598E;
    goto L_2C950ED;
L_2C950ED:
    ST(0) = -ST(0);
    goto L_2C9598E;
L_2C950F4:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_2C9598E;
L_2C950FD:
    { double v_ = ST(1); fpush(c, v_); }
    esp -= 4; M32(esp) = 0x2C95104u; SPILL(); f_2C95122(c); RELOAD();
    ST(0) = -ST(0);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C94FAA;
    goto L_2C9510E;
L_2C9510E:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB5620u)));
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2C94FD5;
L_2C9598E:
    (void)sub16(M16((uint32_t)(esp)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C95999;
    goto L_2C95996;
L_2C95996:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C95999:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C959D9:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    if (f.zf) goto L_2C95A2A;
    goto L_2C959ED;
L_2C959ED:
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_2C95A53;
    goto L_2C959F4;
L_2C959F4:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C95A28;
    goto L_2C959FE;
L_2C959FE:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_2C95A25;
    goto L_2C95A04;
L_2C95A04:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C95A25;
    goto L_2C95A0D;
L_2C95A0D:
    eax = (uint32_t)((uint32_t)0x8u);
L_2C95A12:
    (void)sub32(edx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_2C95A1E;
    goto L_2C95A17;
L_2C95A17:
    esp -= 4; M32(esp) = 0x2C95A1Cu; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95A1E:
    esp -= 4; M32(esp) = 0x2C95A23u; SPILL(); f_2C95890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95A25:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C95A28:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95A2A:
    fpush(c, MF64((uint32_t)(0x2CB7B2Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2CB7B1Cu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x4u);
    if (!f.cf) goto L_2C95A12;
    goto L_2C95A4B;
L_2C95A4B:
    ST(0) = ST(0) * MF64((uint32_t)(0x2CB7B3Cu));
    goto L_2C95A12;
L_2C95A53:
    fpush(c, MF64((uint32_t)(0x2CB7B24u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2CB7B14u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x3u);
    if ((f.cf || f.zf)) goto L_2C95A12;
    goto L_2C95A74;
L_2C95A74:
    ST(0) = ST(0) * MF64((uint32_t)(0x2CB7B34u));
    goto L_2C95A12;
}

void f_2C95122(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C95122:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x0u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_2C95147;
    goto L_2C95130;
L_2C95130:
    ST(0) = ST(0) * MF64((uint32_t)(0x2CC5470u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_2C95146;
    goto L_2C95144;
L_2C95144:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
L_2C95146:
    esp += 4; SPILL(); return;
L_2C95147:
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2C95150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C95150:
    (void)sub32(TL32((uint32_t)(0x2CDE904u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C96EEC;
    goto L_2C9515D;
L_2C9515D:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_2C95184;
    goto L_2C95175;
L_2C95175:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_2C95184:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_2C96EEC;
    goto L_2C9518E;
L_2C9518E:
    goto L_2C95190;
L_2C95190:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u)); c->xmm[0].q[1] = 0;
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2CB62A0u)));
    c->xmm[1] = c->xmm[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[0].q[0] >>= 52; c->xmm[0].q[1] >>= 52;
    eax = (uint32_t)(c->xmm[0].u[0]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB62D0u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] -= s_.u[k_]; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] >> n_; }
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (!f.zf) goto L_2C95212;
    goto L_2C951C6;
L_2C951C6:
    (void)sub32(eax, (uint32_t)0x3FFu, &f);
    if ((f.sf != f.of)) goto L_2C9524A;
    goto L_2C951CD;
L_2C951CD:
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    (void)sub32(eax, (uint32_t)0x432u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C951E3;
    goto L_2C951D8;
L_2C951D8:
    M64((uint32_t)(esp + 0x4u)) = c->xmm[1].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_2C951E3:
    { double a_ = c->xmm[7].d[0], b_ = c->xmm[7].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.pf) goto L_2C9520D;
    goto L_2C951E9;
L_2C951E9:
    edx = (uint32_t)((uint32_t)0x3EDu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x14u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2C9520Au; SPILL(); f_2C89A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2C9520D:
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_2C95212:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u)); c->xmm[0].q[1] = 0;
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    c->xmm[3] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    (void)sub32(eax, (uint32_t)0xBFFu, &f);
    if ((f.sf != f.of)) goto L_2C9524D;
    goto L_2C9522C;
L_2C9522C:
    (void)sub32(eax, (uint32_t)0xC32u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C951E3;
    goto L_2C95233;
L_2C95233:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB6290u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[0].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[1].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_2C9524A:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2C9524D:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB62C0u))); for (int k_ = 0; k_ < 2; k_++) { double a_ = c->xmm[3].d[k_], b_ = s_.d[k_]; c->xmm[3].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB62C0u))); c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB62B0u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[3].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_2C96EEC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CC5480u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C96F06u; SPILL(); f_2C91F0A(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xEu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x7FF0u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C96F77;
    goto L_2C96F22;
L_2C96F22:
    esp -= 4; M32(esp) = 0x2C96F27u; SPILL(); f_2C91DC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C96F5A;
    goto L_2C96F2D;
L_2C96F2D:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C96F4C;
    goto L_2C96F32;
L_2C96F32:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2C96F5A;
    goto L_2C96F37;
L_2C96F37:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C96F47u; SPILL(); f_2C91C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_2C96FC0;
L_2C96F4C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C96F53u; SPILL(); f_2C91F0A(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C96FC0;
L_2C96F5A:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) + MF64((uint32_t)(0x2C9F1A8u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2C96FB8;
L_2C96F77:
    esp -= 4; M32(esp) = 0x2C96F7Cu; SPILL(); f_2C91D7F(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2C96F9E;
    goto L_2C96F90;
L_2C96F90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C96F97u; SPILL(); f_2C91F0A(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C96FC0;
L_2C96F9E:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_2C96F90;
    goto L_2C96FA3;
L_2C96FA3:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
L_2C96FB8:
    esp -= 4; M32(esp) = 0x2C96FBDu; SPILL(); f_2C91CB5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_2C96FC0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C95280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C95280:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_2C952A1;
    goto L_2C9528D;
L_2C9528D:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_2C952A1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_2C952BD;
    goto L_2C952A9;
L_2C952A9:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_2C952BD:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_2C952D9;
    goto L_2C952C1;
L_2C952C1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(ebx);
    goto L_2C9531A;
L_2C952D9:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_2C952E7:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_2C952E7;
    goto L_2C952F3;
L_2C952F3:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_2C95315;
    goto L_2C95307;
L_2C95307:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_2C95315;
    goto L_2C9530D;
L_2C9530D:
    if (f.cf) goto L_2C95316;
    goto L_2C9530F;
L_2C9530F:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_2C95316;
    goto L_2C95315;
L_2C95315:
    esi = (uint32_t)(dec32(esi, &f));
L_2C95316:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
L_2C9531A:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2C95324;
    goto L_2C9531D;
L_2C9531D:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_2C95324:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2C9534E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9534E:
    c->xmm[4].q[0] = M64((uint32_t)(0x2CB7AB0u));
    c->xmm[3].q[0] = M64((uint32_t)(0x2CB7AC0u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB7AB8u));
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
    if (!f.cf) goto L_2C95476;
    goto L_2C953A0;
L_2C953A0:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFB00u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx*2 + 0x2CB71F0u));
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x2CB62F0u)));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] / c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB7A68u));
    c->xmm[5].q[0] = M64((uint32_t)(0x2CB7A58u));
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    c->xmm[2].q[0] >>= 63; c->xmm[2].q[1] >>= 63;
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[2].q[0] <<= 63; c->xmm[2].q[1] <<= 63;
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    c->xmm[6].q[0] = M64((uint32_t)(0x2CB7A60u));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB79F0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] -= s_.d[k_]; }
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
L_2C95476:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BBu, &f));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (!f.cf) goto L_2C955B1;
    goto L_2C95484;
L_2C95484:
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
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(edx*4 + 0x2CB71F0u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[2].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[7].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A00u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[7].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x2CB7A58u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB7A68u));
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB7A60u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx*8 + 0x2CB62F0u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] += s_.d[k_]; }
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
L_2C955B1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3BBBu, &f));
    (void)sub32(eax, (uint32_t)0x3800u, &f);
    if (!f.cf) goto L_2C95651;
    goto L_2C955C1;
L_2C955C1:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A70u)));
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[1] = s_.q[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A80u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A90u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x2CB79F0u)));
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
L_2C95651:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BFCu, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_2C95753;
    goto L_2C9565F;
L_2C9565F:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB7AB0u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = M64((uint32_t)(0x2CB7AC8u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A70u)));
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[4].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A80u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A90u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[1]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[1]; }
    c->xmm[4].d[0] = sqrt(c->xmm[4].d[0]);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    eax = (uint32_t)(c->xmm[0].w[3]);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x2CB7A30u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB7A00u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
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
L_2C95753:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEFCu, &f));
    (void)sub32(eax, (uint32_t)0x3FF00u, &f);
    if (f.cf) goto L_2C9584D;
    goto L_2C95763;
L_2C95763:
    ecx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[7].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)0x3FF00000u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C9580D;
    goto L_2C95788;
L_2C95788:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sbb32(ecx, (uint32_t)0x7FF00000u, &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2C95872;
    goto L_2C957B3;
L_2C957B3:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x7FF0u);
    c->xmm[1].w[3] = (uint16_t)edx;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x3Au);
L_2C957CE:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2C957F3u; SPILL(); f_2C89A60(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C9580D:
    edx = (uint32_t)(c->xmm[7].w[1]);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xFu, &f));
    edx = (uint32_t)(neg32(edx, &f));
    c->xmm[7].u[0] = edx; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB7A10u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB7A18u));
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C9584D:
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB79F0u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB79F8u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95872:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x3F0u);
    goto L_2C957CE;
}

void f_2C95890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C95890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_2C958B0;
L_2C958B0:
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
    esp -= 4; M32(esp) = 0x2C958D0u; SPILL(); f_2C92218(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C958E1;
    goto L_2C958DE;
L_2C958DE:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_2C958E1:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C958F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C958F0:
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

void f_2C95905(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C95905:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x300u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x7Fu), &f));
    M16((uint32_t)(esp + 0x6u)) = (uint16_t)(((uint16_t)edx));
    c->fpu_cw = M16((uint32_t)(esp + 0x6u));
    esp += 4; SPILL(); return;
}

void f_2C9591C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C9591C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_2C95929;
    goto L_2C95923;
L_2C95923:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_2C95929:
    ST(0) = ST(0) + MF64((uint32_t)(0x2CB7B00u));
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2C95935(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C95935:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_2C95947;
    goto L_2C95944;
L_2C95944:
    fpush(c, MF64((uint32_t)(edx)));
    esp += 4; SPILL(); return;
L_2C95947:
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

void f_2C95978(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C95978:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_2C95989;
    goto L_2C95988;
L_2C95988:
    esp += 4; SPILL(); return;
L_2C95989:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_2C959C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C959C5:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    goto L_2C959ED;
L_2C959ED:
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_2C95A53;
    goto L_2C959F4;
L_2C959F4:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_2C95A28;
    goto L_2C959FE;
L_2C959FE:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_2C95A25;
    goto L_2C95A04;
L_2C95A04:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_2C95A25;
    goto L_2C95A0D;
L_2C95A0D:
    eax = (uint32_t)((uint32_t)0x8u);
L_2C95A12:
    (void)sub32(edx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_2C95A1E;
    goto L_2C95A17;
L_2C95A17:
    esp -= 4; M32(esp) = 0x2C95A1Cu; SPILL(); rt_call(c, 0x2C958A7u); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95A1E:
    esp -= 4; M32(esp) = 0x2C95A23u; SPILL(); f_2C95890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95A25:
    c->fpu_cw = M16((uint32_t)(esp));
L_2C95A28:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C95A53:
    fpush(c, MF64((uint32_t)(0x2CB7B24u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2CB7B14u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x3u);
    if ((f.cf || f.zf)) goto L_2C95A12;
    goto L_2C95A74;
L_2C95A74:
    ST(0) = ST(0) * MF64((uint32_t)(0x2CB7B34u));
    goto L_2C95A12;
}

void f_2C95A9E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C95A9E:
    c->xmm[4].q[0] = M64((uint32_t)(0x2CB92F0u));
    c->xmm[3].q[0] = M64((uint32_t)(0x2CB9300u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB92F8u));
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
    if (!f.cf) goto L_2C95BBE;
    goto L_2C95AF0;
L_2C95AF0:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFB00u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx*2 + 0x2CB8A60u));
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x2CB7B60u)));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] / c->xmm[6].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x2CB92A8u));
    c->xmm[5].q[0] = M64((uint32_t)(0x2CB9298u));
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    c->xmm[2].q[0] >>= 63; c->xmm[2].q[1] >>= 63;
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[2].q[0] <<= 63; c->xmm[2].q[1] <<= 63;
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    c->xmm[6].q[0] = M64((uint32_t)(0x2CB92A0u));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[1].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95BBE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BBu, &f));
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (!f.cf) goto L_2C95CE5;
    goto L_2C95BCC;
L_2C95BCC:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[7].b[k_] >> 7) << k_; m_; }));
    c->xmm[0].q[0] <<= 1; c->xmm[0].q[1] <<= 1;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB9290u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 1; c->xmm[0].q[1] >>= 1;
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2CB9300u));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[7].q[0] = c->xmm[3].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[3].q[0] <<= 2; c->xmm[3].q[1] <<= 2;
    edx = (uint32_t)(c->xmm[3].w[3]);
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFEC0u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(edx*4 + 0x2CB8A60u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2CB9260u)));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[2].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[7].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x2CB9298u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB92A8u));
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB92A0u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx*8 + 0x2CB7B60u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] -= s_.d[k_]; }
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[6].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[6].w[3] = (uint16_t)eax;
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95CE5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3BBBu, &f));
    (void)sub32(eax, (uint32_t)0x3800u, &f);
    if (!f.cf) goto L_2C95D5B;
    goto L_2C95CF1;
L_2C95CF1:
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92B0u)));
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[1] = s_.q[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92C0u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92D0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95D5B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BFEu, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_2C95EB8;
    goto L_2C95D69;
L_2C95D69:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(c->xmm[7].w[3]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB9280u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CB9280u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] = c->xmm[7].q[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2CB9300u));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[6].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[5].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[5].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[3].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92B0u)));
    { Xmm s_ = c->xmm[5]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[7].u[0] = s_.u[2]; c->xmm[7].u[1] = s_.u[3]; c->xmm[7].u[2] = s_.u[2]; c->xmm[7].u[3] = s_.u[3]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] + c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[6].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[3].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92E0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92C0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2CB92D0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[6].q[0];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[5].d[k_] += s_.d[k_]; }
    c->xmm[2] = c->xmm[6];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2CB9260u)));
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[5].w[3] = (uint16_t)eax;
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95EB8:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEFEu, &f));
    (void)sub32(eax, (uint32_t)0x3FF00u, &f);
    if (f.cf) goto L_2C95FBF;
    goto L_2C95EC8;
L_2C95EC8:
    ecx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[0].q[0] >>= 32; c->xmm[0].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[0].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)0x3FF00000u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C95F72;
    goto L_2C95EED;
L_2C95EED:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sbb32(ecx, (uint32_t)0x7FF00000u, &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2C95FA7;
    goto L_2C95F18;
L_2C95F18:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x7FF0u);
    c->xmm[1].w[3] = (uint16_t)edx;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x3Du);
L_2C95F33:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2C95F58u; SPILL(); f_2C89A60(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95F72:
    c->xmm[1].q[0] = M64((uint32_t)(0x2CB92F0u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2CB9260u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB9268u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C95FA7:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x3F1u);
    goto L_2C95F33;
L_2C95FBF:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[7].q[0] = c->xmm[0].q[0];
    edx = (uint32_t)(c->xmm[0].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, (uint32_t)0x7FE0u, &f);
    if (f.cf) goto L_2C95FF2;
    goto L_2C95FE6;
L_2C95FE6:
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
L_2C95FF2:
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_2C96019(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C96019:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[7].q[0] = M64((uint32_t)(0x2CBCBC0u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2CBCBD0u));
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    ecx = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x2CB9330u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x2CB9330u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x2CB9740u)));
    edx = (uint32_t)((uint32_t)0x7FEFu);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_2C96367;
    goto L_2C9608C;
L_2C9608C:
    ecx = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)0x3FE7Fu);
L_2C96096:
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].q[k_] -= s_.q[k_]; }
    c->xmm[0].q[0] >>= 8; c->xmm[0].q[1] >>= 8;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x2CBCC18u));
    c->xmm[3].q[0] = c->xmm[7].q[0];
    c->xmm[7].q[0] >>= 38; c->xmm[7].q[1] >>= 38;
    eax = (uint32_t)(c->xmm[7].w[0]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CBCBC0u))); c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] * MF64((uint32_t)(eax*4 + 0x2CB9F50u));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x2CB9F50u));
    eax = (uint32_t)(add32(eax, eax, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x2CBA360u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CBCBD0u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[3].q[0] >>= 31; c->xmm[3].q[1] >>= 31;
    eax = (uint32_t)(c->xmm[3].w[0]);
    c->xmm[0].q[0] = M64((uint32_t)(0x2CBCC18u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x2CBCC20u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FEu), &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x2CBAB70u));
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(eax*4 + 0x2CBAB70u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*8 + 0x2CBB380u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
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
    c->xmm[3].q[0] = M64((uint32_t)(0x2CBCC18u));
    edx = (uint32_t)(c->xmm[6].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = c->xmm[6].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] - c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_2C966D8;
    goto L_2C961C1;
L_2C961C1:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_2C96ACC;
    goto L_2C961E8;
L_2C961E8:
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[6].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2CBCC18u));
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
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2CBC390u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[1].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(nearbyint(c->xmm[3].d[0])));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2CBC3A0u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x1FF7Fu);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1E1FFu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1E1FFu, &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C96850;
    goto L_2C9626F;
L_2C9626F:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF80u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1FF80u, &f));
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x2CBCBB0u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x2CBCBB0u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x2CBC3B0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2CBCBF0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x3F80u);
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[7].w[3] = (uint16_t)edx;
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2CBCC10u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0xCu));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x2CBCC00u)));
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
L_2C96367:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x2CBCBE0u));
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[2].q[0] = c->xmm[1].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 32; c->xmm[1].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[1].u[0]);
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (!f.cf) goto L_2C96470;
    goto L_2C96396;
L_2C96396:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C967BD;
    goto L_2C963A1;
L_2C963A1:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2C964AF;
    goto L_2C963AA;
L_2C963AA:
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
    if (!f.cf) goto L_2C96598;
    goto L_2C963F5;
L_2C963F5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2C96691;
    goto L_2C96405;
L_2C96405:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CBCBE0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    c->xmm[3].q[0] = M64((uint32_t)(0x2CBCC40u));
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    ecx = (uint32_t)((uint32_t)0x3FF01u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x40000u), &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_2C964B4;
    goto L_2C96456;
L_2C96456:
    edx = (uint32_t)((uint32_t)0xBFE7Fu);
    c->xmm[3].q[0] = M64((uint32_t)(0x2CBCBC0u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2CBCBD0u));
    goto L_2C96096;
L_2C96470:
    c->xmm[7].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[7].u[0]);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.cf) goto L_2C96735;
    goto L_2C9649B;
L_2C9649B:
    if ((!f.cf && !f.zf)) goto L_2C9667F;
    goto L_2C964A1;
L_2C964A1:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_2C9667F;
    goto L_2C964AA;
L_2C964AA:
    goto L_2C96735;
L_2C964AF:
    ecx = (uint32_t)((uint32_t)0x0u);
L_2C964B4:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x43F0u);
    c->xmm[0].w[3] = (uint16_t)eax;
    c->xmm[7].q[0] = M64((uint32_t)(0x2CBCBC0u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2CBCBD0u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[4].d[0];
    edx = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C9653A;
    goto L_2C964E8;
L_2C964E8:
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CBCBE0u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x2CB9330u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x2CB9330u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x2CB9740u)));
    edx = (uint32_t)((uint32_t)0x43E7Fu);
    goto L_2C96096;
L_2C9653A:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C964E8;
    goto L_2C96547;
L_2C96547:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C96587;
    goto L_2C96556;
L_2C96556:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    edx = (uint32_t)((uint32_t)0x7FF00000u);
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 32; c->xmm[0].q[1] <<= 32;
    c->xmm[1].q[0] = M64((uint32_t)(0x2CBCBD0u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[2].d[0];
    edx = (uint32_t)((uint32_t)0x1Bu);
    goto L_2C96820;
L_2C96587:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C96639;
    goto L_2C96595;
L_2C96595:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2C96598:
    c->xmm[3].q[0] = M64((uint32_t)(0x2CBCBC0u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    ecx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2C9667F;
    goto L_2C965C2;
L_2C965C2:
    ecx = (uint32_t)(c->xmm[4].w[3]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C96663;
    goto L_2C965D6;
L_2C965D6:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2C96647;
    goto L_2C965E2;
L_2C965E2:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2CBCBE0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_2C96647;
    goto L_2C96624;
L_2C96624:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C96640;
    goto L_2C96639;
L_2C96639:
    fpush(c, MF64((uint32_t)(0x2CBCC40u)));
    esp += 4; SPILL(); return;
L_2C96640:
    fpush(c, MF64((uint32_t)(0x2CBCC38u)));
    esp += 4; SPILL(); return;
L_2C96647:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C967A7;
    goto L_2C96660;
L_2C96660:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2C96663:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C967A7;
    goto L_2C9667C;
L_2C9667C:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2C9667F:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[4].d[0];
    c->xmm[0].q[0] = c->xmm[4].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_2C96820;
L_2C96691:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[2].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C9653A;
    goto L_2C966BA;
L_2C966BA:
    c->xmm[1].q[0] = M64((uint32_t)(0x2CBCC28u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2CBCC60u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x1Cu);
    goto L_2C96820;
L_2C966D8:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x2CBCBC0u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2C967AE;
    goto L_2C9670C;
L_2C9670C:
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C96735;
    goto L_2C96715;
L_2C96715:
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x3FF00000u, &f);
    if (f.zf) goto L_2C96813;
    goto L_2C9672A;
L_2C9672A:
    (void)sub32(edx, (uint32_t)0xBFF00000u, &f);
    if (!f.zf) goto L_2C96735;
    goto L_2C96732;
L_2C96732:
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_2C96735:
    c->xmm[3].q[0] = M64((uint32_t)(0x2CBCBC0u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2C967AE;
    goto L_2C96759;
L_2C96759:
    eax = (uint32_t)(c->xmm[2].w[3]);
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xBFF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C96813;
    goto L_2C9677A;
L_2C9677A:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C96793;
    goto L_2C9677F;
L_2C9677F:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (f.cf) goto L_2C967A7;
    goto L_2C96790;
L_2C96790:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2C96793:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (!f.cf) goto L_2C967A7;
    goto L_2C967A4;
L_2C967A4:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2C967A7:
    fpush(c, MF64((uint32_t)(0x2CBCC30u)));
    esp += 4; SPILL(); return;
L_2C967AE:
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[2].d[0];
    c->xmm[0].q[0] = c->xmm[2].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_2C96820;
L_2C967BD:
    eax = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x2CBCBD0u));
    edx = (uint32_t)((uint32_t)0x1Au);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C96820;
    goto L_2C967E6;
L_2C967E6:
    eax = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)((uint32_t)0x1Du);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if ((!f.cf && !f.zf)) goto L_2C96820;
    goto L_2C967FB;
L_2C967FB:
    if (f.cf) goto L_2C96802;
    goto L_2C967FD;
L_2C967FD:
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_2C96820;
    goto L_2C96802;
L_2C96802:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C96813:
    c->xmm[0].q[0] = M64((uint32_t)(0x2CB9330u));
    edx = (uint32_t)((uint32_t)0x1Cu);
L_2C96820:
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
    esp -= 4; M32(esp) = 0x2C96848u; SPILL(); f_2C89A60(c); RELOAD();
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
L_2C96850:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C9687D;
    goto L_2C96855;
L_2C96855:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.cf) goto L_2C96A9C;
    goto L_2C96860;
L_2C96860:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3FF00u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3FF0u);
    goto L_2C968A3;
L_2C9687D:
    (void)sub32(eax, (uint32_t)0xFFFC0200u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C96A79;
    goto L_2C96888;
L_2C96888:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3FE80u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x0u);
L_2C968A3:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x2CBCBB0u));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1FF80u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x2CBCBB0u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x2CBC3B0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2CBCBF0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2CBCC10u));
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
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x2CBCC00u)));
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
    if ((!f.zf && f.sf == f.of)) goto L_2C96A2F;
    goto L_2C969E1;
L_2C969E1:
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
    if (f.zf) goto L_2C96820;
    goto L_2C96A10;
L_2C96A10:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C96820;
    goto L_2C96A1E;
L_2C96A1E:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C96A2F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    eax = (uint32_t)(c->xmm[0].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (f.zf) goto L_2C96820;
    goto L_2C96A5A;
L_2C96A5A:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C96820;
    goto L_2C96A68;
L_2C96A68:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C96A79:
    c->xmm[0].q[0] = M64((uint32_t)(0x2CBCC58u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x19u);
    goto L_2C96820;
L_2C96A9C:
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C96ABB;
    goto L_2C96AA6;
L_2C96AA6:
    c->xmm[0].q[0] = M64((uint32_t)(0x2CBCC48u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x2CBCC50u));
    goto L_2C96820;
L_2C96ABB:
    c->xmm[0].q[0] = M64((uint32_t)(0x2CBCC50u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    goto L_2C96820;
L_2C96ACC:
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_2C961E8;
    goto L_2C96AF9;
L_2C96AF9:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_2C96B20;
    goto L_2C96B00;
L_2C96B00:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1FF80u), &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 45; c->xmm[0].q[1] <<= 45;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_2C96B20:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[4].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C96A79;
    goto L_2C96B4C;
L_2C96B4C:
    goto L_2C96A9C;
}

void f_2C96B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C96B60;
L_2C8D878:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_2C8D926:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB5620u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8D940;
    goto L_2C8D939;
L_2C8D939:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2C8D940:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_2C96B60:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (!f.zf) goto L_2C96BA6;
    goto L_2C96B6B;
L_2C96B6B:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_2C96B6D:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    goto L_2C96B7E;
L_2C96B7E:
    esp -= 4; M32(esp) = 0x2C96B83u; SPILL(); f_2C96CAE(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C96B94;
    goto L_2C96B90;
L_2C96B90:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_2C96B94:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C96B9B;
    goto L_2C96B99;
L_2C96B99:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_2C96B9B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2C96BA1;
    goto L_2C96B9F;
L_2C96B9F:
    ST(0) = -ST(0);
L_2C96BA1:
    goto L_2C8D878;
L_2C96BA6:
    esp -= 4; M32(esp) = 0x2C96BABu; SPILL(); f_2C96CF1(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_2C96BC3;
    goto L_2C96BAF;
L_2C96BAF:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_2C96BB8;
    goto L_2C96BB6;
L_2C96BB6:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(~((uint8_t)(ecx >> 8))) << 8);
L_2C96BB8:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    goto L_2C96B6D;
L_2C96BC3:
    goto L_2C8D926;
}

void f_2C96B71(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C96B71;
L_2C8D878:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_2C96B71:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C96B83u; SPILL(); f_2C96CAE(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C96B94;
    goto L_2C96B90;
L_2C96B90:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_2C96B94:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C96B9B;
    goto L_2C96B99;
L_2C96B99:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_2C96B9B:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2C96BA1;
    goto L_2C96B9F;
L_2C96B9F:
    ST(0) = -ST(0);
L_2C96BA1:
    goto L_2C8D878;
}

void f_2C96BC8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C96BC8:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CBCC70u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    esp += 4; SPILL(); return;
}

void f_2C96BDA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C96BDA;
L_2C8D926:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB5620u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8D940;
    goto L_2C8D939;
L_2C8D939:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2C8D940:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_2C96BC3:
    goto L_2C8D926;
L_2C96BDA:
    fpush(c, M_LN2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2C96BC3;
    goto L_2C96BF1;
L_2C96BF1:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2C96BF4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C96BF4:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CBCC7Au)));
    esp += 4; SPILL(); return;
}

void f_2C96C04(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C96C04;
L_2C8D928:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB5620u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8D940;
    goto L_2C8D939;
L_2C8D939:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2C8D940:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_2C96C04:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_2C96C5B;
    goto L_2C96C08;
L_2C96C08:
    esp += 4; SPILL(); return;
L_2C96C5B:
    goto L_2C8D928;
}

void f_2C96C09(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C96C09;
L_2C8D926:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CB5620u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8D940;
    goto L_2C8D939;
L_2C8D939:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_2C8D940:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
L_2C96BC3:
    goto L_2C8D926;
L_2C96C09:
    fpush(c, 0.301029995663981195214);
    goto L_2C96C0F;
L_2C96C0F:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_2C96BC3;
    goto L_2C96C15;
L_2C96C15:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
}

void f_2C96C18(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C96C18;
L_2C8D88B:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_2C96C18:
    goto L_2C8D88B;
}

void f_2C96C1D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C96C1D:
    esp -= 4; M32(esp) = 0x2C96C22u; SPILL(); f_2C96CF1(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_2C96C38;
    goto L_2C96C2A;
L_2C96C2A:
    fpush(c, 0.0);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C96C37;
    goto L_2C96C31;
L_2C96C31:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2C96C37;
    goto L_2C96C35;
L_2C96C35:
    ST(0) = -ST(0);
L_2C96C37:
    esp += 4; SPILL(); return;
L_2C96C38:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    fpush(c, f80_load((uint32_t)(0x2CBCC70u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C96C37;
    goto L_2C96C4A;
L_2C96C4A:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2C96C37;
    goto L_2C96C4E;
L_2C96C4E:
    ST(0) = -ST(0);
    goto L_2C96C37;
}

void f_2C96C8F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C96C8F:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CBCC70u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x3u));
    esp += 4; SPILL(); return;
}

void f_2C96CA1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C96CA1;
L_2C8D886:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2C96C54:
    goto L_2C8D886;
L_2C96CA1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_2C96C54;
    goto L_2C96CA5;
L_2C96CA5:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CBCC70u)));
    esp += 4; SPILL(); return;
}

void f_2C96CAE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C96CAE;
L_2C8D886:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_2C96C60:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C96C83;
    goto L_2C96C74;
L_2C96C74:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2CBCC70u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_2C96C82;
    goto L_2C96C80;
L_2C96C80:
    ST(0) = -ST(0);
L_2C96C82:
    esp += 4; SPILL(); return;
L_2C96C83:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x4u));
    goto L_2C8D886;
L_2C96CAE:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fpush(c, f80_load((uint32_t)(0x2CBCC8Eu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2C96C60;
    goto L_2C96CCB;
L_2C96CCB:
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

void f_2C96CF1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C96CF1:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_2C96D17;
    goto L_2C96CFD;
L_2C96CFD:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(0x2CBCCA2u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (f.zf) goto L_2C96D1E;
    goto L_2C96D11;
L_2C96D11:
    eax = (uint32_t)((uint32_t)0x1u);
L_2C96D16:
    esp += 4; SPILL(); return;
L_2C96D17:
    eax = (uint32_t)((uint32_t)0x0u);
    goto L_2C96D16;
L_2C96D1E:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_2C96D16;
}

void f_2C96D4A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C96D4A:
    esi = (uint32_t)(M32((uint32_t)(esi + ebx*2 + 0xFFFFFF85u)));
    TS8((uint32_t)(ebp + eax + 0xFFFFFFE9u), (uint8_t)(shl8(TL8((uint32_t)(ebp + eax + 0xFFFFFFE9u)), (uint8_t)0xE3u, &f)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xFFFFFFFFu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp += 4; SPILL(); return;
}

void f_2C96D57(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C96D57:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C96D6Bu; SPILL(); f_2C96FC4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x90u), &f);
    if (!f.zf) goto L_2C96DBD;
    goto L_2C96D71;
L_2C96D71:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C96D7Eu; SPILL(); f_2C91D7F(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2C96DBD;
    goto L_2C96D8C;
L_2C96D8C:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x2C9DD68u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C96DA5u; SPILL(); f_2C91D7F(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2C96DB8;
    goto L_2C96DB3;
L_2C96DB3:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C96DB8:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C96DBD:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C96DC1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C96DC1:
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
    if (!f.zf) goto L_2C96E19;
    goto L_2C96DDF;
L_2C96DDF:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_2C96E5E;
    goto L_2C96DE4;
L_2C96DE4:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2C96DFE;
    goto L_2C96DEF;
L_2C96DEF:
    ST(0) = ST(0); fpop(c);
L_2C96DF1:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2CC4C88u)));
    goto L_2C96EE2;
L_2C96DFE:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_2C96EE5;
    goto L_2C96E10;
L_2C96E10:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_2C96EE5;
L_2C96E19:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ecx, &f);
    if (!f.zf) goto L_2C96E5E;
    goto L_2C96E1E;
L_2C96E1E:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_2C96E5E;
    goto L_2C96E23;
L_2C96E23:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2C96E39;
    goto L_2C96E2E;
L_2C96E2E:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_2C96EE2;
L_2C96E39:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_2C96E50;
    goto L_2C96E45;
L_2C96E45:
    fpush(c, MF64((uint32_t)(0x2CC4C88u)));
    goto L_2C96EE5;
L_2C96E50:
    fpush(c, MF64((uint32_t)(0x2CC4C90u)));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2C96EE5;
L_2C96E5E:
    ST(0) = ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_2C96E8D;
    goto L_2C96E65;
L_2C96E65:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C96EE7;
    goto L_2C96E6A;
L_2C96E6A:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2C96DF1;
    goto L_2C96E7A;
L_2C96E7A:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (f.zf) goto L_2C96EE5;
    goto L_2C96E87;
L_2C96E87:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_2C96EE5;
L_2C96E8D:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_2C96EE7;
    goto L_2C96E92;
L_2C96E92:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C96EE7;
    goto L_2C96E97;
L_2C96E97:
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C96EA4u; SPILL(); f_2C96D57(c); RELOAD();
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2C96EC5;
    goto L_2C96EB4;
L_2C96EB4:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2CC4C88u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C96EE2;
    goto L_2C96EC1;
L_2C96EC1:
    ST(0) = -ST(0);
    goto L_2C96EE2;
L_2C96EC5:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2C96EDE;
    goto L_2C96ECF;
L_2C96ECF:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C96EE2;
    goto L_2C96ED4;
L_2C96ED4:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2CC4CA8u)));
    goto L_2C96EE2;
L_2C96EDE:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
L_2C96EE2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_2C96EE5:
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
L_2C96EE7:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C96FC4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C96FC4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    eax = (uint32_t)((uint32_t)0x7FF0u);
    ecx = (uint32_t)(eax);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ecx)), &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C97009;
    goto L_2C96FDC;
L_2C96FDC:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C96FE9u; SPILL(); f_2C91DC0(c); RELOAD();
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2C97002;
    goto L_2C96FEE;
L_2C96FEE:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C96FFD;
    goto L_2C96FF1;
L_2C96FF1:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C96FF9;
    goto L_2C96FF4;
L_2C96FF4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C96FF9:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_2C96FFF;
L_2C96FFD:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
L_2C96FFF:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97002:
    eax = (uint32_t)((uint32_t)0x200u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97009:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_2C97035;
    goto L_2C97018;
L_2C97018:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_2C97027;
    goto L_2C97021;
L_2C97021:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C97035;
    goto L_2C97027;
L_2C97027:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF90u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFFFFFF80u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97035:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    eax = (uint32_t)(ecx);
    if (f.pf) goto L_2C97051;
    goto L_2C97045;
L_2C97045:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97051:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF08u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x100u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97070:
    { uint32_t v_ = 0x2C0B1C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C99690u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC5634u);
    esp -= 4; M32(esp) = 0x2C97084u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97090:
    { uint32_t v_ = 0x2C10E70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9709Au; SPILL(); f_2C7C16D(c); RELOAD();
    { uint32_t v_ = 0x2C10E80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C970A4u; SPILL(); f_2C7D899(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_2C970B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C970B0:
    { uint32_t v_ = 0x2C97B50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C970BAu; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C970C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C970C0:
    { uint32_t v_ = 0x2C9DBBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C11880u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC58BCu);
    esp -= 4; M32(esp) = 0x2C970D4u; SPILL(); f_2C1A6D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C970E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C970E0:
    { uint32_t v_ = 0x2C9DBD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C11890u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC5914u);
    esp -= 4; M32(esp) = 0x2C970F4u; SPILL(); f_2C1A6D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97100:
    { uint32_t v_ = 0x2C9DC04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DC00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DBECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC58C8u);
    esp -= 4; M32(esp) = 0x2C9711Bu; SPILL(); f_2C1A300(c); RELOAD();
    { uint32_t v_ = 0x2C97B30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97125u; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97130:
    { uint32_t v_ = 0x2C9DC50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DC00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DC3Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC5920u);
    esp -= 4; M32(esp) = 0x2C9714Bu; SPILL(); f_2C1A300(c); RELOAD();
    { uint32_t v_ = 0x2C97B40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97155u; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97160:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC9EECu)));
    TS32((uint32_t)(0x2CC5AF8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97170:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC9364u)));
    TS32((uint32_t)(0x2CC5B08u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97180:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCB104u)));
    TS32((uint32_t)(0x2CC5AF0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97190:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC9A54u)));
    TS32((uint32_t)(0x2CC5B24u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C971A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C971A0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7BD4u)));
    TS32((uint32_t)(0x2CC5B28u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C971B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C971B0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC9EA8u)));
    TS32((uint32_t)(0x2CC5AD8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C971C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C971C0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCB550u)));
    TS32((uint32_t)(0x2CC5AC0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C971D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C971D0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCB994u)));
    TS32((uint32_t)(0x2CC5B18u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C971E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C971E0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC95B0u)));
    TS32((uint32_t)(0x2CC5B10u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C971F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C971F0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7DE4u)));
    TS32((uint32_t)(0x2CC5AF4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97200:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBDC8u)));
    TS32((uint32_t)(0x2CC5AE4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97210:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBE10u)));
    TS32((uint32_t)(0x2CC5B00u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97220:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBE58u)));
    TS32((uint32_t)(0x2CC5AB8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97230:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBEA4u)));
    TS32((uint32_t)(0x2CC5ABCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97240:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7B3Cu)));
    TS32((uint32_t)(0x2CC5AFCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97250:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBEE8u)));
    TS32((uint32_t)(0x2CC5AD0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97260:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCAAB8u)));
    TS32((uint32_t)(0x2CC5AE8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97270:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBF4Cu)));
    TS32((uint32_t)(0x2CC5AC8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97280:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCA368u)));
    TS32((uint32_t)(0x2CC5AE0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97290:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBF94u)));
    TS32((uint32_t)(0x2CC5ACCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C972A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C972A0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCA3B4u)));
    TS32((uint32_t)(0x2CC5B1Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C972B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C972B0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBFE0u)));
    TS32((uint32_t)(0x2CC5B14u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C972C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C972C0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCC458u)));
    TS32((uint32_t)(0x2CC5B04u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C972D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C972D0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCABA8u)));
    TS32((uint32_t)(0x2CC5B30u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C972E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C972E0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCC4A0u)));
    TS32((uint32_t)(0x2CC5AECu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C972F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C972F0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCC914u)));
    TS32((uint32_t)(0x2CC5B34u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97300:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCCD60u)));
    TS32((uint32_t)(0x2CC5AB4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97310:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCCD64u)));
    TS32((uint32_t)(0x2CC5AB0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97320:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCCD68u)));
    TS32((uint32_t)(0x2CC5B20u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97330:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC95FCu)));
    TS32((uint32_t)(0x2CC5B0Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97340:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCCDD0u)));
    TS32((uint32_t)(0x2CC5B2Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97350:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCCE48u)));
    TS32((uint32_t)(0x2CC5ADCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97360:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCA66Cu)));
    TS32((uint32_t)(0x2CC5AC4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97370:
    ecx = (uint32_t)((uint32_t)0x2CC6068u);
    esp -= 4; M32(esp) = 0x2C9737Au; SPILL(); f_2C1B870(c); RELOAD();
    { uint32_t v_ = 0x2C97B70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97384u; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97390:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x2CC6060u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC6064u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C973A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C973A0:
    { uint32_t v_ = 0x2C97B80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C973AAu; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C973B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C973B0:
    ecx = (uint32_t)((uint32_t)0x2CC6658u);
    esp -= 4; M32(esp) = 0x2C973BAu; SPILL(); f_2C1A360(c); RELOAD();
    { uint32_t v_ = 0x2C97BC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C973C4u; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C973D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C973D0:
    { uint32_t v_ = 0x2CC1F38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B268u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC66E8u);
    esp -= 4; M32(esp) = 0x2C973E8u; SPILL(); f_2C1A870(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC7000u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2CC66E8u), (uint32_t)((uint32_t)0x2C9F798u));
    esp -= 4; M32(esp) = 0x2C97403u; SPILL(); f_2C7D5D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0x2CC1F3Cu);
    goto L_2C97410;
L_2C97410:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edx + 0x2CC7000u), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x2CC1F94u, &f);
    if ((f.sf != f.of)) goto L_2C97410;
    goto L_2C97428;
L_2C97428:
    esp += 4; SPILL(); return;
}

void f_2C97430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97430:
    { uint32_t v_ = 0x2CC1F90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B268u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC7108u);
    esp -= 4; M32(esp) = 0x2C97448u; SPILL(); f_2C1A870(c); RELOAD();
    TS32((uint32_t)(0x2CC7108u), (uint32_t)((uint32_t)0x2C9F790u));
    esp += 4; SPILL(); return;
}

void f_2C97460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97460:
    { uint32_t v_ = 0x2C24060u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9FA84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC7B5Cu);
    esp -= 4; M32(esp) = 0x2C97474u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97480:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97487u; SPILL(); f_2C24610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC7C7Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97490:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7C7Cu)));
    TS32((uint32_t)(0x2CC7C78u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C974A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C974A0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC7C40u);
    esp -= 4; M32(esp) = 0x2C974B3u; SPILL(); f_2C19610(c); RELOAD();
    { uint32_t v_ = 0x2C97C00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C974BDu; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C974C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C974C0:
    { uint32_t v_ = 0x2C97C80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C974CAu; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C974D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C974D0:
    { uint32_t v_ = 0x2C36870u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC7C80u);
    esp -= 4; M32(esp) = 0x2C974E4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C974F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C974F0:
    { uint32_t v_ = 0x2CA21C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DC00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA21B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC7BF8u);
    esp -= 4; M32(esp) = 0x2C9750Eu; SPILL(); f_2C1A300(c); RELOAD();
    { uint32_t v_ = 0x2C97C10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97518u; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97520:
    eax = (uint32_t)((uint32_t)0x2C28960u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x2CC2710u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x2CC271Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CC2714u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CC2718u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CC272Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC2730u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC2734u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC2738u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC273Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97560:
    { uint32_t v_ = 0x2C97C40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9756Au; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97570:
    { uint32_t v_ = 0x2C38630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2274u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC7E04u);
    esp -= 4; M32(esp) = 0x2C97584u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97590:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC7EE4u);
    esp -= 4; M32(esp) = 0x2C975A3u; SPILL(); f_2C19610(c); RELOAD();
    { uint32_t v_ = 0x2C97C90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C975ADu; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C975B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C975B0:
    { uint32_t v_ = 0x2C3FC00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA3320u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC9384u);
    esp -= 4; M32(esp) = 0x2C975C4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C975D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C975D0:
    { uint32_t v_ = 0x2C406A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA3BB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC95CCu);
    esp -= 4; M32(esp) = 0x2C975E4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C975F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C975F0:
    { uint32_t v_ = 0x2C47890u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2280u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC961Cu);
    esp -= 4; M32(esp) = 0x2C97604u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97610:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97617u; SPILL(); f_2C47940(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC9A78u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97620:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC9A78u)));
    TS32((uint32_t)(0x2CC9A74u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97630:
    { uint32_t v_ = 0x2C49E80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA4B74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC9A7Cu);
    esp -= 4; M32(esp) = 0x2C97644u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97650:
    { uint32_t v_ = 0x2C4A1C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA3BBCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC9EC8u);
    esp -= 4; M32(esp) = 0x2C97664u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97670:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97677u; SPILL(); f_2C4A1F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC9F0Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97680:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC9F0Cu)));
    TS32((uint32_t)(0x2CC9F10u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2C97690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97690:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC9F24u);
    esp -= 4; M32(esp) = 0x2C976A0u; SPILL(); f_2C19610(c); RELOAD();
    { uint32_t v_ = 0x2C97CD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C976AAu; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C976B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C976B0:
    { uint32_t v_ = 0x2C4C050u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9FF14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CC9F14u);
    esp -= 4; M32(esp) = 0x2C976C4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C976D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C976D0:
    { uint32_t v_ = 0x2C4CA80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA5D80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCA384u);
    esp -= 4; M32(esp) = 0x2C976E4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C976F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C976F0:
    { uint32_t v_ = 0x2C4D510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA625Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCA3D4u);
    esp -= 4; M32(esp) = 0x2C97704u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97710:
    { uint32_t v_ = 0x2C525D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA8620u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCA68Cu);
    esp -= 4; M32(esp) = 0x2C97724u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97730:
    { uint32_t v_ = 0x2C56B50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E79Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCAAECu);
    esp -= 4; M32(esp) = 0x2C97744u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97750:
    { uint32_t v_ = 0x2C97CE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9775Au; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97760:
    { uint32_t v_ = 0x2C5B900u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA1ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCABC8u);
    esp -= 4; M32(esp) = 0x2C97774u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97780:
    { uint32_t v_ = 0x2C5C490u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA808u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCB124u);
    esp -= 4; M32(esp) = 0x2C97794u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C977A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C977A0:
    { uint32_t v_ = 0x2C5C9D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAC60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCB570u);
    esp -= 4; M32(esp) = 0x2C977B4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C977C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C977C0:
    { uint32_t v_ = 0x2C5D380u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB41Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCB9B4u);
    esp -= 4; M32(esp) = 0x2C977D4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C977E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C977E0:
    { uint32_t v_ = 0x2C5D8A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB430u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCBDE8u);
    esp -= 4; M32(esp) = 0x2C977F4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97800:
    { uint32_t v_ = 0x2C5DA90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB900u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCBE2Cu);
    esp -= 4; M32(esp) = 0x2C97814u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97820:
    { uint32_t v_ = 0x2C5DEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CABC58u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCBE74u);
    esp -= 4; M32(esp) = 0x2C97834u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97840:
    { uint32_t v_ = 0x2C5E540u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAC108u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCBEC4u);
    esp -= 4; M32(esp) = 0x2C97854u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97860:
    { uint32_t v_ = 0x2C60860u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAC490u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCBF08u);
    esp -= 4; M32(esp) = 0x2C97874u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97880:
    { uint32_t v_ = 0x2C61420u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CACC74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCBF6Cu);
    esp -= 4; M32(esp) = 0x2C97894u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C978A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C978A0:
    { uint32_t v_ = 0x2C626A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CACFF4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCBFB0u);
    esp -= 4; M32(esp) = 0x2C978B4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C978C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C978C0:
    { uint32_t v_ = 0x2C631F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAD588u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCC004u);
    esp -= 4; M32(esp) = 0x2C978D4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C978E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C978E0:
    { uint32_t v_ = 0x2C63210u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAD594u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCC014u);
    esp -= 4; M32(esp) = 0x2C978F4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97900:
    { uint32_t v_ = 0x2C63B50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CADCDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCC478u);
    esp -= 4; M32(esp) = 0x2C97914u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97920:
    { uint32_t v_ = 0x2C672C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAE0B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCC4C0u);
    esp -= 4; M32(esp) = 0x2C97934u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97940:
    { uint32_t v_ = 0x2C68020u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAEC24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCC934u);
    esp -= 4; M32(esp) = 0x2C97954u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97960:
    { uint32_t v_ = 0x2C69340u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAF9E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCCD98u);
    esp -= 4; M32(esp) = 0x2C97974u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97980:
    { uint32_t v_ = 0x2C69370u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAF9FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCCDA8u);
    esp -= 4; M32(esp) = 0x2C97994u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C979A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C979A0:
    { uint32_t v_ = 0x2C69370u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA4254u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCCD88u);
    esp -= 4; M32(esp) = 0x2C979B4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C979C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C979C0:
    { uint32_t v_ = 0x2C6E640u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAFA14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCCDF0u);
    esp -= 4; M32(esp) = 0x2C979D4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C979E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C979E0:
    { uint32_t v_ = 0x2C6F9C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB0E68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCCE64u);
    esp -= 4; M32(esp) = 0x2C979F4u; SPILL(); f_2C56D00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C97A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97A00:
    { uint32_t v_ = 0x2C97CF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97A0Au; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97A10:
    { uint32_t v_ = 0x2C97D10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97A1Au; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97A20:
    { uint32_t v_ = 0x2C97D20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97A2Au; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97A30:
    ecx = (uint32_t)((uint32_t)0x2CCE49Cu);
    esp -= 4; M32(esp) = 0x2C97A3Au; SPILL(); f_2C94690(c); RELOAD();
    { uint32_t v_ = 0x2C97D30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97A44u; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97A50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCE4E0u);
    esp -= 4; M32(esp) = 0x2C97A60u; SPILL(); f_2C19610(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CCE518u);
    { uint32_t t_ = TL32((uint32_t)(0x2C98180u)); esp -= 4; M32(esp) = 0x2C97A6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2C97D40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97A75u; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97A80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCE548u);
    esp -= 4; M32(esp) = 0x2C97A90u; SPILL(); f_2C19610(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CCE580u);
    { uint32_t t_ = TL32((uint32_t)(0x2C98180u)); esp -= 4; M32(esp) = 0x2C97A9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2C97D50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97AA5u; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97AB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCE5C8u);
    esp -= 4; M32(esp) = 0x2C97AC0u; SPILL(); f_2C19610(c); RELOAD();
    { uint32_t v_ = 0x2C97D60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97ACAu; SPILL(); f_2C7DDB4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97AD0:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)0x20u);
    edi = (uint32_t)((uint32_t)0x2CCE608u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x2CCE688u), (uint32_t)((uint32_t)0x2C9F1E8u));
    TS32((uint32_t)(0x2CCE68Cu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(0x2CCE690u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCE694u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97B10;
L_2C11060:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C11093;
    goto L_2C11070;
L_2C11070:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C1108C;
    goto L_2C11076;
L_2C11076:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C11086u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C1108C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C11093:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C110BF;
    goto L_2C1109E;
L_2C1109E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C110B8;
    goto L_2C110A2;
L_2C110A2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C110B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C110B8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C110BF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97B10:
    ecx = (uint32_t)((uint32_t)0x2CC586Cu);
    esp -= 4; M32(esp) = 0x2C97B1Au; SPILL(); f_2C110D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CC5858u);
    goto L_2C11060;
}

void f_2C97B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97B30;
L_2C19B60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9F594u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2C9F570u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C19B87;
    goto L_2C19B77;
L_2C19B77:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C19B7Du; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2C19B87:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9F518u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97B30:
    ecx = (uint32_t)((uint32_t)0x2CC58C8u);
    goto L_2C19B60;
}

void f_2C97B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97B40;
L_2C19B60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9F594u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2C9F570u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C19B87;
    goto L_2C19B77;
L_2C19B77:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C19B7Du; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2C19B87:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9F518u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97B40:
    ecx = (uint32_t)((uint32_t)0x2CC5920u);
    goto L_2C19B60;
}

void f_2C97B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97B50:
    TS32((uint32_t)(0x2CC1618u), (uint32_t)((uint32_t)0x2C9DB24u));
    TS32((uint32_t)(0x2CC161Cu), (uint32_t)((uint32_t)0x2C9D88Cu));
    esp += 4; SPILL(); return;
}

void f_2C97B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97B70:
    ecx = (uint32_t)((uint32_t)0x2CC6068u);
    { SPILL(); f_2C1BA30(c); return; }
}

void f_2C97B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97B80:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC6514u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C97BAA;
    goto L_2C97B8D;
L_2C97B8D:
    esp -= 4; M32(esp) = 0x2C97B92u; SPILL(); f_2C194A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0x2C97B9Au; SPILL(); f_2C18C70(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C97BA1u; SPILL(); f_2C19520(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97BA7u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C97BAA:
    TS32((uint32_t)(0x2CC6514u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C97BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97BC0:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC667Cu)));
    TS32((uint32_t)(0x2CC6658u), (uint32_t)((uint32_t)0x2C9F594u));
    TS32((uint32_t)(0x2CC6670u), (uint32_t)((uint32_t)0x2C9F570u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C97BF0;
    goto L_2C97BDD;
L_2C97BDD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C97BE3u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CC667Cu), (uint32_t)((uint32_t)0x0u));
L_2C97BF0:
    TS32((uint32_t)(0x2CC6658u), (uint32_t)((uint32_t)0x2C9F518u));
    esp += 4; SPILL(); return;
}

void f_2C97C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97C00;
L_2C19590:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C19598u; SPILL(); f_2C194A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0x2C195A0u; SPILL(); f_2C18C70(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C19520(c); return; }
L_2C97C00:
    ecx = (uint32_t)((uint32_t)0x2CC7C40u);
    goto L_2C19590;
}

void f_2C97C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97C10;
L_2C19B60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9F594u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2C9F570u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C19B87;
    goto L_2C19B77;
L_2C19B77:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C19B7Du; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2C19B87:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2C9F518u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97C10:
    ecx = (uint32_t)((uint32_t)0x2CC7BF8u);
    goto L_2C19B60;
}

void f_2C97C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97C20;
L_2C30850:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C30859u; SPILL(); f_2C2F260(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2C30884;
    goto L_2C30867;
L_2C30867:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C30881;
    goto L_2C3086E;
L_2C3086E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C3087Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2C30881:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2C30884:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2C308AD;
    goto L_2C30890;
L_2C30890:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C308AA;
    goto L_2C30897;
L_2C30897:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C308A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2C308AA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2C308AD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97C20:
    ecx = (uint32_t)((uint32_t)0x2CC7D14u);
    esp -= 4; M32(esp) = 0x2C97C2Au; SPILL(); f_2C944C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CC7CF0u);
    esp -= 4; M32(esp) = 0x2C97C34u; SPILL(); f_2C32E60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CC7CF0u);
    goto L_2C30850;
}

void f_2C97C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97C40;
L_2C32EB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C32EB9u; SPILL(); f_2C2F530(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2C32EE4;
    goto L_2C32EC7;
L_2C32EC7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C32EE1;
    goto L_2C32ECE;
L_2C32ECE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C32EDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2C32EE1:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2C32EE4:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2C32F0D;
    goto L_2C32EF0;
L_2C32EF0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C32F0A;
    goto L_2C32EF7;
L_2C32EF7:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C32F07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2C32F0A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2C32F0D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97C40:
    ecx = (uint32_t)((uint32_t)0x2CC26DCu);
    esp -= 4; M32(esp) = 0x2C97C4Au; SPILL(); f_2C32F10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CC26DCu);
    goto L_2C32EB0;
}

void f_2C97C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97C60;
L_2C307F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C307F9u; SPILL(); f_2C2EEA0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2C30824;
    goto L_2C30807;
L_2C30807:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C30821;
    goto L_2C3080E;
L_2C3080E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C3081Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2C30821:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2C30824:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2C3084D;
    goto L_2C30830;
L_2C30830:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C3084A;
    goto L_2C30837;
L_2C30837:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C30847u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2C3084A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2C3084D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97C60:
    ecx = (uint32_t)((uint32_t)0x2CC7D74u);
    esp -= 4; M32(esp) = 0x2C97C6Au; SPILL(); f_2C944C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CC7D50u);
    esp -= 4; M32(esp) = 0x2C97C74u; SPILL(); f_2C32E10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CC7D50u);
    goto L_2C307F0;
}

void f_2C97C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97C80;
L_2C34360:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C34369u; SPILL(); f_2C336E0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2C34394;
    goto L_2C34377;
L_2C34377:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C34391;
    goto L_2C3437E;
L_2C3437E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C3438Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2C34391:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2C34394:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2C343BD;
    goto L_2C343A0;
L_2C343A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C343BA;
    goto L_2C343A7;
L_2C343A7:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C343B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2C343BA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2C343BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97C80:
    ecx = (uint32_t)((uint32_t)0x2CC2684u);
    goto L_2C34360;
}

void f_2C97C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97C90;
L_2C19590:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C19598u; SPILL(); f_2C194A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0x2C195A0u; SPILL(); f_2C18C70(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C19520(c); return; }
L_2C97C90:
    ecx = (uint32_t)((uint32_t)0x2CC7EE4u);
    goto L_2C19590;
}

void f_2C97CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C97CA0:
    ecx = (uint32_t)((uint32_t)0x2CC7E68u);
    esp -= 4; M32(esp) = 0x2C97CAAu; SPILL(); f_2C3C4C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CC7E98u);
    esp -= 4; M32(esp) = 0x2C97CB4u; SPILL(); f_2C3C170(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CC7E98u);
    esp -= 4; M32(esp) = 0x2C97CBEu; SPILL(); f_2C3C110(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CC7E68u);
    { SPILL(); f_2C944C0(c); return; }
}

void f_2C97CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97CD0;
L_2C19590:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C19598u; SPILL(); f_2C194A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0x2C195A0u; SPILL(); f_2C18C70(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C19520(c); return; }
L_2C97CD0:
    ecx = (uint32_t)((uint32_t)0x2CC9F24u);
    goto L_2C19590;
}

void f_2C97CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97CE0;
L_2C550F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C55123;
    goto L_2C55100;
L_2C55100:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5511C;
    goto L_2C55106;
L_2C55106:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C55116u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C5511C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C55123:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C5514F;
    goto L_2C5512E;
L_2C5512E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C55148;
    goto L_2C55132;
L_2C55132:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C55142u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C55148:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C5514F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97CE0:
    ecx = (uint32_t)((uint32_t)0x2CCAAD8u);
    goto L_2C550F0;
}

void f_2C97CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97CF0;
L_2C73750:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C73783;
    goto L_2C73760;
L_2C73760:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7377C;
    goto L_2C73766;
L_2C73766:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C73776u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C7377C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C73783:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C737AF;
    goto L_2C7378E;
L_2C7378E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C737A8;
    goto L_2C73792;
L_2C73792:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C737A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C737A8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C737AF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97CF0:
    ecx = (uint32_t)((uint32_t)0x2CCCEECu);
    esp -= 4; M32(esp) = 0x2C97CFAu; SPILL(); f_2C0BA70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x2CCCED8u);
    goto L_2C73750;
}

void f_2C97D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97D10;
L_2C76980:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C769B3;
    goto L_2C76990;
L_2C76990:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C769AC;
    goto L_2C76996;
L_2C76996:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C769A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C769AC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C769B3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C769DF;
    goto L_2C769BE;
L_2C769BE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C769D8;
    goto L_2C769C2;
L_2C769C2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C769D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C769D8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C769DF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97D10:
    ecx = (uint32_t)((uint32_t)0x2CCD218u);
    goto L_2C76980;
}

void f_2C97D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97D20;
L_2C7A110:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C7A143;
    goto L_2C7A120;
L_2C7A120:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7A13C;
    goto L_2C7A126;
L_2C7A126:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A136u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C7A13C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C7A143:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C7A16F;
    goto L_2C7A14E;
L_2C7A14E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7A168;
    goto L_2C7A152;
L_2C7A152:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A162u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C7A168:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C7A16F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97D20:
    ecx = (uint32_t)((uint32_t)0x2CCD274u);
    goto L_2C7A110;
}

void f_2C97D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97D30;
L_2C946B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C946F1;
    goto L_2C946BA;
L_2C946BA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x2C98004u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C946DB;
    goto L_2C946CA;
L_2C946CA:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C946D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C946DB:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C946F0;
    goto L_2C946DF;
L_2C946DF:
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C946E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_2C946F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C946F1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C97D30:
    ecx = (uint32_t)((uint32_t)0x2CCE49Cu);
    goto L_2C946B0;
}

void f_2C97D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97D40;
L_2C19590:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C19598u; SPILL(); f_2C194A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0x2C195A0u; SPILL(); f_2C18C70(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C19520(c); return; }
L_2C97D40:
    ecx = (uint32_t)((uint32_t)0x2CCE4E0u);
    goto L_2C19590;
}

void f_2C97D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97D50;
L_2C19590:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C19598u; SPILL(); f_2C194A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0x2C195A0u; SPILL(); f_2C18C70(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C19520(c); return; }
L_2C97D50:
    ecx = (uint32_t)((uint32_t)0x2CCE548u);
    goto L_2C19590;
}

void f_2C97D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C97D60;
L_2C19590:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C19598u; SPILL(); f_2C194A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0x2C195A0u; SPILL(); f_2C18C70(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C19520(c); return; }
L_2C97D60:
    ecx = (uint32_t)((uint32_t)0x2CCE5C8u);
    goto L_2C19590;
}


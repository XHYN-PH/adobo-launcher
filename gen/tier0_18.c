#include "funcs_tier0.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_102451E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102451E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1024532u; SPILL(); f_101C296(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102453Eu; SPILL(); f_101CBCA(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x65u, &f);
    goto L_102454F;
L_1024543:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102454Du; SPILL(); f_102C0CE(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
L_102454F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1024543;
    goto L_1024552;
L_1024552:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102455Bu; SPILL(); f_101CBCA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (!f.zf) goto L_1024564;
    goto L_1024561;
L_1024561:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_1024564:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
L_1024576:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1024576;
    goto L_1024583;
L_1024583:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1024590;
    goto L_1024589;
L_1024589:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1024590:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1024592(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024592:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x10245A6u; SPILL(); f_101C296(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_10245C7;
    goto L_10245B2;
L_10245B2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
L_10245BC:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if (f.zf) goto L_10245C7;
    goto L_10245C0;
L_10245C0:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_10245BC;
    goto L_10245C7;
L_10245C7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1024604;
    goto L_10245CE;
L_10245CE:
    goto L_10245DB;
L_10245D0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x65u, &f);
    if (f.zf) goto L_10245E1;
    goto L_10245D5;
L_10245D5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x45u, &f);
    if (f.zf) goto L_10245E1;
    goto L_10245DA;
L_10245DA:
    eax = (uint32_t)(inc32(eax, &f));
L_10245DB:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_10245D0;
    goto L_10245E1;
L_10245E1:
    edx = (uint32_t)(eax);
L_10245E3:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_10245E3;
    goto L_10245E9;
L_10245E9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_10245FA;
    goto L_10245F9;
L_10245F9:
    eax = (uint32_t)(dec32(eax, &f));
L_10245FA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_10245FA;
    goto L_1024604;
L_1024604:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1024612;
    goto L_102460B;
L_102460B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1024612:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1024614(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024614:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fcompare(c, ST(0), MF64((uint32_t)(eax))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_102462C;
    goto L_1024627;
L_1024627:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_102462C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1024630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024630:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_102465C;
    goto L_1024643;
L_1024643:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102464Cu; SPILL(); f_102C0FC(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_102466D;
L_102465C:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024665u; SPILL(); f_102C1A4(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_102466D:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1024672(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024672:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024687u; SPILL(); f_1024630(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102468C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102468C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10246A9;
    goto L_1024695;
L_1024695:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102469Bu; SPILL(); f_1028920(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10246A6u; SPILL(); f_101D0F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_10246A9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10246AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10246AB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10246BAu; SPILL(); f_102451E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10246BE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10246BE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10246CDu; SPILL(); f_1024592(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10246D1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10246D1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x10246E8u; SPILL(); f_101C296(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, ecx, &f);
    if (!f.zf) goto L_1024710;
    goto L_10246EE;
L_10246EE:
    esp -= 4; M32(esp) = 0x10246F3u; SPILL(); f_1021D16(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_10246F5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x10246FDu; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102470A;
    goto L_1024703;
L_1024703:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102470A:
    eax = (uint32_t)(esi);
L_102470C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1024710:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_10246EE;
    goto L_1024715;
L_1024715:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_102471F;
    goto L_102471A;
L_102471A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_1024721;
L_102471F:
    eax = (uint32_t)(logic32(0, &f));
L_1024721:
    eax = (uint32_t)(add32(eax, (uint32_t)0x9u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_1024732;
    goto L_1024729;
L_1024729:
    esp -= 4; M32(esp) = 0x102472Eu; SPILL(); f_1021D16(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_10246F5;
L_1024732:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1024756;
    goto L_1024738;
L_1024738:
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
    esp -= 4; M32(esp) = 0x1024756u; SPILL(); f_102468C(c); RELOAD();
L_1024756:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_1024766;
    goto L_1024760;
L_1024760:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_1024766:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1024781;
    goto L_102476C;
L_102476C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_1024781:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1024799;
    goto L_1024794;
L_1024794:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_102479E;
L_1024799:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0x8u)), &f));
L_102479E:
    { uint32_t v_ = 0x10337C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10247AAu; SPILL(); f_10264CB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1024825;
    goto L_10247B1;
L_10247B1:
    ecx = (uint32_t)((uint32_t)(esi + 0x2u));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.zf) goto L_10247BC;
    goto L_10247B9;
L_10247B9:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x45u));
L_10247BC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_10247F3;
    goto L_10247C4;
L_10247C4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_10247D0;
    goto L_10247CA;
L_10247CA:
    eax = (uint32_t)(neg32(eax, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
L_10247D0:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.sf != f.of)) goto L_10247E0;
    goto L_10247D5;
L_10247D5:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x2u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(edx);
L_10247E0:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((f.sf != f.of)) goto L_10247F0;
    goto L_10247E5;
L_10247E5:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x3u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(edx);
L_10247F0:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)eax), &f)));
L_10247F3:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1070A38u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_1024811;
    goto L_10247FD;
L_10247FD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_1024811;
    goto L_1024802;
L_1024802:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102480Eu; SPILL(); f_101D0F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1024811:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102481E;
    goto L_1024817;
L_1024817:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_102481E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_102470C;
L_1024825:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024831u; SPILL(); f_1021C72(c); RELOAD();
    SPILL(); rt_int3(c, 0x1024831u);
    { SPILL(); f_1024832(c); return; }
}

void f_1024832(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024832:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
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
    esp -= 4; M32(esp) = 0x1024866u; SPILL(); f_102C3B2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_102487D;
    goto L_102486D;
L_102486D:
    esp -= 4; M32(esp) = 0x1024872u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1024879u; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(ebx);
    goto L_10248EA;
L_102487D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102486D;
    goto L_1024884;
L_1024884:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_102488D;
    goto L_1024889;
L_1024889:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_10248A1;
L_102488D:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_10248A1:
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
    esp -= 4; M32(esp) = 0x10248C4u; SPILL(); f_102C24C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10248D0;
    goto L_10248CB;
L_10248CB:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_10248EA;
L_10248D0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10248E7u; SPILL(); f_10246D1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_10248EA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10248F7u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_10248F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10248F9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024914u; SPILL(); f_1024832(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1024919(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024919:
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
    esp -= 4; M32(esp) = 0x102493Eu; SPILL(); f_101C296(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edi, &f);
    if ((f.sf == f.of)) goto L_1024946;
    goto L_1024943;
L_1024943:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edi);
L_1024946:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1024970;
    goto L_102494D;
L_102494D:
    esp -= 4; M32(esp) = 0x1024952u; SPILL(); f_1021D16(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_1024954:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x102495Cu; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1024969;
    goto L_1024962;
L_1024962:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1024969:
    eax = (uint32_t)(esi);
    goto L_1024C8B;
L_1024970:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if ((f.cf || f.zf)) goto L_102494D;
    goto L_1024975;
L_1024975:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_102498C;
    goto L_1024983;
L_1024983:
    esp -= 4; M32(esp) = 0x1024988u; SPILL(); f_1021D16(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_1024954;
L_102498C:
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
    if (!f.zf) goto L_1024A40;
    goto L_10249AE;
L_10249AE:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1024A40;
    goto L_10249B6;
L_10249B6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_10249C2;
    goto L_10249BE;
L_10249BE:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_10249C5;
L_10249C2:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_10249C5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10249D5u; SPILL(); f_10248F9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10249F5;
    goto L_10249DC;
L_10249DC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_1024C8A;
    goto L_10249E9;
L_10249E9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1024C8A;
L_10249F5:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_10249FE;
    goto L_10249FA;
L_10249FA:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_10249FE:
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
    esp -= 4; M32(esp) = 0x1024A1Cu; SPILL(); f_101E4A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1024C7B;
    goto L_1024A26;
L_1024A26:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xE0u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x70u, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x0u));
    goto L_1024C7B;
L_1024A40:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (f.zf) goto L_1024A4F;
    goto L_1024A4B;
L_1024A4B:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_1024A4F:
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
    if (!f.zf) goto L_1024AA2;
    goto L_1024A7E;
L_1024A7E:
    TS8((uint32_t)(esi + 0x2u), (uint8_t)((uint8_t)0x30u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_1024A99;
    goto L_1024A94;
L_1024A94:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    goto L_1024AA9;
L_1024A99:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3FEu);
    goto L_1024AA9;
L_1024AA2:
    TS8((uint32_t)(esi + 0x2u), (uint8_t)((uint8_t)0x31u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
L_1024AA9:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_1024AB8;
    goto L_1024AB4;
L_1024AB4:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_1024AC7;
L_1024AB8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_1024AC7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((!f.cf && !f.zf)) goto L_1024ADF;
    goto L_1024AD7;
L_1024AD7:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1024B93;
    goto L_1024ADF;
L_1024ADF:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xF0000u);
L_1024AE9:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1024B3B;
    goto L_1024AEF;
L_1024AEF:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    esp -= 4; M32(esp) = 0x1024B09u; SPILL(); f_102C520(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), (uint16_t)0x30u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_1024B17;
    goto L_1024B15;
L_1024B15:
    eax = (uint32_t)(add32(eax, ebx, &f));
L_1024B17:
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
    if ((f.sf == f.of)) goto L_1024AE9;
    goto L_1024B3B;
L_1024B3B:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), (uint16_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1024B93;
    goto L_1024B42;
L_1024B42:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    esp -= 4; M32(esp) = 0x1024B5Cu; SPILL(); f_102C520(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1024B93;
    goto L_1024B62;
L_1024B62:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_1024B65:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x66u, &f);
    if (f.zf) goto L_1024B71;
    goto L_1024B6C;
L_1024B6C:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x46u, &f);
    if (!f.zf) goto L_1024B77;
    goto L_1024B71;
L_1024B71:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1024B65;
L_1024B77:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_1024B90;
    goto L_1024B7C;
L_1024B7C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_1024B8A;
    goto L_1024B83;
L_1024B83:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), (uint8_t)0x3Au, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_1024B93;
L_1024B8A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_1024B93;
L_1024B90:
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(inc8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), &f)));
L_1024B93:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1024BAA;
    goto L_1024B99;
L_1024B99:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024BA4u; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x14u)), &f));
L_1024BAA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1024BB4;
    goto L_1024BB2;
L_1024BB2:
    esi = (uint32_t)(eax);
L_1024BB4:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x34u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x70u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x1024BCFu; SPILL(); f_102C520(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sbb32(edx, ecx, &f));
    if (f.sf) goto L_1024BF0;
    goto L_1024BE1;
L_1024BE1:
    if ((!f.zf && f.sf == f.of)) goto L_1024BE7;
    goto L_1024BE3;
L_1024BE3:
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_1024BF0;
    goto L_1024BE7;
L_1024BE7:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Bu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_1024BFD;
L_1024BF0:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, ebx, &f));
    edx = (uint32_t)(neg32(edx, &f));
L_1024BFD:
    edi = (uint32_t)(esi);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_1024C2A;
    goto L_1024C06;
L_1024C06:
    ecx = (uint32_t)((uint32_t)0x3E8u);
    if ((!f.zf && f.sf == f.of)) goto L_1024C11;
    goto L_1024C0D;
L_1024C0D:
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1024C2A;
    goto L_1024C11;
L_1024C11:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024C1Au; SPILL(); f_102C440(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1024C35;
    goto L_1024C2A;
L_1024C2A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_1024C4C;
    goto L_1024C2E;
L_1024C2E:
    if ((!f.zf && f.sf == f.of)) goto L_1024C35;
    goto L_1024C30;
L_1024C30:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.cf) goto L_1024C4C;
    goto L_1024C35;
L_1024C35:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024C40u; SPILL(); f_102C440(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
L_1024C4C:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1024C5B;
    goto L_1024C50;
L_1024C50:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_1024C73;
    goto L_1024C54;
L_1024C54:
    if ((!f.zf && f.sf == f.of)) goto L_1024C5B;
    goto L_1024C56;
L_1024C56:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_1024C73;
    goto L_1024C5B;
L_1024C5B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024C66u; SPILL(); f_102C440(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
L_1024C73:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x0u));
L_1024C7B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1024C88;
    goto L_1024C81;
L_1024C81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1024C88:
    eax = (uint32_t)(logic32(0, &f));
L_1024C8A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1024C8B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1024C8F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024C8F:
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
    esp -= 4; M32(esp) = 0x1024CADu; SPILL(); f_101C296(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1024CD4;
    goto L_1024CB1;
L_1024CB1:
    esp -= 4; M32(esp) = 0x1024CB6u; SPILL(); f_1021D16(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1024CC0u; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1024CCD;
    goto L_1024CC6;
L_1024CC6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1024CCD:
    eax = (uint32_t)(esi);
    goto L_1024D8D;
L_1024CD4:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1024CB1;
    goto L_1024CDA;
L_1024CDA:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1024CF5;
    goto L_1024CE0;
L_1024CE0:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_1024CF5;
    goto L_1024CE5;
L_1024CE5:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    TS16((uint32_t)(eax + ebx), (uint16_t)((uint16_t)0x30u));
L_1024CF5:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_1024D02;
    goto L_1024CFC;
L_1024CFC:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_1024D02:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1024D25;
    goto L_1024D09;
L_1024D09:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x1024D12u; SPILL(); f_1028920(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024D1Bu; SPILL(); f_101D0F0(c); RELOAD();
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(ebx);
    goto L_1024D27;
L_1024D25:
    esi = (uint32_t)(add32(esi, eax, &f));
L_1024D27:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1024D7E;
    goto L_1024D2D;
L_1024D2D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x1024D36u; SPILL(); f_1028920(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024D3Fu; SPILL(); f_101D0F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1024D7E;
    goto L_1024D58;
L_1024D58:
    edi = (uint32_t)(neg32(edi, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1024D65;
    goto L_1024D60;
L_1024D60:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1024D68;
    goto L_1024D65;
L_1024D65:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
L_1024D68:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1024D72u; SPILL(); f_102468C(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024D7Bu; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1024D7E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1024D8B;
    goto L_1024D84;
L_1024D84:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1024D8B:
    eax = (uint32_t)(logic32(0, &f));
L_1024D8D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1024D92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024D92:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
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
    esp -= 4; M32(esp) = 0x1024DC2u; SPILL(); f_102C3B2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1024DD9;
    goto L_1024DC9;
L_1024DC9:
    esp -= 4; M32(esp) = 0x1024DCEu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1024DD5u; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1024E45;
L_1024DD9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1024DF1;
    goto L_1024DE1;
L_1024DE1:
    esp -= 4; M32(esp) = 0x1024DE6u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1024DEDu; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1024E44;
L_1024DF1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1024E05;
    goto L_1024DF8;
L_1024DF8:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_1024E05:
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
    esp -= 4; M32(esp) = 0x1024E24u; SPILL(); f_102C24C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1024E30;
    goto L_1024E2B;
L_1024E2B:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_1024E44;
L_1024E30:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1024E41u; SPILL(); f_1024C8F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1024E44:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1024E45:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1024E51u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1024E53(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024E53:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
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
    esp -= 4; M32(esp) = 0x1024E83u; SPILL(); f_102C3B2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1024E9D;
    goto L_1024E8A;
L_1024E8A:
    esp -= 4; M32(esp) = 0x1024E8Fu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1024E96u; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(edi);
    goto L_1024F32;
L_1024E9D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1024E8A;
    goto L_1024EA4;
L_1024EA4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edi = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1024EBE;
    goto L_1024EBA;
L_1024EBA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    goto L_1024EC0;
L_1024EBE:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_1024EC0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024ECEu; SPILL(); f_102C24C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1024EDA;
    goto L_1024ED5;
L_1024ED5:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_1024F31;
L_1024EDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ebx, eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    (void)sub32(eax, (uint32_t)0xFFFFFFFCu, &f);
    if ((f.sf != f.of)) goto L_1024F15;
    goto L_1024EE8;
L_1024EE8:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_1024F15;
    goto L_1024EED;
L_1024EED:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1024EFB;
    goto L_1024EF1;
L_1024EF1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1024EF1;
    goto L_1024EF8;
L_1024EF8:
    TS8((uint32_t)(edi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
L_1024EFB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024F10u; SPILL(); f_1024C8F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1024F31;
L_1024F15:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024F2Eu; SPILL(); f_10246D1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1024F31:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1024F32:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1024F3Eu; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1024F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024F40:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if (f.zf) goto L_1024FAC;
    goto L_1024F4D;
L_1024F4D:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if (f.zf) goto L_1024FAC;
    goto L_1024F52;
L_1024F52:
    (void)sub32(eax, (uint32_t)0x66u, &f);
    if (!f.zf) goto L_1024F70;
    goto L_1024F57;
L_1024F57:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024F6Bu; SPILL(); f_1024D92(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1024F70:
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (f.zf) goto L_1024F93;
    goto L_1024F75;
L_1024F75:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_1024F93;
    goto L_1024F7A;
L_1024F7A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024F91u; SPILL(); f_1024E53(c); RELOAD();
    goto L_1024FC3;
L_1024F93:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024FAAu; SPILL(); f_1024919(c); RELOAD();
    goto L_1024FC3;
L_1024FAC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1024FC3u; SPILL(); f_1024832(c); RELOAD();
L_1024FC3:
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1024FC8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024FC8:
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
    esp -= 4; M32(esp) = 0x1024FE6u; SPILL(); f_1024F40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1024FEC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1024FEC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
L_1024FF2:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x103C500u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103019Cu)); esp -= 4; M32(esp) = 0x1024FFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x103C500u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_1024FF2;
    goto L_102500C;
L_102500C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102500F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102500F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025024u; SPILL(); f_102C548(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025035;
    goto L_102502B;
L_102502B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025035u; SPILL(); f_1021C72(c); RELOAD();
L_1025035:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10250F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10250F1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_10250FA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025102u; SPILL(); f_101D7AF(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1025130;
    goto L_1025109;
L_1025109:
    (void)sub32(TL32((uint32_t)(0x107066Cu)), eax, &f);
    if ((f.cf || f.zf)) goto L_1025130;
    goto L_1025111;
L_1025111:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300C0u)); esp -= 4; M32(esp) = 0x1025118u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x3E8u));
    (void)sub32(eax, TL32((uint32_t)(0x107066Cu)), &f);
    if ((f.cf || f.zf)) goto L_1025129;
    goto L_1025126;
L_1025126:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1025129:
    esi = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_10250FA;
    goto L_1025130;
L_1025130:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1025136(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025136:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_102513F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102514Cu; SPILL(); f_102C5A7(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_102517C;
    goto L_1025155;
L_1025155:
    (void)sub32(TL32((uint32_t)(0x107066Cu)), eax, &f);
    if ((f.cf || f.zf)) goto L_102517C;
    goto L_102515D;
L_102515D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300C0u)); esp -= 4; M32(esp) = 0x1025164u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x3E8u));
    (void)sub32(eax, TL32((uint32_t)(0x107066Cu)), &f);
    if ((f.cf || f.zf)) goto L_1025175;
    goto L_1025172;
L_1025172:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1025175:
    esi = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_102513F;
    goto L_102517C;
L_102517C:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1025182(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025182:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_102518B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025196u; SPILL(); f_102C629(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_10251CA;
    goto L_102519E;
L_102519E:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_10251CA;
    goto L_10251A3;
L_10251A3:
    (void)sub32(TL32((uint32_t)(0x107066Cu)), eax, &f);
    if ((f.cf || f.zf)) goto L_10251CA;
    goto L_10251AB;
L_10251AB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300C0u)); esp -= 4; M32(esp) = 0x10251B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x3E8u));
    (void)sub32(eax, TL32((uint32_t)(0x107066Cu)), &f);
    if ((f.cf || f.zf)) goto L_10251C3;
    goto L_10251C0;
L_10251C0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_10251C3:
    esi = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_102518B;
    goto L_10251CA;
L_10251CA:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10251D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10251D0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_10251D9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10251E7u; SPILL(); f_102C6D6(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_102521C;
    goto L_10251F0;
L_10251F0:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.zf) goto L_102521C;
    goto L_10251F5;
L_10251F5:
    (void)sub32(TL32((uint32_t)(0x107066Cu)), eax, &f);
    if ((f.cf || f.zf)) goto L_102521C;
    goto L_10251FD;
L_10251FD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300C0u)); esp -= 4; M32(esp) = 0x1025204u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esi + 0x3E8u));
    (void)sub32(eax, TL32((uint32_t)(0x107066Cu)), &f);
    if ((f.cf || f.zf)) goto L_1025215;
    goto L_1025212;
L_1025212:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1025215:
    esi = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_10251D9;
    goto L_102521C;
L_102521C:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1025222(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025222:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1025242;
    goto L_102522D;
L_102522D:
    esp -= 4; M32(esp) = 0x1025232u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102523Du; SPILL(); f_1021CC4(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1025242:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x10706A4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103006Cu)); esp -= 4; M32(esp) = 0x1025253u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1025255(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025255:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x10337DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10301E4u)); esp -= 4; M32(esp) = 0x1025265u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102527E;
    goto L_1025269;
L_1025269:
    { uint32_t v_ = 0x10337CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300A4u)); esp -= 4; M32(esp) = 0x1025275u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102527E;
    goto L_1025279;
L_1025279:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x102527Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_102527E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1025280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025280:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102528Du; SPILL(); f_1025255(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030068u)); esp -= 4; M32(esp) = 0x1025297u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_1025298(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025298:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102529Fu; SPILL(); f_10288A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10252A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10252A1:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10252A8u; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10252AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10252AA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10252B2u; SPILL(); f_102161B(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10252BAu; SPILL(); f_1021D5F(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10252C0u; SPILL(); f_1021B3A(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10252C6u; SPILL(); f_1020B16(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10252CCu; SPILL(); f_102C744(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10252D2u; SPILL(); f_1026547(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10252D8u; SPILL(); f_102713C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10252DD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10252DD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_10252F9;
L_10252EA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10252FE;
    goto L_10252EE;
L_10252EE:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10252F6;
    goto L_10252F4;
L_10252F4:
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x10252F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10252F6:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_10252F9:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_10252EA;
    goto L_10252FE;
L_10252FE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1025301(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025301:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x10328D0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1025328;
    goto L_102530F;
L_102530F:
    { uint32_t v_ = 0x10328D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025319u; SPILL(); f_10255B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025328;
    goto L_102531E;
L_102531E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10328D0u)); esp -= 4; M32(esp) = 0x1025327u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1025328:
    esp -= 4; M32(esp) = 0x102532Du; SPILL(); f_1024FEC(c); RELOAD();
    { uint32_t v_ = 0x1030350u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103033Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102533Cu; SPILL(); f_10252DD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1025396;
    goto L_1025342;
L_1025342:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x102980Au; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102534Eu; SPILL(); f_101D5FD(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x103028Cu);
    esi = (uint32_t)((uint32_t)0x1030338u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_102536E;
    goto L_102535F;
L_102535F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025367;
    goto L_1025365;
L_1025365:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1025367u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1025367:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_102535F;
    goto L_102536E;
L_102536E:
    (void)sub32(TL32((uint32_t)(0x1070AF8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1025394;
    goto L_1025379;
L_1025379:
    { uint32_t v_ = 0x1070AF8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025383u; SPILL(); f_10255B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025394;
    goto L_1025388;
L_1025388:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1070AF8u)); esp -= 4; M32(esp) = 0x1025394u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1025394:
    eax = (uint32_t)(logic32(0, &f));
L_1025396:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1025398(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025398:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035A60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10253A4u; SPILL(); f_1022C10(c); RELOAD();
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10253ABu; SPILL(); f_10288A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(0x10706A0u)), eax, &f);
    if (f.zf) goto L_1025497;
    goto L_10253BF;
L_10253BF:
    TS32((uint32_t)(0x107069Cu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(0x1070698u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1025476;
    goto L_10253D6;
L_10253D6:
    { uint32_t v_ = TL32((uint32_t)(0x1070AF0u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1030198u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x10253E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1025455;
    goto L_10253ED;
L_10253ED:
    { uint32_t v_ = TL32((uint32_t)(0x1070AECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x10253F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
L_1025400:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1025455;
    goto L_102540A;
L_102540A:
    esp -= 4; M32(esp) = 0x102540Fu; SPILL(); f_102161B(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_1025400;
    goto L_1025413;
L_1025413:
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1025455;
    goto L_1025417;
L_1025417:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x102541Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1025422u; SPILL(); f_102161B(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1025426u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1070AF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x102542Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(0x1070AECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1025438u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ebx, &f);
    if (!f.zf) goto L_1025442;
    goto L_102543D;
L_102543D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), eax, &f);
    if (f.zf) goto L_1025450;
    goto L_1025442;
L_1025442:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
L_1025450:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    goto L_1025400;
L_1025455:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x103035Cu));
L_102545C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x1030368u, &f);
    if (!f.cf) goto L_1025476;
    goto L_1025465;
L_1025465:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025470;
    goto L_102546E;
L_102546E:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1025470u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1025470:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x4u, &f)));
    goto L_102545C;
L_1025476:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x103036Cu));
L_102547D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1030370u, &f);
    if (!f.cf) goto L_1025497;
    goto L_1025486;
L_1025486:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025491;
    goto L_102548F;
L_102548F:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1025491u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1025491:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f)));
    goto L_102547D;
L_1025497:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x10254A3u; SPILL(); f_10254C3(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_10254D2;
    goto L_10254A9;
L_10254A9:
    TS32((uint32_t)(0x10706A0u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10254BAu; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10254C3u; SPILL(); f_1025280(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10254D1;
    goto L_10254C9;
L_10254C9:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10254D0u; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10254D1:
    esp += 4; SPILL(); return;
L_10254D2:
    esp -= 4; M32(esp) = 0x10254D7u; SPILL(); f_1022C55(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_10254C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10254C3:
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10254D1;
    goto L_10254C9;
L_10254C9:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10254D0u; SPILL(); f_10287C7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10254D1:
    esp += 4; SPILL(); return;
}

void f_10254D8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10254D8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10254E9u; SPILL(); f_1025398(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10254EE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10254EE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10254F9u; SPILL(); f_1025398(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_10254FD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10254FD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x1025507u; SPILL(); f_1020ADD(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102550Fu; SPILL(); f_102092E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x102551Au; SPILL(); f_10254D8(c); RELOAD();
    SPILL(); rt_int3(c, 0x102551Au);
    { SPILL(); rt_call(c, 0x102551Bu); return; }
}

void f_1025520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025520:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x5A4Du);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_1025536;
    goto L_1025532;
L_1025532:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1025536:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x4550u, &f);
    if (!f.zf) goto L_1025532;
    goto L_1025543;
L_1025543:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x10Bu);
    (void)sub16(TL16((uint32_t)(eax + 0x18u)), ((uint16_t)ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1025560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025560:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x18u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_102559D;
    goto L_1025582;
L_1025582:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1025585:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1025595;
    goto L_102558C;
L_102558C:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_102559F;
    goto L_1025595;
L_1025595:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1025585;
    goto L_102559D;
L_102559D:
    eax = (uint32_t)(logic32(0, &f));
L_102559F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10255B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10255B0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1035A80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x101D620u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) ^ eax), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x1000000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10255F6u; SPILL(); f_1025520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025651;
    goto L_10255FD;
L_10255FD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1000000u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025610u; SPILL(); f_1025560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025651;
    goto L_1025617;
L_1025617:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1025651:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102563B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102563B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC0000005u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_102564E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102564E:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_102566C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102566C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030064u)); esp -= 4; M32(esp) = 0x102567Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS32((uint32_t)(0x10706A4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_102568A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102568A:
    { uint32_t v_ = TL32((uint32_t)(0x10706A4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103004Cu)); esp -= 4; M32(esp) = 0x1025696u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x10706A4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10706A4u)) & (uint32_t)0x0u), &f)));
    esp += 4; SPILL(); return;
}

void f_102569E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_102569E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10256AEu; SPILL(); f_1022DC9(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_10256D0;
    goto L_10256B9;
L_10256B9:
    esp -= 4; M32(esp) = 0x10256BEu; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_10256C4:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_10257FF;
L_10256D0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_10256E1;
    goto L_10256D4;
L_10256D4:
    esp -= 4; M32(esp) = 0x10256D9u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_10256C4;
L_10256E1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_10256FE;
    goto L_10256E8;
L_10256E8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_102577A;
    goto L_10256F3;
L_10256F3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_10256FE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_1025743;
    goto L_1025717;
L_1025717:
    esp -= 4; M32(esp) = 0x102571Cu; SPILL(); f_101FD81(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_102572F;
    goto L_1025723;
L_1025723:
    esp -= 4; M32(esp) = 0x1025728u; SPILL(); f_101FD81(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_102573C;
    goto L_102572F;
L_102572F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025737u; SPILL(); f_102A470(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1025743;
    goto L_102573C;
L_102573C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025742u; SPILL(); f_102A6D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1025743:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x108u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_10257D1;
    goto L_1025751;
L_1025751:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025785;
    goto L_1025768;
L_1025768:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025772u; SPILL(); f_1028579(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_10257C7;
L_102577A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_10257FE;
L_1025785:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10257A8;
    goto L_102578D;
L_102578D:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_10257A8;
    goto L_1025792;
L_1025792:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx*4 + 0x1070B20u)), &f));
    goto L_10257AD;
L_10257A8:
    eax = (uint32_t)((uint32_t)0x103C4C0u);
L_10257AD:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_10257C7;
    goto L_10257B3;
L_10257B3:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10257BDu; SPILL(); f_102C7D8(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10257EC;
    goto L_10257C7;
L_10257C7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_10257E7;
L_10257D1:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10257E1u; SPILL(); f_1028579(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_10257E7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (f.zf) goto L_10257F5;
    goto L_10257EC;
L_10257EC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_10257FD;
L_10257F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
L_10257FD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_10257FE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_10257FF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1025802(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025802:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102580E;
    goto L_1025808;
L_1025808:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1025832;
    goto L_102580E;
L_102580E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (f.sf) goto L_102581E;
    goto L_1025813;
L_1025813:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_102582A;
L_102581E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025828u; SPILL(); f_102569E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_102582A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025832;
    goto L_102582F;
L_102582F:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | eax), &f)));
    esp += 4; SPILL(); return;
L_1025832:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp += 4; SPILL(); return;
}

void f_1025835(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025835:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_1025856;
    goto L_1025849;
L_1025849:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1025856;
    goto L_102584F;
L_102584F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    goto L_1025894;
L_1025856:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_102588F;
    goto L_102585F;
L_102585F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x102586Eu; SPILL(); f_1025802(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025884;
    goto L_1025876;
L_1025876:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_102588A;
    goto L_102587B;
L_102587B:
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    esp -= 4; M32(esp) = 0x1025884u; SPILL(); f_1025802(c); RELOAD();
L_1025884:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_102585F;
    goto L_102588A;
L_102588A:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1025894;
    goto L_102588F;
L_102588F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1025894:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1025897(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1025897:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x280u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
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
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x10258FEu; SPILL(); f_101C296(c); RELOAD();
    esp -= 4; M32(esp) = 0x1025903u; SPILL(); f_1021D16(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1025938;
    goto L_102590D;
L_102590D:
    esp -= 4; M32(esp) = 0x1025912u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102591Du; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1025930;
    goto L_1025926;
L_1025926:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1025930:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026499;
L_1025938:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_102599C;
    goto L_102593E;
L_102593E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025944u; SPILL(); f_1022DC9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x103C4C0u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102596A;
    goto L_102594F;
L_102594F:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_102596A;
    goto L_1025954;
L_1025954:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi*4 + 0x1070B20u)), &f));
    goto L_102596C;
L_102596A:
    ecx = (uint32_t)(edx);
L_102596C:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_102590D;
    goto L_1025972;
L_1025972:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1025990;
    goto L_1025977;
L_1025977:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1025990;
    goto L_102597C;
L_102597C:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x1070B20u)), &f));
    goto L_1025992;
L_1025990:
    eax = (uint32_t)(edx);
L_1025992:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (!f.zf) goto L_102590D;
    goto L_102599C;
L_102599C:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_102590D;
    goto L_10259A6;
L_10259A6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1026480;
    goto L_10259CE;
L_10259CE:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_102646A;
    goto L_10259E1;
L_10259E1:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_10259F7;
    goto L_10259E8;
L_10259E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x10337D8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_10259F9;
L_10259F7:
    eax = (uint32_t)(logic32(0, &f));
L_10259F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x9u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x10337F8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102590D;
    goto L_1025A1E;
L_1025A1E:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1026449;
    goto L_1025A29;
L_1025A29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x10264ABu)); goto L_dispatch; }
L_1025A30:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
    goto L_1026449;
L_1025A62:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1025AB2;
    goto L_1025A6A;
L_1025A6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1025AA3;
    goto L_1025A6F;
L_1025A6F:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1025A97;
    goto L_1025A73;
L_1025A73:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025A8B;
    goto L_1025A77;
L_1025A77:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026449;
    goto L_1025A80;
L_1025A80:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | esi), &f));
    goto L_1026449;
L_1025A8B:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f));
    goto L_1026449;
L_1025A97:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f));
    goto L_1026449;
L_1025AA3:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f));
    goto L_1026449;
L_1025AB2:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f));
    goto L_1026449;
L_1025ABE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025AEF;
    goto L_1025AC3;
L_1025AC3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025ADD;
L_1025ADD:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFDC8u)), &f));
    goto L_1026449;
L_1025AEF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(eax);
    goto L_1026449;
L_1025B0A:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) & (uint32_t)0x0u), &f));
    goto L_1026449;
L_1025B16:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025B41;
    goto L_1025B1B;
L_1025B1B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025B35;
L_1025B35:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026449;
L_1025B41:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    goto L_1026449;
L_1025B5C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1025BB6;
    goto L_1025B61;
L_1025B61:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1025BAA;
    goto L_1025B66;
L_1025B66:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1025B83;
    goto L_1025B6B;
L_1025B6B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1026449;
    goto L_1025B74;
L_1025B74:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
    goto L_1026449;
L_1025B83:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1025B9E;
    goto L_1025B88;
L_1025B88:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_1026449;
L_1025B9E:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f));
    goto L_1026449;
L_1025BAA:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f));
    goto L_1026449;
L_1025BB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BBC;
L_1025BBC:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BC2;
L_1025BC2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_1026449;
L_1025BDA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BDE;
L_1025BDE:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BE4;
L_1025BE4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    goto L_1026449;
L_1025BFC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C04;
L_1025C04:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C0C;
L_1025C0C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C14;
L_1025C14:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C1C;
L_1025C1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C24;
L_1025C24:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C2C;
L_1025C2C:
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDBCu)) & (uint32_t)0x0u), &f));
L_1025C33:
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025C4Au; SPILL(); f_102392F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1025C78;
    goto L_1025C56;
L_1025C56:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C67u; SPILL(); f_1025802(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102590D;
    goto L_1025C78;
L_1025C78:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C89u; SPILL(); f_1025802(c); RELOAD();
    goto L_1026449;
L_1025C8E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025E51;
    goto L_1025C9A;
L_1025C9A:
    if (f.zf) goto L_1025EF5;
    goto L_1025CA0;
L_1025CA0:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025D63;
    goto L_1025CA9;
L_1025CA9:
    if (f.zf) goto L_1025CF7;
    goto L_1025CAB;
L_1025CAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB0;
L_1025CB0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CD8;
    goto L_1025CB4;
L_1025CB4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB8;
L_1025CB8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025CC0;
L_1025CC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)edx));
    goto L_1025F2B;
L_1025CD8:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D86;
    goto L_1025CE8;
L_1025CE8:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
    goto L_1025D86;
L_1025CF7:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D0D;
    goto L_1025D03;
L_1025D03:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f));
L_1025D0D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025D1D;
    goto L_1025D18;
L_1025D18:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1025D1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edi);
    if (f.zf) goto L_102623A;
    goto L_1025D3F;
L_1025D3F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1025D4E;
    goto L_1025D43;
L_1025D43:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B8u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_1025D4E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_102622C;
L_1025D63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1026088;
    goto L_1025D6C;
L_1025D6C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025DEF;
    goto L_1025D70;
L_1025D70:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1025F2B;
    goto L_1025D78;
L_1025D78:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025D80;
L_1025D80:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025D86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    if (f.zf) goto L_1025DCB;
    goto L_1025D9B;
L_1025D9B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025DB8u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025DDE;
    goto L_1025DBF;
L_1025DBF:
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1025DDE;
L_1025DCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    M8((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x1u);
L_1025DDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    goto L_1026268;
L_1025DEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025DFE;
L_1025DFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025E05;
L_1025E05:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1025E2E;
    goto L_1025E1A;
L_1025E1A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1026262;
L_1025E2E:
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f));
    goto L_1026262;
L_1025E3A:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1025E46:
    esp -= 4; M32(esp) = 0x1025E4Bu; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1026262;
L_1025E51:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026090;
    goto L_1025E5A;
L_1025E5A:
    if (f.zf) goto L_1026082;
    goto L_1025E60;
L_1025E60:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1026268;
    goto L_1025E69;
L_1025E69:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F25;
    goto L_1025E72;
L_1025E72:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1025EEF;
    goto L_1025E77;
L_1025E77:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1025EA6;
    goto L_1025E7C;
L_1025E7C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1026268;
    goto L_1025E85;
L_1025E85:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(esi);
    if (f.zf) goto L_1025F06;
    goto L_1025E9A;
L_1025E9A:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f));
    goto L_1025F06;
L_1025EA6:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1025EBBu; SPILL(); f_101C6BA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102590D;
    goto L_1025EC3;
L_1025EC3:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1025ED8;
    goto L_1025ECC;
L_1025ECC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1025EE0;
L_1025ED8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1025EE0:
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_102642D;
L_1025EEF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025EF5:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f));
L_1025EFC:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0xAu);
L_1025F06:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_10260F5;
    goto L_1025F18;
L_1025F18:
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102612E;
L_1025F25:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025F2B:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_1025F5E;
    goto L_1025F52;
L_1025F52:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x6u);
    goto L_1025FC8;
L_1025F5E:
    if (!f.zf) goto L_1025F71;
    goto L_1025F60;
L_1025F60:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1025FC8;
    goto L_1025F65;
L_1025F65:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1025FC8;
L_1025F71:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F7F;
    goto L_1025F79;
L_1025F79:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_1025F7F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025FC8;
    goto L_1025F8B;
L_1025F8B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025F9Du; SPILL(); f_10250F1(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025FBE;
    goto L_1025FAE;
L_1025FAE:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    goto L_1025FC8;
L_1025FBE:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0xA3u);
L_1025FC8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1030198u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C518u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026017u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1026045;
    goto L_1026028;
L_1026028:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1026045;
    goto L_1026031;
L_1026031:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C524u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026045:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1026066;
    goto L_102604E;
L_102604E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026066;
    goto L_1026052;
L_1026052:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026062u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026066:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_102607C;
    goto L_102606B;
L_102606B:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
L_102607C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1025E46;
L_1026082:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
L_1026088:
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint32_t)(ecx);
    goto L_10260BA;
L_1026090:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1025D0D;
    goto L_1026099;
L_1026099:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025EFC;
    goto L_10260A1;
L_10260A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026268;
    goto L_10260AA;
L_10260AA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint32_t)((uint32_t)0x27u);
L_10260BA:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_1025F06;
    goto L_10260D1;
L_10260D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x30u);
    M8((uint32_t)(ebp + 0xFFFFFDD5u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0x2u);
    goto L_1025F06;
L_10260F5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1025F18;
    goto L_1026101;
L_1026101:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1026121;
    goto L_1026109;
L_1026109:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102611A;
    goto L_1026114;
L_1026114:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102611E;
L_102611A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_102611E:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1026134;
L_1026121:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102612C;
    goto L_1026129;
L_1026129:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_102612E;
L_102612C:
    edx = (uint32_t)(logic32(0, &f));
L_102612E:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edi);
L_1026134:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1026154;
    goto L_1026139;
L_1026139:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026154;
    goto L_102613D;
L_102613D:
    if ((f.sf != f.of)) goto L_1026143;
    goto L_102613F;
L_102613F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1026154;
    goto L_1026143;
L_1026143:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f));
L_1026154:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1026166;
    goto L_1026164;
L_1026164:
    edi = (uint32_t)(logic32(0, &f));
L_1026166:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_102617B;
    goto L_102616F;
L_102616F:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1026195;
L_102617B:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026195;
    goto L_102618F;
L_102618F:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_1026195:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_10261A1;
    goto L_102619B;
L_102619B:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)) & eax), &f));
L_10261A1:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_10261A4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDE8u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10261BA;
    goto L_10261B4;
L_10261B4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_10261E7;
    goto L_10261BA;
L_10261BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10261CAu; SPILL(); f_102A640(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10261E2;
    goto L_10261DC;
L_10261DC:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFDA8u)), &f));
L_10261E2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_10261A4;
L_10261E7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(esi);
    if (f.zf) goto L_1026268;
    goto L_1026205;
L_1026205:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026210;
    goto L_1026209;
L_1026209:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1026268;
    goto L_1026210;
L_1026210:
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1026262;
L_1026222:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1026230;
    goto L_1026229;
L_1026229:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_102622C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026222;
    goto L_1026230;
L_1026230:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1026262;
L_102623A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026249;
    goto L_102623E;
L_102623E:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
L_1026249:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1026258;
L_1026251:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102625C;
    goto L_1026257;
L_1026257:
    eax = (uint32_t)(inc32(eax, &f));
L_1026258:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026251;
    goto L_102625C;
L_102625C:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1026262:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
L_1026268:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102642D;
    goto L_1026275;
L_1026275:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_10262B5;
    goto L_1026280;
L_1026280:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1026291;
    goto L_1026288;
L_1026288:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x2Du);
    goto L_10262AB;
L_1026291:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102629F;
    goto L_1026296;
L_1026296:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x2Bu);
    goto L_10262AB;
L_102629F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10262B5;
    goto L_10262A4;
L_10262A4:
    M8((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint8_t)((uint8_t)0x20u);
L_10262AB:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0x1u);
L_10262B5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_10262F7;
    goto L_10262D2;
L_10262D2:
    edi = (uint32_t)(eax);
    goto L_10262F3;
L_10262D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x10262EAu; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10262F7;
    goto L_10262F3;
L_10262F3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10262D6;
    goto L_10262F7;
L_10262F7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x102631Bu; SPILL(); f_1025835(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1026354;
    goto L_1026326;
L_1026326:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1026354;
    goto L_102632F;
L_102632F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026350;
L_1026337:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026347u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1026354;
    goto L_1026350;
L_1026350:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026337;
    goto L_1026354;
L_1026354:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_10263D8;
    goto L_1026363;
L_1026363:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_10263D8;
    goto L_1026367;
L_1026367:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = (uint32_t)(eax);
L_1026373:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD90u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1026392u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10263CF;
    goto L_1026399;
L_1026399:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD88u)), eax, &f);
    if (f.zf) goto L_10263CF;
    goto L_10263A1;
L_10263A1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263C2u; SPILL(); f_1025835(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD90u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1026373;
    goto L_10263CD;
L_10263CD:
    goto L_10263F2;
L_10263CF:
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_10263F2;
L_10263D8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263F0u; SPILL(); f_1025835(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10263F2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_102642D;
    goto L_10263FB;
L_10263FB:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_102642D;
    goto L_1026404;
L_1026404:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026429;
L_102640C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026420u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102642D;
    goto L_1026429;
L_1026429:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_102640C;
    goto L_102642D;
L_102642D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026449;
    goto L_1026436;
L_1026436:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026441u; SPILL(); f_101D843(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026449:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M8((uint32_t)(ebp + 0xFFFFFDEFu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102646A;
    goto L_102645B;
L_102645B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_10259CE;
L_102646A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026480;
    goto L_1026473;
L_1026473:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_102590D;
    goto L_1026480;
L_1026480:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1026493;
    goto L_1026489;
L_1026489:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1026493:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1026499:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10264A6u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1025897u: goto L_1025897; case 0x102590Du: goto L_102590D; case 0x1025926u: goto L_1025926; case 0x1025930u: goto L_1025930; case 0x1025938u: goto L_1025938; case 0x102593Eu: goto L_102593E; case 0x102594Fu: goto L_102594F; case 0x1025954u: goto L_1025954; case 0x102596Au: goto L_102596A; case 0x102596Cu: goto L_102596C; case 0x1025972u: goto L_1025972; case 0x1025977u: goto L_1025977; case 0x102597Cu: goto L_102597C; case 0x1025990u: goto L_1025990; case 0x1025992u: goto L_1025992; case 0x102599Cu: goto L_102599C; case 0x10259A6u: goto L_10259A6; case 0x10259CEu: goto L_10259CE; case 0x10259E1u: goto L_10259E1; case 0x10259E8u: goto L_10259E8; case 0x10259F7u: goto L_10259F7; case 0x10259F9u: goto L_10259F9; case 0x1025A1Eu: goto L_1025A1E; case 0x1025A29u: goto L_1025A29; case 0x1025A30u: goto L_1025A30; case 0x1025A62u: goto L_1025A62; case 0x1025A6Au: goto L_1025A6A; case 0x1025A6Fu: goto L_1025A6F; case 0x1025A73u: goto L_1025A73; case 0x1025A77u: goto L_1025A77; case 0x1025A80u: goto L_1025A80; case 0x1025A8Bu: goto L_1025A8B; case 0x1025A97u: goto L_1025A97; case 0x1025AA3u: goto L_1025AA3; case 0x1025AB2u: goto L_1025AB2; case 0x1025ABEu: goto L_1025ABE; case 0x1025AC3u: goto L_1025AC3; case 0x1025ADDu: goto L_1025ADD; case 0x1025AEFu: goto L_1025AEF; case 0x1025B0Au: goto L_1025B0A; case 0x1025B16u: goto L_1025B16; case 0x1025B1Bu: goto L_1025B1B; case 0x1025B35u: goto L_1025B35; case 0x1025B41u: goto L_1025B41; case 0x1025B5Cu: goto L_1025B5C; case 0x1025B61u: goto L_1025B61; case 0x1025B66u: goto L_1025B66; case 0x1025B6Bu: goto L_1025B6B; case 0x1025B74u: goto L_1025B74; case 0x1025B83u: goto L_1025B83; case 0x1025B88u: goto L_1025B88; case 0x1025B9Eu: goto L_1025B9E; case 0x1025BAAu: goto L_1025BAA; case 0x1025BB6u: goto L_1025BB6; case 0x1025BBCu: goto L_1025BBC; case 0x1025BC2u: goto L_1025BC2; case 0x1025BDAu: goto L_1025BDA; case 0x1025BDEu: goto L_1025BDE; case 0x1025BE4u: goto L_1025BE4; case 0x1025BFCu: goto L_1025BFC; case 0x1025C04u: goto L_1025C04; case 0x1025C0Cu: goto L_1025C0C; case 0x1025C14u: goto L_1025C14; case 0x1025C1Cu: goto L_1025C1C; case 0x1025C24u: goto L_1025C24; case 0x1025C2Cu: goto L_1025C2C; case 0x1025C33u: goto L_1025C33; case 0x1025C56u: goto L_1025C56; case 0x1025C78u: goto L_1025C78; case 0x1025C8Eu: goto L_1025C8E; case 0x1025C9Au: goto L_1025C9A; case 0x1025CA0u: goto L_1025CA0; case 0x1025CA9u: goto L_1025CA9; case 0x1025CABu: goto L_1025CAB; case 0x1025CB0u: goto L_1025CB0; case 0x1025CB4u: goto L_1025CB4; case 0x1025CB8u: goto L_1025CB8; case 0x1025CC0u: goto L_1025CC0; case 0x1025CD8u: goto L_1025CD8; case 0x1025CE8u: goto L_1025CE8; case 0x1025CF7u: goto L_1025CF7; case 0x1025D03u: goto L_1025D03; case 0x1025D0Du: goto L_1025D0D; case 0x1025D18u: goto L_1025D18; case 0x1025D1Du: goto L_1025D1D; case 0x1025D3Fu: goto L_1025D3F; case 0x1025D43u: goto L_1025D43; case 0x1025D4Eu: goto L_1025D4E; case 0x1025D63u: goto L_1025D63; case 0x1025D6Cu: goto L_1025D6C; case 0x1025D70u: goto L_1025D70; case 0x1025D78u: goto L_1025D78; case 0x1025D80u: goto L_1025D80; case 0x1025D86u: goto L_1025D86; case 0x1025D9Bu: goto L_1025D9B; case 0x1025DBFu: goto L_1025DBF; case 0x1025DCBu: goto L_1025DCB; case 0x1025DDEu: goto L_1025DDE; case 0x1025DEFu: goto L_1025DEF; case 0x1025DFEu: goto L_1025DFE; case 0x1025E05u: goto L_1025E05; case 0x1025E1Au: goto L_1025E1A; case 0x1025E2Eu: goto L_1025E2E; case 0x1025E3Au: goto L_1025E3A; case 0x1025E46u: goto L_1025E46; case 0x1025E51u: goto L_1025E51; case 0x1025E5Au: goto L_1025E5A; case 0x1025E60u: goto L_1025E60; case 0x1025E69u: goto L_1025E69; case 0x1025E72u: goto L_1025E72; case 0x1025E77u: goto L_1025E77; case 0x1025E7Cu: goto L_1025E7C; case 0x1025E85u: goto L_1025E85; case 0x1025E9Au: goto L_1025E9A; case 0x1025EA6u: goto L_1025EA6; case 0x1025EC3u: goto L_1025EC3; case 0x1025ECCu: goto L_1025ECC; case 0x1025ED8u: goto L_1025ED8; case 0x1025EE0u: goto L_1025EE0; case 0x1025EEFu: goto L_1025EEF; case 0x1025EF5u: goto L_1025EF5; case 0x1025EFCu: goto L_1025EFC; case 0x1025F06u: goto L_1025F06; case 0x1025F18u: goto L_1025F18; case 0x1025F25u: goto L_1025F25; case 0x1025F2Bu: goto L_1025F2B; case 0x1025F52u: goto L_1025F52; case 0x1025F5Eu: goto L_1025F5E; case 0x1025F60u: goto L_1025F60; case 0x1025F65u: goto L_1025F65; case 0x1025F71u: goto L_1025F71; case 0x1025F79u: goto L_1025F79; case 0x1025F7Fu: goto L_1025F7F; case 0x1025F8Bu: goto L_1025F8B; case 0x1025FAEu: goto L_1025FAE; case 0x1025FBEu: goto L_1025FBE; case 0x1025FC8u: goto L_1025FC8; case 0x1026028u: goto L_1026028; case 0x1026031u: goto L_1026031; case 0x1026045u: goto L_1026045; case 0x102604Eu: goto L_102604E; case 0x1026052u: goto L_1026052; case 0x1026066u: goto L_1026066; case 0x102606Bu: goto L_102606B; case 0x102607Cu: goto L_102607C; case 0x1026082u: goto L_1026082; case 0x1026088u: goto L_1026088; case 0x1026090u: goto L_1026090; case 0x1026099u: goto L_1026099; case 0x10260A1u: goto L_10260A1; case 0x10260AAu: goto L_10260AA; case 0x10260BAu: goto L_10260BA; case 0x10260D1u: goto L_10260D1; case 0x10260F5u: goto L_10260F5; case 0x1026101u: goto L_1026101; case 0x1026109u: goto L_1026109; case 0x1026114u: goto L_1026114; case 0x102611Au: goto L_102611A; case 0x102611Eu: goto L_102611E; case 0x1026121u: goto L_1026121; case 0x1026129u: goto L_1026129; case 0x102612Cu: goto L_102612C; case 0x102612Eu: goto L_102612E; case 0x1026134u: goto L_1026134; case 0x1026139u: goto L_1026139; case 0x102613Du: goto L_102613D; case 0x102613Fu: goto L_102613F; case 0x1026143u: goto L_1026143; case 0x1026154u: goto L_1026154; case 0x1026164u: goto L_1026164; case 0x1026166u: goto L_1026166; case 0x102616Fu: goto L_102616F; case 0x102617Bu: goto L_102617B; case 0x102618Fu: goto L_102618F; case 0x1026195u: goto L_1026195; case 0x102619Bu: goto L_102619B; case 0x10261A1u: goto L_10261A1; case 0x10261A4u: goto L_10261A4; case 0x10261B4u: goto L_10261B4; case 0x10261BAu: goto L_10261BA; case 0x10261DCu: goto L_10261DC; case 0x10261E2u: goto L_10261E2; case 0x10261E7u: goto L_10261E7; case 0x1026205u: goto L_1026205; case 0x1026209u: goto L_1026209; case 0x1026210u: goto L_1026210; case 0x1026222u: goto L_1026222; case 0x1026229u: goto L_1026229; case 0x102622Cu: goto L_102622C; case 0x1026230u: goto L_1026230; case 0x102623Au: goto L_102623A; case 0x102623Eu: goto L_102623E; case 0x1026249u: goto L_1026249; case 0x1026251u: goto L_1026251; case 0x1026257u: goto L_1026257; case 0x1026258u: goto L_1026258; case 0x102625Cu: goto L_102625C; case 0x1026262u: goto L_1026262; case 0x1026268u: goto L_1026268; case 0x1026275u: goto L_1026275; case 0x1026280u: goto L_1026280; case 0x1026288u: goto L_1026288; case 0x1026291u: goto L_1026291; case 0x1026296u: goto L_1026296; case 0x102629Fu: goto L_102629F; case 0x10262A4u: goto L_10262A4; case 0x10262ABu: goto L_10262AB; case 0x10262B5u: goto L_10262B5; case 0x10262D2u: goto L_10262D2; case 0x10262D6u: goto L_10262D6; case 0x10262F3u: goto L_10262F3; case 0x10262F7u: goto L_10262F7; case 0x1026326u: goto L_1026326; case 0x102632Fu: goto L_102632F; case 0x1026337u: goto L_1026337; case 0x1026350u: goto L_1026350; case 0x1026354u: goto L_1026354; case 0x1026363u: goto L_1026363; case 0x1026367u: goto L_1026367; case 0x1026373u: goto L_1026373; case 0x1026399u: goto L_1026399; case 0x10263A1u: goto L_10263A1; case 0x10263CDu: goto L_10263CD; case 0x10263CFu: goto L_10263CF; case 0x10263D8u: goto L_10263D8; case 0x10263F2u: goto L_10263F2; case 0x10263FBu: goto L_10263FB; case 0x1026404u: goto L_1026404; case 0x102640Cu: goto L_102640C; case 0x1026429u: goto L_1026429; case 0x102642Du: goto L_102642D; case 0x1026436u: goto L_1026436; case 0x1026449u: goto L_1026449; case 0x102645Bu: goto L_102645B; case 0x102646Au: goto L_102646A; case 0x1026473u: goto L_1026473; case 0x1026480u: goto L_1026480; case 0x1026489u: goto L_1026489; case 0x1026493u: goto L_1026493; case 0x1026499u: goto L_1026499; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1025A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1025A30;
L_102590D:
    esp -= 4; M32(esp) = 0x1025912u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102591Du; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1025930;
    goto L_1025926;
L_1025926:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1025930:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026499;
L_10259CE:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_102646A;
    goto L_10259E1;
L_10259E1:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_10259F7;
    goto L_10259E8;
L_10259E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x10337D8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_10259F9;
L_10259F7:
    eax = (uint32_t)(logic32(0, &f));
L_10259F9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x9u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x10337F8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102590D;
    goto L_1025A1E;
L_1025A1E:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1026449;
    goto L_1025A29;
L_1025A29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x10264ABu)); goto L_dispatch; }
L_1025A30:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(eax));
    goto L_1026449;
L_1025A62:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1025AB2;
    goto L_1025A6A;
L_1025A6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1025AA3;
    goto L_1025A6F;
L_1025A6F:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1025A97;
    goto L_1025A73;
L_1025A73:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025A8B;
    goto L_1025A77;
L_1025A77:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026449;
    goto L_1025A80;
L_1025A80:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | esi), &f)));
    goto L_1026449;
L_1025A8B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    goto L_1026449;
L_1025A97:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f)));
    goto L_1026449;
L_1025AA3:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f)));
    goto L_1026449;
L_1025AB2:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f)));
    goto L_1026449;
L_1025ABE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025AEF;
    goto L_1025AC3;
L_1025AC3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025ADD;
L_1025ADD:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFDC8u)), &f)));
    goto L_1026449;
L_1025AEF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B0A:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) & (uint32_t)0x0u), &f)));
    goto L_1026449;
L_1025B16:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025B41;
    goto L_1025B1B;
L_1025B1B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025B35;
L_1025B35:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_1026449;
L_1025B41:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B5C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1025BB6;
    goto L_1025B61;
L_1025B61:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1025BAA;
    goto L_1025B66;
L_1025B66:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1025B83;
    goto L_1025B6B;
L_1025B6B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1026449;
    goto L_1025B74;
L_1025B74:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1026449;
L_1025B83:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1025B9E;
    goto L_1025B88;
L_1025B88:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025B9E:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f)));
    goto L_1026449;
L_1025BAA:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f)));
    goto L_1026449;
L_1025BB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BBC;
L_1025BBC:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BC2;
L_1025BC2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BDA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BDE;
L_1025BDE:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BE4;
L_1025BE4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BFC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C04;
L_1025C04:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C0C;
L_1025C0C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C14;
L_1025C14:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C1C;
L_1025C1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C24;
L_1025C24:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C2C;
L_1025C2C:
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)) & (uint32_t)0x0u), &f)));
L_1025C33:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025C4Au; SPILL(); f_102392F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1025C78;
    goto L_1025C56;
L_1025C56:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C67u; SPILL(); f_1025802(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102590D;
    goto L_1025C78;
L_1025C78:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C89u; SPILL(); f_1025802(c); RELOAD();
    goto L_1026449;
L_1025C8E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025E51;
    goto L_1025C9A;
L_1025C9A:
    if (f.zf) goto L_1025EF5;
    goto L_1025CA0;
L_1025CA0:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025D63;
    goto L_1025CA9;
L_1025CA9:
    if (f.zf) goto L_1025CF7;
    goto L_1025CAB;
L_1025CAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB0;
L_1025CB0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CD8;
    goto L_1025CB4;
L_1025CB4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB8;
L_1025CB8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025CC0;
L_1025CC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)edx)));
    goto L_1025F2B;
L_1025CD8:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D86;
    goto L_1025CE8;
L_1025CE8:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1025D86;
L_1025CF7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D0D;
    goto L_1025D03;
L_1025D03:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
L_1025D0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025D1D;
    goto L_1025D18;
L_1025D18:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1025D1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(edi));
    if (f.zf) goto L_102623A;
    goto L_1025D3F;
L_1025D3F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1025D4E;
    goto L_1025D43;
L_1025D43:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1025D4E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_102622C;
L_1025D63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1026088;
    goto L_1025D6C;
L_1025D6C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025DEF;
    goto L_1025D70;
L_1025D70:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1025F2B;
    goto L_1025D78;
L_1025D78:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025D80;
L_1025D80:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025D86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    if (f.zf) goto L_1025DCB;
    goto L_1025D9B;
L_1025D9B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025DB8u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025DDE;
    goto L_1025DBF;
L_1025DBF:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_1025DDE;
L_1025DCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    TS8((uint32_t)(ebp + 0xFFFFFDF4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x1u));
L_1025DDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    goto L_1026268;
L_1025DEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025DFE;
L_1025DFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025E05;
L_1025E05:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ecx));
    if (f.zf) goto L_1025E2E;
    goto L_1025E1A;
L_1025E1A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_1026262;
L_1025E2E:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    goto L_1026262;
L_1025E3A:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1025E46:
    esp -= 4; M32(esp) = 0x1025E4Bu; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1026262;
L_1025E51:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026090;
    goto L_1025E5A;
L_1025E5A:
    if (f.zf) goto L_1026082;
    goto L_1025E60;
L_1025E60:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1026268;
    goto L_1025E69;
L_1025E69:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F25;
    goto L_1025E72;
L_1025E72:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1025EEF;
    goto L_1025E77;
L_1025E77:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1025EA6;
    goto L_1025E7C;
L_1025E7C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1026268;
    goto L_1025E85;
L_1025E85:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(esi));
    if (f.zf) goto L_1025F06;
    goto L_1025E9A;
L_1025E9A:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f)));
    goto L_1025F06;
L_1025EA6:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1025EBBu; SPILL(); f_101C6BA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102590D;
    goto L_1025EC3;
L_1025EC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1025ED8;
    goto L_1025ECC;
L_1025ECC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1025EE0;
L_1025ED8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1025EE0:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_102642D;
L_1025EEF:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025EF5:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
L_1025EFC:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0xAu));
L_1025F06:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_10260F5;
    goto L_1025F18;
L_1025F18:
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102612E;
L_1025F25:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025F2B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_1025F5E;
    goto L_1025F52;
L_1025F52:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x6u));
    goto L_1025FC8;
L_1025F5E:
    if (!f.zf) goto L_1025F71;
    goto L_1025F60;
L_1025F60:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1025FC8;
    goto L_1025F65;
L_1025F65:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1025FC8;
L_1025F71:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F7F;
    goto L_1025F79;
L_1025F79:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1025F7F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025FC8;
    goto L_1025F8B;
L_1025F8B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025F9Du; SPILL(); f_10250F1(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025FBE;
    goto L_1025FAE;
L_1025FAE:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_1025FC8;
L_1025FBE:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0xA3u));
L_1025FC8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1030198u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C518u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026017u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1026045;
    goto L_1026028;
L_1026028:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1026045;
    goto L_1026031;
L_1026031:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C524u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026045:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1026066;
    goto L_102604E;
L_102604E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026066;
    goto L_1026052;
L_1026052:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026062u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026066:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_102607C;
    goto L_102606B;
L_102606B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
L_102607C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1025E46;
L_1026082:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(esi));
L_1026088:
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)(ecx));
    goto L_10260BA;
L_1026090:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1025D0D;
    goto L_1026099;
L_1026099:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025EFC;
    goto L_10260A1;
L_10260A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026268;
    goto L_10260AA;
L_10260AA:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)((uint32_t)0x27u));
L_10260BA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_1025F06;
    goto L_10260D1;
L_10260D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(ebp + 0xFFFFFDD5u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x2u));
    goto L_1025F06;
L_10260F5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1025F18;
    goto L_1026101;
L_1026101:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1026121;
    goto L_1026109;
L_1026109:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102611A;
    goto L_1026114;
L_1026114:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102611E;
L_102611A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_102611E:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1026134;
L_1026121:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102612C;
    goto L_1026129;
L_1026129:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_102612E;
L_102612C:
    edx = (uint32_t)(logic32(0, &f));
L_102612E:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
L_1026134:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1026154;
    goto L_1026139;
L_1026139:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026154;
    goto L_102613D;
L_102613D:
    if ((f.sf != f.of)) goto L_1026143;
    goto L_102613F;
L_102613F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1026154;
    goto L_1026143;
L_1026143:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
L_1026154:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1026166;
    goto L_1026164;
L_1026164:
    edi = (uint32_t)(logic32(0, &f));
L_1026166:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_102617B;
    goto L_102616F;
L_102616F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1026195;
L_102617B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026195;
    goto L_102618F;
L_102618F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1026195:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_10261A1;
    goto L_102619B;
L_102619B:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDCCu)) & eax), &f)));
L_10261A1:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_10261A4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10261BA;
    goto L_10261B4;
L_10261B4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_10261E7;
    goto L_10261BA;
L_10261BA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10261CAu; SPILL(); f_102A640(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10261E2;
    goto L_10261DC;
L_10261DC:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFDA8u)), &f));
L_10261E2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_10261A4;
L_10261E7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(esi));
    if (f.zf) goto L_1026268;
    goto L_1026205;
L_1026205:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026210;
    goto L_1026209;
L_1026209:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1026268;
    goto L_1026210;
L_1026210:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1026262;
L_1026222:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1026230;
    goto L_1026229;
L_1026229:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_102622C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026222;
    goto L_1026230;
L_1026230:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1026262;
L_102623A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026249;
    goto L_102623E;
L_102623E:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1026249:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1026258;
L_1026251:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102625C;
    goto L_1026257;
L_1026257:
    eax = (uint32_t)(inc32(eax, &f));
L_1026258:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026251;
    goto L_102625C;
L_102625C:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1026262:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
L_1026268:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102642D;
    goto L_1026275;
L_1026275:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_10262B5;
    goto L_1026280;
L_1026280:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1026291;
    goto L_1026288;
L_1026288:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Du));
    goto L_10262AB;
L_1026291:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102629F;
    goto L_1026296;
L_1026296:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Bu));
    goto L_10262AB;
L_102629F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10262B5;
    goto L_10262A4;
L_10262A4:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x20u));
L_10262AB:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x1u));
L_10262B5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_10262F7;
    goto L_10262D2;
L_10262D2:
    edi = (uint32_t)(eax);
    goto L_10262F3;
L_10262D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x10262EAu; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10262F7;
    goto L_10262F3;
L_10262F3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10262D6;
    goto L_10262F7;
L_10262F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x102631Bu; SPILL(); f_1025835(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1026354;
    goto L_1026326;
L_1026326:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1026354;
    goto L_102632F;
L_102632F:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026350;
L_1026337:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026347u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1026354;
    goto L_1026350;
L_1026350:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026337;
    goto L_1026354;
L_1026354:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_10263D8;
    goto L_1026363;
L_1026363:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_10263D8;
    goto L_1026367;
L_1026367:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(eax));
L_1026373:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1026392u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10263CF;
    goto L_1026399;
L_1026399:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD88u)), eax, &f);
    if (f.zf) goto L_10263CF;
    goto L_10263A1;
L_10263A1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263C2u; SPILL(); f_1025835(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1026373;
    goto L_10263CD;
L_10263CD:
    goto L_10263F2;
L_10263CF:
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_10263F2;
L_10263D8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263F0u; SPILL(); f_1025835(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10263F2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_102642D;
    goto L_10263FB;
L_10263FB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_102642D;
    goto L_1026404;
L_1026404:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026429;
L_102640C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026420u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102642D;
    goto L_1026429;
L_1026429:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_102640C;
    goto L_102642D;
L_102642D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026449;
    goto L_1026436;
L_1026436:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026441u; SPILL(); f_101D843(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDA0u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026449:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102646A;
    goto L_102645B;
L_102645B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_10259CE;
L_102646A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026480;
    goto L_1026473;
L_1026473:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_102590D;
    goto L_1026480;
L_1026480:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1026493;
    goto L_1026489;
L_1026489:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1026493:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1026499:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10264A6u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x102590Du: goto L_102590D; case 0x1025926u: goto L_1025926; case 0x1025930u: goto L_1025930; case 0x10259CEu: goto L_10259CE; case 0x10259E1u: goto L_10259E1; case 0x10259E8u: goto L_10259E8; case 0x10259F7u: goto L_10259F7; case 0x10259F9u: goto L_10259F9; case 0x1025A1Eu: goto L_1025A1E; case 0x1025A29u: goto L_1025A29; case 0x1025A30u: goto L_1025A30; case 0x1025A62u: goto L_1025A62; case 0x1025A6Au: goto L_1025A6A; case 0x1025A6Fu: goto L_1025A6F; case 0x1025A73u: goto L_1025A73; case 0x1025A77u: goto L_1025A77; case 0x1025A80u: goto L_1025A80; case 0x1025A8Bu: goto L_1025A8B; case 0x1025A97u: goto L_1025A97; case 0x1025AA3u: goto L_1025AA3; case 0x1025AB2u: goto L_1025AB2; case 0x1025ABEu: goto L_1025ABE; case 0x1025AC3u: goto L_1025AC3; case 0x1025ADDu: goto L_1025ADD; case 0x1025AEFu: goto L_1025AEF; case 0x1025B0Au: goto L_1025B0A; case 0x1025B16u: goto L_1025B16; case 0x1025B1Bu: goto L_1025B1B; case 0x1025B35u: goto L_1025B35; case 0x1025B41u: goto L_1025B41; case 0x1025B5Cu: goto L_1025B5C; case 0x1025B61u: goto L_1025B61; case 0x1025B66u: goto L_1025B66; case 0x1025B6Bu: goto L_1025B6B; case 0x1025B74u: goto L_1025B74; case 0x1025B83u: goto L_1025B83; case 0x1025B88u: goto L_1025B88; case 0x1025B9Eu: goto L_1025B9E; case 0x1025BAAu: goto L_1025BAA; case 0x1025BB6u: goto L_1025BB6; case 0x1025BBCu: goto L_1025BBC; case 0x1025BC2u: goto L_1025BC2; case 0x1025BDAu: goto L_1025BDA; case 0x1025BDEu: goto L_1025BDE; case 0x1025BE4u: goto L_1025BE4; case 0x1025BFCu: goto L_1025BFC; case 0x1025C04u: goto L_1025C04; case 0x1025C0Cu: goto L_1025C0C; case 0x1025C14u: goto L_1025C14; case 0x1025C1Cu: goto L_1025C1C; case 0x1025C24u: goto L_1025C24; case 0x1025C2Cu: goto L_1025C2C; case 0x1025C33u: goto L_1025C33; case 0x1025C56u: goto L_1025C56; case 0x1025C78u: goto L_1025C78; case 0x1025C8Eu: goto L_1025C8E; case 0x1025C9Au: goto L_1025C9A; case 0x1025CA0u: goto L_1025CA0; case 0x1025CA9u: goto L_1025CA9; case 0x1025CABu: goto L_1025CAB; case 0x1025CB0u: goto L_1025CB0; case 0x1025CB4u: goto L_1025CB4; case 0x1025CB8u: goto L_1025CB8; case 0x1025CC0u: goto L_1025CC0; case 0x1025CD8u: goto L_1025CD8; case 0x1025CE8u: goto L_1025CE8; case 0x1025CF7u: goto L_1025CF7; case 0x1025D03u: goto L_1025D03; case 0x1025D0Du: goto L_1025D0D; case 0x1025D18u: goto L_1025D18; case 0x1025D1Du: goto L_1025D1D; case 0x1025D3Fu: goto L_1025D3F; case 0x1025D43u: goto L_1025D43; case 0x1025D4Eu: goto L_1025D4E; case 0x1025D63u: goto L_1025D63; case 0x1025D6Cu: goto L_1025D6C; case 0x1025D70u: goto L_1025D70; case 0x1025D78u: goto L_1025D78; case 0x1025D80u: goto L_1025D80; case 0x1025D86u: goto L_1025D86; case 0x1025D9Bu: goto L_1025D9B; case 0x1025DBFu: goto L_1025DBF; case 0x1025DCBu: goto L_1025DCB; case 0x1025DDEu: goto L_1025DDE; case 0x1025DEFu: goto L_1025DEF; case 0x1025DFEu: goto L_1025DFE; case 0x1025E05u: goto L_1025E05; case 0x1025E1Au: goto L_1025E1A; case 0x1025E2Eu: goto L_1025E2E; case 0x1025E3Au: goto L_1025E3A; case 0x1025E46u: goto L_1025E46; case 0x1025E51u: goto L_1025E51; case 0x1025E5Au: goto L_1025E5A; case 0x1025E60u: goto L_1025E60; case 0x1025E69u: goto L_1025E69; case 0x1025E72u: goto L_1025E72; case 0x1025E77u: goto L_1025E77; case 0x1025E7Cu: goto L_1025E7C; case 0x1025E85u: goto L_1025E85; case 0x1025E9Au: goto L_1025E9A; case 0x1025EA6u: goto L_1025EA6; case 0x1025EC3u: goto L_1025EC3; case 0x1025ECCu: goto L_1025ECC; case 0x1025ED8u: goto L_1025ED8; case 0x1025EE0u: goto L_1025EE0; case 0x1025EEFu: goto L_1025EEF; case 0x1025EF5u: goto L_1025EF5; case 0x1025EFCu: goto L_1025EFC; case 0x1025F06u: goto L_1025F06; case 0x1025F18u: goto L_1025F18; case 0x1025F25u: goto L_1025F25; case 0x1025F2Bu: goto L_1025F2B; case 0x1025F52u: goto L_1025F52; case 0x1025F5Eu: goto L_1025F5E; case 0x1025F60u: goto L_1025F60; case 0x1025F65u: goto L_1025F65; case 0x1025F71u: goto L_1025F71; case 0x1025F79u: goto L_1025F79; case 0x1025F7Fu: goto L_1025F7F; case 0x1025F8Bu: goto L_1025F8B; case 0x1025FAEu: goto L_1025FAE; case 0x1025FBEu: goto L_1025FBE; case 0x1025FC8u: goto L_1025FC8; case 0x1026028u: goto L_1026028; case 0x1026031u: goto L_1026031; case 0x1026045u: goto L_1026045; case 0x102604Eu: goto L_102604E; case 0x1026052u: goto L_1026052; case 0x1026066u: goto L_1026066; case 0x102606Bu: goto L_102606B; case 0x102607Cu: goto L_102607C; case 0x1026082u: goto L_1026082; case 0x1026088u: goto L_1026088; case 0x1026090u: goto L_1026090; case 0x1026099u: goto L_1026099; case 0x10260A1u: goto L_10260A1; case 0x10260AAu: goto L_10260AA; case 0x10260BAu: goto L_10260BA; case 0x10260D1u: goto L_10260D1; case 0x10260F5u: goto L_10260F5; case 0x1026101u: goto L_1026101; case 0x1026109u: goto L_1026109; case 0x1026114u: goto L_1026114; case 0x102611Au: goto L_102611A; case 0x102611Eu: goto L_102611E; case 0x1026121u: goto L_1026121; case 0x1026129u: goto L_1026129; case 0x102612Cu: goto L_102612C; case 0x102612Eu: goto L_102612E; case 0x1026134u: goto L_1026134; case 0x1026139u: goto L_1026139; case 0x102613Du: goto L_102613D; case 0x102613Fu: goto L_102613F; case 0x1026143u: goto L_1026143; case 0x1026154u: goto L_1026154; case 0x1026164u: goto L_1026164; case 0x1026166u: goto L_1026166; case 0x102616Fu: goto L_102616F; case 0x102617Bu: goto L_102617B; case 0x102618Fu: goto L_102618F; case 0x1026195u: goto L_1026195; case 0x102619Bu: goto L_102619B; case 0x10261A1u: goto L_10261A1; case 0x10261A4u: goto L_10261A4; case 0x10261B4u: goto L_10261B4; case 0x10261BAu: goto L_10261BA; case 0x10261DCu: goto L_10261DC; case 0x10261E2u: goto L_10261E2; case 0x10261E7u: goto L_10261E7; case 0x1026205u: goto L_1026205; case 0x1026209u: goto L_1026209; case 0x1026210u: goto L_1026210; case 0x1026222u: goto L_1026222; case 0x1026229u: goto L_1026229; case 0x102622Cu: goto L_102622C; case 0x1026230u: goto L_1026230; case 0x102623Au: goto L_102623A; case 0x102623Eu: goto L_102623E; case 0x1026249u: goto L_1026249; case 0x1026251u: goto L_1026251; case 0x1026257u: goto L_1026257; case 0x1026258u: goto L_1026258; case 0x102625Cu: goto L_102625C; case 0x1026262u: goto L_1026262; case 0x1026268u: goto L_1026268; case 0x1026275u: goto L_1026275; case 0x1026280u: goto L_1026280; case 0x1026288u: goto L_1026288; case 0x1026291u: goto L_1026291; case 0x1026296u: goto L_1026296; case 0x102629Fu: goto L_102629F; case 0x10262A4u: goto L_10262A4; case 0x10262ABu: goto L_10262AB; case 0x10262B5u: goto L_10262B5; case 0x10262D2u: goto L_10262D2; case 0x10262D6u: goto L_10262D6; case 0x10262F3u: goto L_10262F3; case 0x10262F7u: goto L_10262F7; case 0x1026326u: goto L_1026326; case 0x102632Fu: goto L_102632F; case 0x1026337u: goto L_1026337; case 0x1026350u: goto L_1026350; case 0x1026354u: goto L_1026354; case 0x1026363u: goto L_1026363; case 0x1026367u: goto L_1026367; case 0x1026373u: goto L_1026373; case 0x1026399u: goto L_1026399; case 0x10263A1u: goto L_10263A1; case 0x10263CDu: goto L_10263CD; case 0x10263CFu: goto L_10263CF; case 0x10263D8u: goto L_10263D8; case 0x10263F2u: goto L_10263F2; case 0x10263FBu: goto L_10263FB; case 0x1026404u: goto L_1026404; case 0x102640Cu: goto L_102640C; case 0x1026429u: goto L_1026429; case 0x102642Du: goto L_102642D; case 0x1026436u: goto L_1026436; case 0x1026449u: goto L_1026449; case 0x102645Bu: goto L_102645B; case 0x102646Au: goto L_102646A; case 0x1026473u: goto L_1026473; case 0x1026480u: goto L_1026480; case 0x1026489u: goto L_1026489; case 0x1026493u: goto L_1026493; case 0x1026499u: goto L_1026499; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1025A62(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1025A62;
L_102590D:
    esp -= 4; M32(esp) = 0x1025912u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102591Du; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1025930;
    goto L_1025926;
L_1025926:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1025930:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026499;
L_10259CE:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_102646A;
    goto L_10259E1;
L_10259E1:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_10259F7;
    goto L_10259E8;
L_10259E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x10337D8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_10259F9;
L_10259F7:
    eax = (uint32_t)(logic32(0, &f));
L_10259F9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x9u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x10337F8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102590D;
    goto L_1025A1E;
L_1025A1E:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1026449;
    goto L_1025A29;
L_1025A29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x10264ABu)); goto L_dispatch; }
L_1025A30:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(eax));
    goto L_1026449;
L_1025A62:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1025AB2;
    goto L_1025A6A;
L_1025A6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1025AA3;
    goto L_1025A6F;
L_1025A6F:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1025A97;
    goto L_1025A73;
L_1025A73:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025A8B;
    goto L_1025A77;
L_1025A77:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026449;
    goto L_1025A80;
L_1025A80:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | esi), &f)));
    goto L_1026449;
L_1025A8B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    goto L_1026449;
L_1025A97:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f)));
    goto L_1026449;
L_1025AA3:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f)));
    goto L_1026449;
L_1025AB2:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f)));
    goto L_1026449;
L_1025ABE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025AEF;
    goto L_1025AC3;
L_1025AC3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025ADD;
L_1025ADD:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFDC8u)), &f)));
    goto L_1026449;
L_1025AEF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B0A:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) & (uint32_t)0x0u), &f)));
    goto L_1026449;
L_1025B16:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025B41;
    goto L_1025B1B;
L_1025B1B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025B35;
L_1025B35:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_1026449;
L_1025B41:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B5C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1025BB6;
    goto L_1025B61;
L_1025B61:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1025BAA;
    goto L_1025B66;
L_1025B66:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1025B83;
    goto L_1025B6B;
L_1025B6B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1026449;
    goto L_1025B74;
L_1025B74:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1026449;
L_1025B83:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1025B9E;
    goto L_1025B88;
L_1025B88:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025B9E:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f)));
    goto L_1026449;
L_1025BAA:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f)));
    goto L_1026449;
L_1025BB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BBC;
L_1025BBC:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BC2;
L_1025BC2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BDA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BDE;
L_1025BDE:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BE4;
L_1025BE4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BFC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C04;
L_1025C04:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C0C;
L_1025C0C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C14;
L_1025C14:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C1C;
L_1025C1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C24;
L_1025C24:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C2C;
L_1025C2C:
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)) & (uint32_t)0x0u), &f)));
L_1025C33:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025C4Au; SPILL(); f_102392F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1025C78;
    goto L_1025C56;
L_1025C56:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C67u; SPILL(); f_1025802(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102590D;
    goto L_1025C78;
L_1025C78:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C89u; SPILL(); f_1025802(c); RELOAD();
    goto L_1026449;
L_1025C8E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025E51;
    goto L_1025C9A;
L_1025C9A:
    if (f.zf) goto L_1025EF5;
    goto L_1025CA0;
L_1025CA0:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025D63;
    goto L_1025CA9;
L_1025CA9:
    if (f.zf) goto L_1025CF7;
    goto L_1025CAB;
L_1025CAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB0;
L_1025CB0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CD8;
    goto L_1025CB4;
L_1025CB4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB8;
L_1025CB8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025CC0;
L_1025CC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)edx)));
    goto L_1025F2B;
L_1025CD8:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D86;
    goto L_1025CE8;
L_1025CE8:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1025D86;
L_1025CF7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D0D;
    goto L_1025D03;
L_1025D03:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
L_1025D0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025D1D;
    goto L_1025D18;
L_1025D18:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1025D1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(edi));
    if (f.zf) goto L_102623A;
    goto L_1025D3F;
L_1025D3F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1025D4E;
    goto L_1025D43;
L_1025D43:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1025D4E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_102622C;
L_1025D63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1026088;
    goto L_1025D6C;
L_1025D6C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025DEF;
    goto L_1025D70;
L_1025D70:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1025F2B;
    goto L_1025D78;
L_1025D78:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025D80;
L_1025D80:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025D86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    if (f.zf) goto L_1025DCB;
    goto L_1025D9B;
L_1025D9B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025DB8u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025DDE;
    goto L_1025DBF;
L_1025DBF:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_1025DDE;
L_1025DCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    TS8((uint32_t)(ebp + 0xFFFFFDF4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x1u));
L_1025DDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    goto L_1026268;
L_1025DEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025DFE;
L_1025DFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025E05;
L_1025E05:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ecx));
    if (f.zf) goto L_1025E2E;
    goto L_1025E1A;
L_1025E1A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_1026262;
L_1025E2E:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    goto L_1026262;
L_1025E3A:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1025E46:
    esp -= 4; M32(esp) = 0x1025E4Bu; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1026262;
L_1025E51:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026090;
    goto L_1025E5A;
L_1025E5A:
    if (f.zf) goto L_1026082;
    goto L_1025E60;
L_1025E60:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1026268;
    goto L_1025E69;
L_1025E69:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F25;
    goto L_1025E72;
L_1025E72:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1025EEF;
    goto L_1025E77;
L_1025E77:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1025EA6;
    goto L_1025E7C;
L_1025E7C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1026268;
    goto L_1025E85;
L_1025E85:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(esi));
    if (f.zf) goto L_1025F06;
    goto L_1025E9A;
L_1025E9A:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f)));
    goto L_1025F06;
L_1025EA6:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1025EBBu; SPILL(); f_101C6BA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102590D;
    goto L_1025EC3;
L_1025EC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1025ED8;
    goto L_1025ECC;
L_1025ECC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1025EE0;
L_1025ED8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1025EE0:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_102642D;
L_1025EEF:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025EF5:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
L_1025EFC:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0xAu));
L_1025F06:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_10260F5;
    goto L_1025F18;
L_1025F18:
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102612E;
L_1025F25:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025F2B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_1025F5E;
    goto L_1025F52;
L_1025F52:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x6u));
    goto L_1025FC8;
L_1025F5E:
    if (!f.zf) goto L_1025F71;
    goto L_1025F60;
L_1025F60:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1025FC8;
    goto L_1025F65;
L_1025F65:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1025FC8;
L_1025F71:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F7F;
    goto L_1025F79;
L_1025F79:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1025F7F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025FC8;
    goto L_1025F8B;
L_1025F8B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025F9Du; SPILL(); f_10250F1(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025FBE;
    goto L_1025FAE;
L_1025FAE:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_1025FC8;
L_1025FBE:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0xA3u));
L_1025FC8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1030198u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C518u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026017u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1026045;
    goto L_1026028;
L_1026028:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1026045;
    goto L_1026031;
L_1026031:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C524u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026045:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1026066;
    goto L_102604E;
L_102604E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026066;
    goto L_1026052;
L_1026052:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026062u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026066:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_102607C;
    goto L_102606B;
L_102606B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
L_102607C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1025E46;
L_1026082:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(esi));
L_1026088:
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)(ecx));
    goto L_10260BA;
L_1026090:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1025D0D;
    goto L_1026099;
L_1026099:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025EFC;
    goto L_10260A1;
L_10260A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026268;
    goto L_10260AA;
L_10260AA:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)((uint32_t)0x27u));
L_10260BA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_1025F06;
    goto L_10260D1;
L_10260D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(ebp + 0xFFFFFDD5u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x2u));
    goto L_1025F06;
L_10260F5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1025F18;
    goto L_1026101;
L_1026101:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1026121;
    goto L_1026109;
L_1026109:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102611A;
    goto L_1026114;
L_1026114:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102611E;
L_102611A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_102611E:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1026134;
L_1026121:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102612C;
    goto L_1026129;
L_1026129:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_102612E;
L_102612C:
    edx = (uint32_t)(logic32(0, &f));
L_102612E:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
L_1026134:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1026154;
    goto L_1026139;
L_1026139:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026154;
    goto L_102613D;
L_102613D:
    if ((f.sf != f.of)) goto L_1026143;
    goto L_102613F;
L_102613F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1026154;
    goto L_1026143;
L_1026143:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
L_1026154:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1026166;
    goto L_1026164;
L_1026164:
    edi = (uint32_t)(logic32(0, &f));
L_1026166:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_102617B;
    goto L_102616F;
L_102616F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1026195;
L_102617B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026195;
    goto L_102618F;
L_102618F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1026195:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_10261A1;
    goto L_102619B;
L_102619B:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDCCu)) & eax), &f)));
L_10261A1:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_10261A4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10261BA;
    goto L_10261B4;
L_10261B4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_10261E7;
    goto L_10261BA;
L_10261BA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10261CAu; SPILL(); f_102A640(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10261E2;
    goto L_10261DC;
L_10261DC:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFDA8u)), &f));
L_10261E2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_10261A4;
L_10261E7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(esi));
    if (f.zf) goto L_1026268;
    goto L_1026205;
L_1026205:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026210;
    goto L_1026209;
L_1026209:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1026268;
    goto L_1026210;
L_1026210:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1026262;
L_1026222:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1026230;
    goto L_1026229;
L_1026229:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_102622C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026222;
    goto L_1026230;
L_1026230:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1026262;
L_102623A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026249;
    goto L_102623E;
L_102623E:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1026249:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1026258;
L_1026251:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102625C;
    goto L_1026257;
L_1026257:
    eax = (uint32_t)(inc32(eax, &f));
L_1026258:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026251;
    goto L_102625C;
L_102625C:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1026262:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
L_1026268:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102642D;
    goto L_1026275;
L_1026275:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_10262B5;
    goto L_1026280;
L_1026280:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1026291;
    goto L_1026288;
L_1026288:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Du));
    goto L_10262AB;
L_1026291:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102629F;
    goto L_1026296;
L_1026296:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Bu));
    goto L_10262AB;
L_102629F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10262B5;
    goto L_10262A4;
L_10262A4:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x20u));
L_10262AB:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x1u));
L_10262B5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_10262F7;
    goto L_10262D2;
L_10262D2:
    edi = (uint32_t)(eax);
    goto L_10262F3;
L_10262D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x10262EAu; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10262F7;
    goto L_10262F3;
L_10262F3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10262D6;
    goto L_10262F7;
L_10262F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x102631Bu; SPILL(); f_1025835(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1026354;
    goto L_1026326;
L_1026326:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1026354;
    goto L_102632F;
L_102632F:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026350;
L_1026337:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026347u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1026354;
    goto L_1026350;
L_1026350:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026337;
    goto L_1026354;
L_1026354:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_10263D8;
    goto L_1026363;
L_1026363:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_10263D8;
    goto L_1026367;
L_1026367:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(eax));
L_1026373:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1026392u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10263CF;
    goto L_1026399;
L_1026399:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD88u)), eax, &f);
    if (f.zf) goto L_10263CF;
    goto L_10263A1;
L_10263A1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263C2u; SPILL(); f_1025835(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1026373;
    goto L_10263CD;
L_10263CD:
    goto L_10263F2;
L_10263CF:
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_10263F2;
L_10263D8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263F0u; SPILL(); f_1025835(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10263F2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_102642D;
    goto L_10263FB;
L_10263FB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_102642D;
    goto L_1026404;
L_1026404:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026429;
L_102640C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026420u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102642D;
    goto L_1026429;
L_1026429:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_102640C;
    goto L_102642D;
L_102642D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026449;
    goto L_1026436;
L_1026436:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026441u; SPILL(); f_101D843(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDA0u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026449:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102646A;
    goto L_102645B;
L_102645B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_10259CE;
L_102646A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026480;
    goto L_1026473;
L_1026473:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_102590D;
    goto L_1026480;
L_1026480:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1026493;
    goto L_1026489;
L_1026489:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1026493:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1026499:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10264A6u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x102590Du: goto L_102590D; case 0x1025926u: goto L_1025926; case 0x1025930u: goto L_1025930; case 0x10259CEu: goto L_10259CE; case 0x10259E1u: goto L_10259E1; case 0x10259E8u: goto L_10259E8; case 0x10259F7u: goto L_10259F7; case 0x10259F9u: goto L_10259F9; case 0x1025A1Eu: goto L_1025A1E; case 0x1025A29u: goto L_1025A29; case 0x1025A30u: goto L_1025A30; case 0x1025A62u: goto L_1025A62; case 0x1025A6Au: goto L_1025A6A; case 0x1025A6Fu: goto L_1025A6F; case 0x1025A73u: goto L_1025A73; case 0x1025A77u: goto L_1025A77; case 0x1025A80u: goto L_1025A80; case 0x1025A8Bu: goto L_1025A8B; case 0x1025A97u: goto L_1025A97; case 0x1025AA3u: goto L_1025AA3; case 0x1025AB2u: goto L_1025AB2; case 0x1025ABEu: goto L_1025ABE; case 0x1025AC3u: goto L_1025AC3; case 0x1025ADDu: goto L_1025ADD; case 0x1025AEFu: goto L_1025AEF; case 0x1025B0Au: goto L_1025B0A; case 0x1025B16u: goto L_1025B16; case 0x1025B1Bu: goto L_1025B1B; case 0x1025B35u: goto L_1025B35; case 0x1025B41u: goto L_1025B41; case 0x1025B5Cu: goto L_1025B5C; case 0x1025B61u: goto L_1025B61; case 0x1025B66u: goto L_1025B66; case 0x1025B6Bu: goto L_1025B6B; case 0x1025B74u: goto L_1025B74; case 0x1025B83u: goto L_1025B83; case 0x1025B88u: goto L_1025B88; case 0x1025B9Eu: goto L_1025B9E; case 0x1025BAAu: goto L_1025BAA; case 0x1025BB6u: goto L_1025BB6; case 0x1025BBCu: goto L_1025BBC; case 0x1025BC2u: goto L_1025BC2; case 0x1025BDAu: goto L_1025BDA; case 0x1025BDEu: goto L_1025BDE; case 0x1025BE4u: goto L_1025BE4; case 0x1025BFCu: goto L_1025BFC; case 0x1025C04u: goto L_1025C04; case 0x1025C0Cu: goto L_1025C0C; case 0x1025C14u: goto L_1025C14; case 0x1025C1Cu: goto L_1025C1C; case 0x1025C24u: goto L_1025C24; case 0x1025C2Cu: goto L_1025C2C; case 0x1025C33u: goto L_1025C33; case 0x1025C56u: goto L_1025C56; case 0x1025C78u: goto L_1025C78; case 0x1025C8Eu: goto L_1025C8E; case 0x1025C9Au: goto L_1025C9A; case 0x1025CA0u: goto L_1025CA0; case 0x1025CA9u: goto L_1025CA9; case 0x1025CABu: goto L_1025CAB; case 0x1025CB0u: goto L_1025CB0; case 0x1025CB4u: goto L_1025CB4; case 0x1025CB8u: goto L_1025CB8; case 0x1025CC0u: goto L_1025CC0; case 0x1025CD8u: goto L_1025CD8; case 0x1025CE8u: goto L_1025CE8; case 0x1025CF7u: goto L_1025CF7; case 0x1025D03u: goto L_1025D03; case 0x1025D0Du: goto L_1025D0D; case 0x1025D18u: goto L_1025D18; case 0x1025D1Du: goto L_1025D1D; case 0x1025D3Fu: goto L_1025D3F; case 0x1025D43u: goto L_1025D43; case 0x1025D4Eu: goto L_1025D4E; case 0x1025D63u: goto L_1025D63; case 0x1025D6Cu: goto L_1025D6C; case 0x1025D70u: goto L_1025D70; case 0x1025D78u: goto L_1025D78; case 0x1025D80u: goto L_1025D80; case 0x1025D86u: goto L_1025D86; case 0x1025D9Bu: goto L_1025D9B; case 0x1025DBFu: goto L_1025DBF; case 0x1025DCBu: goto L_1025DCB; case 0x1025DDEu: goto L_1025DDE; case 0x1025DEFu: goto L_1025DEF; case 0x1025DFEu: goto L_1025DFE; case 0x1025E05u: goto L_1025E05; case 0x1025E1Au: goto L_1025E1A; case 0x1025E2Eu: goto L_1025E2E; case 0x1025E3Au: goto L_1025E3A; case 0x1025E46u: goto L_1025E46; case 0x1025E51u: goto L_1025E51; case 0x1025E5Au: goto L_1025E5A; case 0x1025E60u: goto L_1025E60; case 0x1025E69u: goto L_1025E69; case 0x1025E72u: goto L_1025E72; case 0x1025E77u: goto L_1025E77; case 0x1025E7Cu: goto L_1025E7C; case 0x1025E85u: goto L_1025E85; case 0x1025E9Au: goto L_1025E9A; case 0x1025EA6u: goto L_1025EA6; case 0x1025EC3u: goto L_1025EC3; case 0x1025ECCu: goto L_1025ECC; case 0x1025ED8u: goto L_1025ED8; case 0x1025EE0u: goto L_1025EE0; case 0x1025EEFu: goto L_1025EEF; case 0x1025EF5u: goto L_1025EF5; case 0x1025EFCu: goto L_1025EFC; case 0x1025F06u: goto L_1025F06; case 0x1025F18u: goto L_1025F18; case 0x1025F25u: goto L_1025F25; case 0x1025F2Bu: goto L_1025F2B; case 0x1025F52u: goto L_1025F52; case 0x1025F5Eu: goto L_1025F5E; case 0x1025F60u: goto L_1025F60; case 0x1025F65u: goto L_1025F65; case 0x1025F71u: goto L_1025F71; case 0x1025F79u: goto L_1025F79; case 0x1025F7Fu: goto L_1025F7F; case 0x1025F8Bu: goto L_1025F8B; case 0x1025FAEu: goto L_1025FAE; case 0x1025FBEu: goto L_1025FBE; case 0x1025FC8u: goto L_1025FC8; case 0x1026028u: goto L_1026028; case 0x1026031u: goto L_1026031; case 0x1026045u: goto L_1026045; case 0x102604Eu: goto L_102604E; case 0x1026052u: goto L_1026052; case 0x1026066u: goto L_1026066; case 0x102606Bu: goto L_102606B; case 0x102607Cu: goto L_102607C; case 0x1026082u: goto L_1026082; case 0x1026088u: goto L_1026088; case 0x1026090u: goto L_1026090; case 0x1026099u: goto L_1026099; case 0x10260A1u: goto L_10260A1; case 0x10260AAu: goto L_10260AA; case 0x10260BAu: goto L_10260BA; case 0x10260D1u: goto L_10260D1; case 0x10260F5u: goto L_10260F5; case 0x1026101u: goto L_1026101; case 0x1026109u: goto L_1026109; case 0x1026114u: goto L_1026114; case 0x102611Au: goto L_102611A; case 0x102611Eu: goto L_102611E; case 0x1026121u: goto L_1026121; case 0x1026129u: goto L_1026129; case 0x102612Cu: goto L_102612C; case 0x102612Eu: goto L_102612E; case 0x1026134u: goto L_1026134; case 0x1026139u: goto L_1026139; case 0x102613Du: goto L_102613D; case 0x102613Fu: goto L_102613F; case 0x1026143u: goto L_1026143; case 0x1026154u: goto L_1026154; case 0x1026164u: goto L_1026164; case 0x1026166u: goto L_1026166; case 0x102616Fu: goto L_102616F; case 0x102617Bu: goto L_102617B; case 0x102618Fu: goto L_102618F; case 0x1026195u: goto L_1026195; case 0x102619Bu: goto L_102619B; case 0x10261A1u: goto L_10261A1; case 0x10261A4u: goto L_10261A4; case 0x10261B4u: goto L_10261B4; case 0x10261BAu: goto L_10261BA; case 0x10261DCu: goto L_10261DC; case 0x10261E2u: goto L_10261E2; case 0x10261E7u: goto L_10261E7; case 0x1026205u: goto L_1026205; case 0x1026209u: goto L_1026209; case 0x1026210u: goto L_1026210; case 0x1026222u: goto L_1026222; case 0x1026229u: goto L_1026229; case 0x102622Cu: goto L_102622C; case 0x1026230u: goto L_1026230; case 0x102623Au: goto L_102623A; case 0x102623Eu: goto L_102623E; case 0x1026249u: goto L_1026249; case 0x1026251u: goto L_1026251; case 0x1026257u: goto L_1026257; case 0x1026258u: goto L_1026258; case 0x102625Cu: goto L_102625C; case 0x1026262u: goto L_1026262; case 0x1026268u: goto L_1026268; case 0x1026275u: goto L_1026275; case 0x1026280u: goto L_1026280; case 0x1026288u: goto L_1026288; case 0x1026291u: goto L_1026291; case 0x1026296u: goto L_1026296; case 0x102629Fu: goto L_102629F; case 0x10262A4u: goto L_10262A4; case 0x10262ABu: goto L_10262AB; case 0x10262B5u: goto L_10262B5; case 0x10262D2u: goto L_10262D2; case 0x10262D6u: goto L_10262D6; case 0x10262F3u: goto L_10262F3; case 0x10262F7u: goto L_10262F7; case 0x1026326u: goto L_1026326; case 0x102632Fu: goto L_102632F; case 0x1026337u: goto L_1026337; case 0x1026350u: goto L_1026350; case 0x1026354u: goto L_1026354; case 0x1026363u: goto L_1026363; case 0x1026367u: goto L_1026367; case 0x1026373u: goto L_1026373; case 0x1026399u: goto L_1026399; case 0x10263A1u: goto L_10263A1; case 0x10263CDu: goto L_10263CD; case 0x10263CFu: goto L_10263CF; case 0x10263D8u: goto L_10263D8; case 0x10263F2u: goto L_10263F2; case 0x10263FBu: goto L_10263FB; case 0x1026404u: goto L_1026404; case 0x102640Cu: goto L_102640C; case 0x1026429u: goto L_1026429; case 0x102642Du: goto L_102642D; case 0x1026436u: goto L_1026436; case 0x1026449u: goto L_1026449; case 0x102645Bu: goto L_102645B; case 0x102646Au: goto L_102646A; case 0x1026473u: goto L_1026473; case 0x1026480u: goto L_1026480; case 0x1026489u: goto L_1026489; case 0x1026493u: goto L_1026493; case 0x1026499u: goto L_1026499; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1025ABE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1025ABE;
L_102590D:
    esp -= 4; M32(esp) = 0x1025912u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102591Du; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1025930;
    goto L_1025926;
L_1025926:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1025930:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026499;
L_10259CE:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_102646A;
    goto L_10259E1;
L_10259E1:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_10259F7;
    goto L_10259E8;
L_10259E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x10337D8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_10259F9;
L_10259F7:
    eax = (uint32_t)(logic32(0, &f));
L_10259F9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x9u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x10337F8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102590D;
    goto L_1025A1E;
L_1025A1E:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1026449;
    goto L_1025A29;
L_1025A29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x10264ABu)); goto L_dispatch; }
L_1025A30:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(eax));
    goto L_1026449;
L_1025A62:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1025AB2;
    goto L_1025A6A;
L_1025A6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1025AA3;
    goto L_1025A6F;
L_1025A6F:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1025A97;
    goto L_1025A73;
L_1025A73:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025A8B;
    goto L_1025A77;
L_1025A77:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026449;
    goto L_1025A80;
L_1025A80:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | esi), &f)));
    goto L_1026449;
L_1025A8B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    goto L_1026449;
L_1025A97:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f)));
    goto L_1026449;
L_1025AA3:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f)));
    goto L_1026449;
L_1025AB2:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f)));
    goto L_1026449;
L_1025ABE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025AEF;
    goto L_1025AC3;
L_1025AC3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025ADD;
L_1025ADD:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFDC8u)), &f)));
    goto L_1026449;
L_1025AEF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B0A:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) & (uint32_t)0x0u), &f)));
    goto L_1026449;
L_1025B16:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025B41;
    goto L_1025B1B;
L_1025B1B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025B35;
L_1025B35:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_1026449;
L_1025B41:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B5C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1025BB6;
    goto L_1025B61;
L_1025B61:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1025BAA;
    goto L_1025B66;
L_1025B66:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1025B83;
    goto L_1025B6B;
L_1025B6B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1026449;
    goto L_1025B74;
L_1025B74:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1026449;
L_1025B83:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1025B9E;
    goto L_1025B88;
L_1025B88:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025B9E:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f)));
    goto L_1026449;
L_1025BAA:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f)));
    goto L_1026449;
L_1025BB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BBC;
L_1025BBC:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BC2;
L_1025BC2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BDA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BDE;
L_1025BDE:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BE4;
L_1025BE4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BFC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C04;
L_1025C04:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C0C;
L_1025C0C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C14;
L_1025C14:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C1C;
L_1025C1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C24;
L_1025C24:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C2C;
L_1025C2C:
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)) & (uint32_t)0x0u), &f)));
L_1025C33:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025C4Au; SPILL(); f_102392F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1025C78;
    goto L_1025C56;
L_1025C56:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C67u; SPILL(); f_1025802(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102590D;
    goto L_1025C78;
L_1025C78:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C89u; SPILL(); f_1025802(c); RELOAD();
    goto L_1026449;
L_1025C8E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025E51;
    goto L_1025C9A;
L_1025C9A:
    if (f.zf) goto L_1025EF5;
    goto L_1025CA0;
L_1025CA0:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025D63;
    goto L_1025CA9;
L_1025CA9:
    if (f.zf) goto L_1025CF7;
    goto L_1025CAB;
L_1025CAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB0;
L_1025CB0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CD8;
    goto L_1025CB4;
L_1025CB4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB8;
L_1025CB8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025CC0;
L_1025CC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)edx)));
    goto L_1025F2B;
L_1025CD8:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D86;
    goto L_1025CE8;
L_1025CE8:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1025D86;
L_1025CF7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D0D;
    goto L_1025D03;
L_1025D03:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
L_1025D0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025D1D;
    goto L_1025D18;
L_1025D18:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1025D1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(edi));
    if (f.zf) goto L_102623A;
    goto L_1025D3F;
L_1025D3F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1025D4E;
    goto L_1025D43;
L_1025D43:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1025D4E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_102622C;
L_1025D63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1026088;
    goto L_1025D6C;
L_1025D6C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025DEF;
    goto L_1025D70;
L_1025D70:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1025F2B;
    goto L_1025D78;
L_1025D78:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025D80;
L_1025D80:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025D86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    if (f.zf) goto L_1025DCB;
    goto L_1025D9B;
L_1025D9B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025DB8u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025DDE;
    goto L_1025DBF;
L_1025DBF:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_1025DDE;
L_1025DCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    TS8((uint32_t)(ebp + 0xFFFFFDF4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x1u));
L_1025DDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    goto L_1026268;
L_1025DEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025DFE;
L_1025DFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025E05;
L_1025E05:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ecx));
    if (f.zf) goto L_1025E2E;
    goto L_1025E1A;
L_1025E1A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_1026262;
L_1025E2E:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    goto L_1026262;
L_1025E3A:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1025E46:
    esp -= 4; M32(esp) = 0x1025E4Bu; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1026262;
L_1025E51:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026090;
    goto L_1025E5A;
L_1025E5A:
    if (f.zf) goto L_1026082;
    goto L_1025E60;
L_1025E60:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1026268;
    goto L_1025E69;
L_1025E69:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F25;
    goto L_1025E72;
L_1025E72:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1025EEF;
    goto L_1025E77;
L_1025E77:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1025EA6;
    goto L_1025E7C;
L_1025E7C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1026268;
    goto L_1025E85;
L_1025E85:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(esi));
    if (f.zf) goto L_1025F06;
    goto L_1025E9A;
L_1025E9A:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f)));
    goto L_1025F06;
L_1025EA6:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1025EBBu; SPILL(); f_101C6BA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102590D;
    goto L_1025EC3;
L_1025EC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1025ED8;
    goto L_1025ECC;
L_1025ECC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1025EE0;
L_1025ED8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1025EE0:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_102642D;
L_1025EEF:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025EF5:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
L_1025EFC:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0xAu));
L_1025F06:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_10260F5;
    goto L_1025F18;
L_1025F18:
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102612E;
L_1025F25:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025F2B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_1025F5E;
    goto L_1025F52;
L_1025F52:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x6u));
    goto L_1025FC8;
L_1025F5E:
    if (!f.zf) goto L_1025F71;
    goto L_1025F60;
L_1025F60:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1025FC8;
    goto L_1025F65;
L_1025F65:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1025FC8;
L_1025F71:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F7F;
    goto L_1025F79;
L_1025F79:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1025F7F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025FC8;
    goto L_1025F8B;
L_1025F8B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025F9Du; SPILL(); f_10250F1(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025FBE;
    goto L_1025FAE;
L_1025FAE:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_1025FC8;
L_1025FBE:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0xA3u));
L_1025FC8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1030198u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C518u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026017u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1026045;
    goto L_1026028;
L_1026028:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1026045;
    goto L_1026031;
L_1026031:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C524u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026045:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1026066;
    goto L_102604E;
L_102604E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026066;
    goto L_1026052;
L_1026052:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026062u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026066:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_102607C;
    goto L_102606B;
L_102606B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
L_102607C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1025E46;
L_1026082:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(esi));
L_1026088:
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)(ecx));
    goto L_10260BA;
L_1026090:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1025D0D;
    goto L_1026099;
L_1026099:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025EFC;
    goto L_10260A1;
L_10260A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026268;
    goto L_10260AA;
L_10260AA:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)((uint32_t)0x27u));
L_10260BA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_1025F06;
    goto L_10260D1;
L_10260D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(ebp + 0xFFFFFDD5u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x2u));
    goto L_1025F06;
L_10260F5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1025F18;
    goto L_1026101;
L_1026101:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1026121;
    goto L_1026109;
L_1026109:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102611A;
    goto L_1026114;
L_1026114:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102611E;
L_102611A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_102611E:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1026134;
L_1026121:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102612C;
    goto L_1026129;
L_1026129:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_102612E;
L_102612C:
    edx = (uint32_t)(logic32(0, &f));
L_102612E:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
L_1026134:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1026154;
    goto L_1026139;
L_1026139:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026154;
    goto L_102613D;
L_102613D:
    if ((f.sf != f.of)) goto L_1026143;
    goto L_102613F;
L_102613F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1026154;
    goto L_1026143;
L_1026143:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
L_1026154:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1026166;
    goto L_1026164;
L_1026164:
    edi = (uint32_t)(logic32(0, &f));
L_1026166:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_102617B;
    goto L_102616F;
L_102616F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1026195;
L_102617B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026195;
    goto L_102618F;
L_102618F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1026195:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_10261A1;
    goto L_102619B;
L_102619B:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDCCu)) & eax), &f)));
L_10261A1:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_10261A4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10261BA;
    goto L_10261B4;
L_10261B4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_10261E7;
    goto L_10261BA;
L_10261BA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10261CAu; SPILL(); f_102A640(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10261E2;
    goto L_10261DC;
L_10261DC:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFDA8u)), &f));
L_10261E2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_10261A4;
L_10261E7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(esi));
    if (f.zf) goto L_1026268;
    goto L_1026205;
L_1026205:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026210;
    goto L_1026209;
L_1026209:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1026268;
    goto L_1026210;
L_1026210:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1026262;
L_1026222:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1026230;
    goto L_1026229;
L_1026229:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_102622C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026222;
    goto L_1026230;
L_1026230:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1026262;
L_102623A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026249;
    goto L_102623E;
L_102623E:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1026249:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1026258;
L_1026251:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102625C;
    goto L_1026257;
L_1026257:
    eax = (uint32_t)(inc32(eax, &f));
L_1026258:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026251;
    goto L_102625C;
L_102625C:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1026262:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
L_1026268:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102642D;
    goto L_1026275;
L_1026275:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_10262B5;
    goto L_1026280;
L_1026280:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1026291;
    goto L_1026288;
L_1026288:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Du));
    goto L_10262AB;
L_1026291:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102629F;
    goto L_1026296;
L_1026296:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Bu));
    goto L_10262AB;
L_102629F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10262B5;
    goto L_10262A4;
L_10262A4:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x20u));
L_10262AB:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x1u));
L_10262B5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_10262F7;
    goto L_10262D2;
L_10262D2:
    edi = (uint32_t)(eax);
    goto L_10262F3;
L_10262D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x10262EAu; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10262F7;
    goto L_10262F3;
L_10262F3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10262D6;
    goto L_10262F7;
L_10262F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x102631Bu; SPILL(); f_1025835(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1026354;
    goto L_1026326;
L_1026326:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1026354;
    goto L_102632F;
L_102632F:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026350;
L_1026337:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026347u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1026354;
    goto L_1026350;
L_1026350:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026337;
    goto L_1026354;
L_1026354:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_10263D8;
    goto L_1026363;
L_1026363:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_10263D8;
    goto L_1026367;
L_1026367:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(eax));
L_1026373:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1026392u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10263CF;
    goto L_1026399;
L_1026399:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD88u)), eax, &f);
    if (f.zf) goto L_10263CF;
    goto L_10263A1;
L_10263A1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263C2u; SPILL(); f_1025835(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1026373;
    goto L_10263CD;
L_10263CD:
    goto L_10263F2;
L_10263CF:
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_10263F2;
L_10263D8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263F0u; SPILL(); f_1025835(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10263F2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_102642D;
    goto L_10263FB;
L_10263FB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_102642D;
    goto L_1026404;
L_1026404:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026429;
L_102640C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026420u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102642D;
    goto L_1026429;
L_1026429:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_102640C;
    goto L_102642D;
L_102642D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026449;
    goto L_1026436;
L_1026436:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026441u; SPILL(); f_101D843(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDA0u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026449:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102646A;
    goto L_102645B;
L_102645B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_10259CE;
L_102646A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026480;
    goto L_1026473;
L_1026473:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_102590D;
    goto L_1026480;
L_1026480:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1026493;
    goto L_1026489;
L_1026489:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1026493:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1026499:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10264A6u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x102590Du: goto L_102590D; case 0x1025926u: goto L_1025926; case 0x1025930u: goto L_1025930; case 0x10259CEu: goto L_10259CE; case 0x10259E1u: goto L_10259E1; case 0x10259E8u: goto L_10259E8; case 0x10259F7u: goto L_10259F7; case 0x10259F9u: goto L_10259F9; case 0x1025A1Eu: goto L_1025A1E; case 0x1025A29u: goto L_1025A29; case 0x1025A30u: goto L_1025A30; case 0x1025A62u: goto L_1025A62; case 0x1025A6Au: goto L_1025A6A; case 0x1025A6Fu: goto L_1025A6F; case 0x1025A73u: goto L_1025A73; case 0x1025A77u: goto L_1025A77; case 0x1025A80u: goto L_1025A80; case 0x1025A8Bu: goto L_1025A8B; case 0x1025A97u: goto L_1025A97; case 0x1025AA3u: goto L_1025AA3; case 0x1025AB2u: goto L_1025AB2; case 0x1025ABEu: goto L_1025ABE; case 0x1025AC3u: goto L_1025AC3; case 0x1025ADDu: goto L_1025ADD; case 0x1025AEFu: goto L_1025AEF; case 0x1025B0Au: goto L_1025B0A; case 0x1025B16u: goto L_1025B16; case 0x1025B1Bu: goto L_1025B1B; case 0x1025B35u: goto L_1025B35; case 0x1025B41u: goto L_1025B41; case 0x1025B5Cu: goto L_1025B5C; case 0x1025B61u: goto L_1025B61; case 0x1025B66u: goto L_1025B66; case 0x1025B6Bu: goto L_1025B6B; case 0x1025B74u: goto L_1025B74; case 0x1025B83u: goto L_1025B83; case 0x1025B88u: goto L_1025B88; case 0x1025B9Eu: goto L_1025B9E; case 0x1025BAAu: goto L_1025BAA; case 0x1025BB6u: goto L_1025BB6; case 0x1025BBCu: goto L_1025BBC; case 0x1025BC2u: goto L_1025BC2; case 0x1025BDAu: goto L_1025BDA; case 0x1025BDEu: goto L_1025BDE; case 0x1025BE4u: goto L_1025BE4; case 0x1025BFCu: goto L_1025BFC; case 0x1025C04u: goto L_1025C04; case 0x1025C0Cu: goto L_1025C0C; case 0x1025C14u: goto L_1025C14; case 0x1025C1Cu: goto L_1025C1C; case 0x1025C24u: goto L_1025C24; case 0x1025C2Cu: goto L_1025C2C; case 0x1025C33u: goto L_1025C33; case 0x1025C56u: goto L_1025C56; case 0x1025C78u: goto L_1025C78; case 0x1025C8Eu: goto L_1025C8E; case 0x1025C9Au: goto L_1025C9A; case 0x1025CA0u: goto L_1025CA0; case 0x1025CA9u: goto L_1025CA9; case 0x1025CABu: goto L_1025CAB; case 0x1025CB0u: goto L_1025CB0; case 0x1025CB4u: goto L_1025CB4; case 0x1025CB8u: goto L_1025CB8; case 0x1025CC0u: goto L_1025CC0; case 0x1025CD8u: goto L_1025CD8; case 0x1025CE8u: goto L_1025CE8; case 0x1025CF7u: goto L_1025CF7; case 0x1025D03u: goto L_1025D03; case 0x1025D0Du: goto L_1025D0D; case 0x1025D18u: goto L_1025D18; case 0x1025D1Du: goto L_1025D1D; case 0x1025D3Fu: goto L_1025D3F; case 0x1025D43u: goto L_1025D43; case 0x1025D4Eu: goto L_1025D4E; case 0x1025D63u: goto L_1025D63; case 0x1025D6Cu: goto L_1025D6C; case 0x1025D70u: goto L_1025D70; case 0x1025D78u: goto L_1025D78; case 0x1025D80u: goto L_1025D80; case 0x1025D86u: goto L_1025D86; case 0x1025D9Bu: goto L_1025D9B; case 0x1025DBFu: goto L_1025DBF; case 0x1025DCBu: goto L_1025DCB; case 0x1025DDEu: goto L_1025DDE; case 0x1025DEFu: goto L_1025DEF; case 0x1025DFEu: goto L_1025DFE; case 0x1025E05u: goto L_1025E05; case 0x1025E1Au: goto L_1025E1A; case 0x1025E2Eu: goto L_1025E2E; case 0x1025E3Au: goto L_1025E3A; case 0x1025E46u: goto L_1025E46; case 0x1025E51u: goto L_1025E51; case 0x1025E5Au: goto L_1025E5A; case 0x1025E60u: goto L_1025E60; case 0x1025E69u: goto L_1025E69; case 0x1025E72u: goto L_1025E72; case 0x1025E77u: goto L_1025E77; case 0x1025E7Cu: goto L_1025E7C; case 0x1025E85u: goto L_1025E85; case 0x1025E9Au: goto L_1025E9A; case 0x1025EA6u: goto L_1025EA6; case 0x1025EC3u: goto L_1025EC3; case 0x1025ECCu: goto L_1025ECC; case 0x1025ED8u: goto L_1025ED8; case 0x1025EE0u: goto L_1025EE0; case 0x1025EEFu: goto L_1025EEF; case 0x1025EF5u: goto L_1025EF5; case 0x1025EFCu: goto L_1025EFC; case 0x1025F06u: goto L_1025F06; case 0x1025F18u: goto L_1025F18; case 0x1025F25u: goto L_1025F25; case 0x1025F2Bu: goto L_1025F2B; case 0x1025F52u: goto L_1025F52; case 0x1025F5Eu: goto L_1025F5E; case 0x1025F60u: goto L_1025F60; case 0x1025F65u: goto L_1025F65; case 0x1025F71u: goto L_1025F71; case 0x1025F79u: goto L_1025F79; case 0x1025F7Fu: goto L_1025F7F; case 0x1025F8Bu: goto L_1025F8B; case 0x1025FAEu: goto L_1025FAE; case 0x1025FBEu: goto L_1025FBE; case 0x1025FC8u: goto L_1025FC8; case 0x1026028u: goto L_1026028; case 0x1026031u: goto L_1026031; case 0x1026045u: goto L_1026045; case 0x102604Eu: goto L_102604E; case 0x1026052u: goto L_1026052; case 0x1026066u: goto L_1026066; case 0x102606Bu: goto L_102606B; case 0x102607Cu: goto L_102607C; case 0x1026082u: goto L_1026082; case 0x1026088u: goto L_1026088; case 0x1026090u: goto L_1026090; case 0x1026099u: goto L_1026099; case 0x10260A1u: goto L_10260A1; case 0x10260AAu: goto L_10260AA; case 0x10260BAu: goto L_10260BA; case 0x10260D1u: goto L_10260D1; case 0x10260F5u: goto L_10260F5; case 0x1026101u: goto L_1026101; case 0x1026109u: goto L_1026109; case 0x1026114u: goto L_1026114; case 0x102611Au: goto L_102611A; case 0x102611Eu: goto L_102611E; case 0x1026121u: goto L_1026121; case 0x1026129u: goto L_1026129; case 0x102612Cu: goto L_102612C; case 0x102612Eu: goto L_102612E; case 0x1026134u: goto L_1026134; case 0x1026139u: goto L_1026139; case 0x102613Du: goto L_102613D; case 0x102613Fu: goto L_102613F; case 0x1026143u: goto L_1026143; case 0x1026154u: goto L_1026154; case 0x1026164u: goto L_1026164; case 0x1026166u: goto L_1026166; case 0x102616Fu: goto L_102616F; case 0x102617Bu: goto L_102617B; case 0x102618Fu: goto L_102618F; case 0x1026195u: goto L_1026195; case 0x102619Bu: goto L_102619B; case 0x10261A1u: goto L_10261A1; case 0x10261A4u: goto L_10261A4; case 0x10261B4u: goto L_10261B4; case 0x10261BAu: goto L_10261BA; case 0x10261DCu: goto L_10261DC; case 0x10261E2u: goto L_10261E2; case 0x10261E7u: goto L_10261E7; case 0x1026205u: goto L_1026205; case 0x1026209u: goto L_1026209; case 0x1026210u: goto L_1026210; case 0x1026222u: goto L_1026222; case 0x1026229u: goto L_1026229; case 0x102622Cu: goto L_102622C; case 0x1026230u: goto L_1026230; case 0x102623Au: goto L_102623A; case 0x102623Eu: goto L_102623E; case 0x1026249u: goto L_1026249; case 0x1026251u: goto L_1026251; case 0x1026257u: goto L_1026257; case 0x1026258u: goto L_1026258; case 0x102625Cu: goto L_102625C; case 0x1026262u: goto L_1026262; case 0x1026268u: goto L_1026268; case 0x1026275u: goto L_1026275; case 0x1026280u: goto L_1026280; case 0x1026288u: goto L_1026288; case 0x1026291u: goto L_1026291; case 0x1026296u: goto L_1026296; case 0x102629Fu: goto L_102629F; case 0x10262A4u: goto L_10262A4; case 0x10262ABu: goto L_10262AB; case 0x10262B5u: goto L_10262B5; case 0x10262D2u: goto L_10262D2; case 0x10262D6u: goto L_10262D6; case 0x10262F3u: goto L_10262F3; case 0x10262F7u: goto L_10262F7; case 0x1026326u: goto L_1026326; case 0x102632Fu: goto L_102632F; case 0x1026337u: goto L_1026337; case 0x1026350u: goto L_1026350; case 0x1026354u: goto L_1026354; case 0x1026363u: goto L_1026363; case 0x1026367u: goto L_1026367; case 0x1026373u: goto L_1026373; case 0x1026399u: goto L_1026399; case 0x10263A1u: goto L_10263A1; case 0x10263CDu: goto L_10263CD; case 0x10263CFu: goto L_10263CF; case 0x10263D8u: goto L_10263D8; case 0x10263F2u: goto L_10263F2; case 0x10263FBu: goto L_10263FB; case 0x1026404u: goto L_1026404; case 0x102640Cu: goto L_102640C; case 0x1026429u: goto L_1026429; case 0x102642Du: goto L_102642D; case 0x1026436u: goto L_1026436; case 0x1026449u: goto L_1026449; case 0x102645Bu: goto L_102645B; case 0x102646Au: goto L_102646A; case 0x1026473u: goto L_1026473; case 0x1026480u: goto L_1026480; case 0x1026489u: goto L_1026489; case 0x1026493u: goto L_1026493; case 0x1026499u: goto L_1026499; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1025B0A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1025B0A;
L_102590D:
    esp -= 4; M32(esp) = 0x1025912u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102591Du; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1025930;
    goto L_1025926;
L_1025926:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1025930:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026499;
L_10259CE:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_102646A;
    goto L_10259E1;
L_10259E1:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_10259F7;
    goto L_10259E8;
L_10259E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x10337D8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_10259F9;
L_10259F7:
    eax = (uint32_t)(logic32(0, &f));
L_10259F9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x9u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x10337F8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102590D;
    goto L_1025A1E;
L_1025A1E:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1026449;
    goto L_1025A29;
L_1025A29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x10264ABu)); goto L_dispatch; }
L_1025A30:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(eax));
    goto L_1026449;
L_1025A62:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1025AB2;
    goto L_1025A6A;
L_1025A6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1025AA3;
    goto L_1025A6F;
L_1025A6F:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1025A97;
    goto L_1025A73;
L_1025A73:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025A8B;
    goto L_1025A77;
L_1025A77:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026449;
    goto L_1025A80;
L_1025A80:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | esi), &f)));
    goto L_1026449;
L_1025A8B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    goto L_1026449;
L_1025A97:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f)));
    goto L_1026449;
L_1025AA3:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f)));
    goto L_1026449;
L_1025AB2:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f)));
    goto L_1026449;
L_1025ABE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025AEF;
    goto L_1025AC3;
L_1025AC3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025ADD;
L_1025ADD:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFDC8u)), &f)));
    goto L_1026449;
L_1025AEF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B0A:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) & (uint32_t)0x0u), &f)));
    goto L_1026449;
L_1025B16:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025B41;
    goto L_1025B1B;
L_1025B1B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025B35;
L_1025B35:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_1026449;
L_1025B41:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B5C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1025BB6;
    goto L_1025B61;
L_1025B61:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1025BAA;
    goto L_1025B66;
L_1025B66:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1025B83;
    goto L_1025B6B;
L_1025B6B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1026449;
    goto L_1025B74;
L_1025B74:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1026449;
L_1025B83:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1025B9E;
    goto L_1025B88;
L_1025B88:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025B9E:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f)));
    goto L_1026449;
L_1025BAA:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f)));
    goto L_1026449;
L_1025BB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BBC;
L_1025BBC:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BC2;
L_1025BC2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BDA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BDE;
L_1025BDE:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BE4;
L_1025BE4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BFC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C04;
L_1025C04:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C0C;
L_1025C0C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C14;
L_1025C14:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C1C;
L_1025C1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C24;
L_1025C24:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C2C;
L_1025C2C:
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)) & (uint32_t)0x0u), &f)));
L_1025C33:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025C4Au; SPILL(); f_102392F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1025C78;
    goto L_1025C56;
L_1025C56:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C67u; SPILL(); f_1025802(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102590D;
    goto L_1025C78;
L_1025C78:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C89u; SPILL(); f_1025802(c); RELOAD();
    goto L_1026449;
L_1025C8E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025E51;
    goto L_1025C9A;
L_1025C9A:
    if (f.zf) goto L_1025EF5;
    goto L_1025CA0;
L_1025CA0:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025D63;
    goto L_1025CA9;
L_1025CA9:
    if (f.zf) goto L_1025CF7;
    goto L_1025CAB;
L_1025CAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB0;
L_1025CB0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CD8;
    goto L_1025CB4;
L_1025CB4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB8;
L_1025CB8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025CC0;
L_1025CC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)edx)));
    goto L_1025F2B;
L_1025CD8:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D86;
    goto L_1025CE8;
L_1025CE8:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1025D86;
L_1025CF7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D0D;
    goto L_1025D03;
L_1025D03:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
L_1025D0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025D1D;
    goto L_1025D18;
L_1025D18:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1025D1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(edi));
    if (f.zf) goto L_102623A;
    goto L_1025D3F;
L_1025D3F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1025D4E;
    goto L_1025D43;
L_1025D43:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1025D4E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_102622C;
L_1025D63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1026088;
    goto L_1025D6C;
L_1025D6C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025DEF;
    goto L_1025D70;
L_1025D70:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1025F2B;
    goto L_1025D78;
L_1025D78:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025D80;
L_1025D80:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025D86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    if (f.zf) goto L_1025DCB;
    goto L_1025D9B;
L_1025D9B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025DB8u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025DDE;
    goto L_1025DBF;
L_1025DBF:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_1025DDE;
L_1025DCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    TS8((uint32_t)(ebp + 0xFFFFFDF4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x1u));
L_1025DDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    goto L_1026268;
L_1025DEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025DFE;
L_1025DFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025E05;
L_1025E05:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ecx));
    if (f.zf) goto L_1025E2E;
    goto L_1025E1A;
L_1025E1A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_1026262;
L_1025E2E:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    goto L_1026262;
L_1025E3A:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1025E46:
    esp -= 4; M32(esp) = 0x1025E4Bu; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1026262;
L_1025E51:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026090;
    goto L_1025E5A;
L_1025E5A:
    if (f.zf) goto L_1026082;
    goto L_1025E60;
L_1025E60:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1026268;
    goto L_1025E69;
L_1025E69:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F25;
    goto L_1025E72;
L_1025E72:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1025EEF;
    goto L_1025E77;
L_1025E77:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1025EA6;
    goto L_1025E7C;
L_1025E7C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1026268;
    goto L_1025E85;
L_1025E85:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(esi));
    if (f.zf) goto L_1025F06;
    goto L_1025E9A;
L_1025E9A:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f)));
    goto L_1025F06;
L_1025EA6:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1025EBBu; SPILL(); f_101C6BA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102590D;
    goto L_1025EC3;
L_1025EC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1025ED8;
    goto L_1025ECC;
L_1025ECC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1025EE0;
L_1025ED8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1025EE0:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_102642D;
L_1025EEF:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025EF5:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
L_1025EFC:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0xAu));
L_1025F06:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_10260F5;
    goto L_1025F18;
L_1025F18:
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102612E;
L_1025F25:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025F2B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_1025F5E;
    goto L_1025F52;
L_1025F52:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x6u));
    goto L_1025FC8;
L_1025F5E:
    if (!f.zf) goto L_1025F71;
    goto L_1025F60;
L_1025F60:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1025FC8;
    goto L_1025F65;
L_1025F65:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1025FC8;
L_1025F71:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F7F;
    goto L_1025F79;
L_1025F79:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1025F7F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025FC8;
    goto L_1025F8B;
L_1025F8B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025F9Du; SPILL(); f_10250F1(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025FBE;
    goto L_1025FAE;
L_1025FAE:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_1025FC8;
L_1025FBE:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0xA3u));
L_1025FC8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1030198u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C518u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026017u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1026045;
    goto L_1026028;
L_1026028:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1026045;
    goto L_1026031;
L_1026031:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C524u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026045:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1026066;
    goto L_102604E;
L_102604E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026066;
    goto L_1026052;
L_1026052:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026062u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026066:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_102607C;
    goto L_102606B;
L_102606B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
L_102607C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1025E46;
L_1026082:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(esi));
L_1026088:
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)(ecx));
    goto L_10260BA;
L_1026090:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1025D0D;
    goto L_1026099;
L_1026099:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025EFC;
    goto L_10260A1;
L_10260A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026268;
    goto L_10260AA;
L_10260AA:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)((uint32_t)0x27u));
L_10260BA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_1025F06;
    goto L_10260D1;
L_10260D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(ebp + 0xFFFFFDD5u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x2u));
    goto L_1025F06;
L_10260F5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1025F18;
    goto L_1026101;
L_1026101:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1026121;
    goto L_1026109;
L_1026109:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102611A;
    goto L_1026114;
L_1026114:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102611E;
L_102611A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_102611E:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1026134;
L_1026121:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102612C;
    goto L_1026129;
L_1026129:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_102612E;
L_102612C:
    edx = (uint32_t)(logic32(0, &f));
L_102612E:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
L_1026134:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1026154;
    goto L_1026139;
L_1026139:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026154;
    goto L_102613D;
L_102613D:
    if ((f.sf != f.of)) goto L_1026143;
    goto L_102613F;
L_102613F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1026154;
    goto L_1026143;
L_1026143:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
L_1026154:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1026166;
    goto L_1026164;
L_1026164:
    edi = (uint32_t)(logic32(0, &f));
L_1026166:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_102617B;
    goto L_102616F;
L_102616F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1026195;
L_102617B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026195;
    goto L_102618F;
L_102618F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1026195:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_10261A1;
    goto L_102619B;
L_102619B:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDCCu)) & eax), &f)));
L_10261A1:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_10261A4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10261BA;
    goto L_10261B4;
L_10261B4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_10261E7;
    goto L_10261BA;
L_10261BA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10261CAu; SPILL(); f_102A640(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10261E2;
    goto L_10261DC;
L_10261DC:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFDA8u)), &f));
L_10261E2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_10261A4;
L_10261E7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(esi));
    if (f.zf) goto L_1026268;
    goto L_1026205;
L_1026205:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026210;
    goto L_1026209;
L_1026209:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1026268;
    goto L_1026210;
L_1026210:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1026262;
L_1026222:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1026230;
    goto L_1026229;
L_1026229:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_102622C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026222;
    goto L_1026230;
L_1026230:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1026262;
L_102623A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026249;
    goto L_102623E;
L_102623E:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1026249:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1026258;
L_1026251:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102625C;
    goto L_1026257;
L_1026257:
    eax = (uint32_t)(inc32(eax, &f));
L_1026258:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026251;
    goto L_102625C;
L_102625C:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1026262:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
L_1026268:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102642D;
    goto L_1026275;
L_1026275:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_10262B5;
    goto L_1026280;
L_1026280:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1026291;
    goto L_1026288;
L_1026288:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Du));
    goto L_10262AB;
L_1026291:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102629F;
    goto L_1026296;
L_1026296:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Bu));
    goto L_10262AB;
L_102629F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10262B5;
    goto L_10262A4;
L_10262A4:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x20u));
L_10262AB:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x1u));
L_10262B5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_10262F7;
    goto L_10262D2;
L_10262D2:
    edi = (uint32_t)(eax);
    goto L_10262F3;
L_10262D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x10262EAu; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10262F7;
    goto L_10262F3;
L_10262F3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10262D6;
    goto L_10262F7;
L_10262F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x102631Bu; SPILL(); f_1025835(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1026354;
    goto L_1026326;
L_1026326:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1026354;
    goto L_102632F;
L_102632F:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026350;
L_1026337:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026347u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1026354;
    goto L_1026350;
L_1026350:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026337;
    goto L_1026354;
L_1026354:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_10263D8;
    goto L_1026363;
L_1026363:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_10263D8;
    goto L_1026367;
L_1026367:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(eax));
L_1026373:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1026392u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10263CF;
    goto L_1026399;
L_1026399:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD88u)), eax, &f);
    if (f.zf) goto L_10263CF;
    goto L_10263A1;
L_10263A1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263C2u; SPILL(); f_1025835(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1026373;
    goto L_10263CD;
L_10263CD:
    goto L_10263F2;
L_10263CF:
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_10263F2;
L_10263D8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263F0u; SPILL(); f_1025835(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10263F2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_102642D;
    goto L_10263FB;
L_10263FB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_102642D;
    goto L_1026404;
L_1026404:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026429;
L_102640C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026420u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102642D;
    goto L_1026429;
L_1026429:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_102640C;
    goto L_102642D;
L_102642D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026449;
    goto L_1026436;
L_1026436:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026441u; SPILL(); f_101D843(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDA0u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026449:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102646A;
    goto L_102645B;
L_102645B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_10259CE;
L_102646A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026480;
    goto L_1026473;
L_1026473:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_102590D;
    goto L_1026480;
L_1026480:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1026493;
    goto L_1026489;
L_1026489:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1026493:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1026499:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10264A6u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x102590Du: goto L_102590D; case 0x1025926u: goto L_1025926; case 0x1025930u: goto L_1025930; case 0x10259CEu: goto L_10259CE; case 0x10259E1u: goto L_10259E1; case 0x10259E8u: goto L_10259E8; case 0x10259F7u: goto L_10259F7; case 0x10259F9u: goto L_10259F9; case 0x1025A1Eu: goto L_1025A1E; case 0x1025A29u: goto L_1025A29; case 0x1025A30u: goto L_1025A30; case 0x1025A62u: goto L_1025A62; case 0x1025A6Au: goto L_1025A6A; case 0x1025A6Fu: goto L_1025A6F; case 0x1025A73u: goto L_1025A73; case 0x1025A77u: goto L_1025A77; case 0x1025A80u: goto L_1025A80; case 0x1025A8Bu: goto L_1025A8B; case 0x1025A97u: goto L_1025A97; case 0x1025AA3u: goto L_1025AA3; case 0x1025AB2u: goto L_1025AB2; case 0x1025ABEu: goto L_1025ABE; case 0x1025AC3u: goto L_1025AC3; case 0x1025ADDu: goto L_1025ADD; case 0x1025AEFu: goto L_1025AEF; case 0x1025B0Au: goto L_1025B0A; case 0x1025B16u: goto L_1025B16; case 0x1025B1Bu: goto L_1025B1B; case 0x1025B35u: goto L_1025B35; case 0x1025B41u: goto L_1025B41; case 0x1025B5Cu: goto L_1025B5C; case 0x1025B61u: goto L_1025B61; case 0x1025B66u: goto L_1025B66; case 0x1025B6Bu: goto L_1025B6B; case 0x1025B74u: goto L_1025B74; case 0x1025B83u: goto L_1025B83; case 0x1025B88u: goto L_1025B88; case 0x1025B9Eu: goto L_1025B9E; case 0x1025BAAu: goto L_1025BAA; case 0x1025BB6u: goto L_1025BB6; case 0x1025BBCu: goto L_1025BBC; case 0x1025BC2u: goto L_1025BC2; case 0x1025BDAu: goto L_1025BDA; case 0x1025BDEu: goto L_1025BDE; case 0x1025BE4u: goto L_1025BE4; case 0x1025BFCu: goto L_1025BFC; case 0x1025C04u: goto L_1025C04; case 0x1025C0Cu: goto L_1025C0C; case 0x1025C14u: goto L_1025C14; case 0x1025C1Cu: goto L_1025C1C; case 0x1025C24u: goto L_1025C24; case 0x1025C2Cu: goto L_1025C2C; case 0x1025C33u: goto L_1025C33; case 0x1025C56u: goto L_1025C56; case 0x1025C78u: goto L_1025C78; case 0x1025C8Eu: goto L_1025C8E; case 0x1025C9Au: goto L_1025C9A; case 0x1025CA0u: goto L_1025CA0; case 0x1025CA9u: goto L_1025CA9; case 0x1025CABu: goto L_1025CAB; case 0x1025CB0u: goto L_1025CB0; case 0x1025CB4u: goto L_1025CB4; case 0x1025CB8u: goto L_1025CB8; case 0x1025CC0u: goto L_1025CC0; case 0x1025CD8u: goto L_1025CD8; case 0x1025CE8u: goto L_1025CE8; case 0x1025CF7u: goto L_1025CF7; case 0x1025D03u: goto L_1025D03; case 0x1025D0Du: goto L_1025D0D; case 0x1025D18u: goto L_1025D18; case 0x1025D1Du: goto L_1025D1D; case 0x1025D3Fu: goto L_1025D3F; case 0x1025D43u: goto L_1025D43; case 0x1025D4Eu: goto L_1025D4E; case 0x1025D63u: goto L_1025D63; case 0x1025D6Cu: goto L_1025D6C; case 0x1025D70u: goto L_1025D70; case 0x1025D78u: goto L_1025D78; case 0x1025D80u: goto L_1025D80; case 0x1025D86u: goto L_1025D86; case 0x1025D9Bu: goto L_1025D9B; case 0x1025DBFu: goto L_1025DBF; case 0x1025DCBu: goto L_1025DCB; case 0x1025DDEu: goto L_1025DDE; case 0x1025DEFu: goto L_1025DEF; case 0x1025DFEu: goto L_1025DFE; case 0x1025E05u: goto L_1025E05; case 0x1025E1Au: goto L_1025E1A; case 0x1025E2Eu: goto L_1025E2E; case 0x1025E3Au: goto L_1025E3A; case 0x1025E46u: goto L_1025E46; case 0x1025E51u: goto L_1025E51; case 0x1025E5Au: goto L_1025E5A; case 0x1025E60u: goto L_1025E60; case 0x1025E69u: goto L_1025E69; case 0x1025E72u: goto L_1025E72; case 0x1025E77u: goto L_1025E77; case 0x1025E7Cu: goto L_1025E7C; case 0x1025E85u: goto L_1025E85; case 0x1025E9Au: goto L_1025E9A; case 0x1025EA6u: goto L_1025EA6; case 0x1025EC3u: goto L_1025EC3; case 0x1025ECCu: goto L_1025ECC; case 0x1025ED8u: goto L_1025ED8; case 0x1025EE0u: goto L_1025EE0; case 0x1025EEFu: goto L_1025EEF; case 0x1025EF5u: goto L_1025EF5; case 0x1025EFCu: goto L_1025EFC; case 0x1025F06u: goto L_1025F06; case 0x1025F18u: goto L_1025F18; case 0x1025F25u: goto L_1025F25; case 0x1025F2Bu: goto L_1025F2B; case 0x1025F52u: goto L_1025F52; case 0x1025F5Eu: goto L_1025F5E; case 0x1025F60u: goto L_1025F60; case 0x1025F65u: goto L_1025F65; case 0x1025F71u: goto L_1025F71; case 0x1025F79u: goto L_1025F79; case 0x1025F7Fu: goto L_1025F7F; case 0x1025F8Bu: goto L_1025F8B; case 0x1025FAEu: goto L_1025FAE; case 0x1025FBEu: goto L_1025FBE; case 0x1025FC8u: goto L_1025FC8; case 0x1026028u: goto L_1026028; case 0x1026031u: goto L_1026031; case 0x1026045u: goto L_1026045; case 0x102604Eu: goto L_102604E; case 0x1026052u: goto L_1026052; case 0x1026066u: goto L_1026066; case 0x102606Bu: goto L_102606B; case 0x102607Cu: goto L_102607C; case 0x1026082u: goto L_1026082; case 0x1026088u: goto L_1026088; case 0x1026090u: goto L_1026090; case 0x1026099u: goto L_1026099; case 0x10260A1u: goto L_10260A1; case 0x10260AAu: goto L_10260AA; case 0x10260BAu: goto L_10260BA; case 0x10260D1u: goto L_10260D1; case 0x10260F5u: goto L_10260F5; case 0x1026101u: goto L_1026101; case 0x1026109u: goto L_1026109; case 0x1026114u: goto L_1026114; case 0x102611Au: goto L_102611A; case 0x102611Eu: goto L_102611E; case 0x1026121u: goto L_1026121; case 0x1026129u: goto L_1026129; case 0x102612Cu: goto L_102612C; case 0x102612Eu: goto L_102612E; case 0x1026134u: goto L_1026134; case 0x1026139u: goto L_1026139; case 0x102613Du: goto L_102613D; case 0x102613Fu: goto L_102613F; case 0x1026143u: goto L_1026143; case 0x1026154u: goto L_1026154; case 0x1026164u: goto L_1026164; case 0x1026166u: goto L_1026166; case 0x102616Fu: goto L_102616F; case 0x102617Bu: goto L_102617B; case 0x102618Fu: goto L_102618F; case 0x1026195u: goto L_1026195; case 0x102619Bu: goto L_102619B; case 0x10261A1u: goto L_10261A1; case 0x10261A4u: goto L_10261A4; case 0x10261B4u: goto L_10261B4; case 0x10261BAu: goto L_10261BA; case 0x10261DCu: goto L_10261DC; case 0x10261E2u: goto L_10261E2; case 0x10261E7u: goto L_10261E7; case 0x1026205u: goto L_1026205; case 0x1026209u: goto L_1026209; case 0x1026210u: goto L_1026210; case 0x1026222u: goto L_1026222; case 0x1026229u: goto L_1026229; case 0x102622Cu: goto L_102622C; case 0x1026230u: goto L_1026230; case 0x102623Au: goto L_102623A; case 0x102623Eu: goto L_102623E; case 0x1026249u: goto L_1026249; case 0x1026251u: goto L_1026251; case 0x1026257u: goto L_1026257; case 0x1026258u: goto L_1026258; case 0x102625Cu: goto L_102625C; case 0x1026262u: goto L_1026262; case 0x1026268u: goto L_1026268; case 0x1026275u: goto L_1026275; case 0x1026280u: goto L_1026280; case 0x1026288u: goto L_1026288; case 0x1026291u: goto L_1026291; case 0x1026296u: goto L_1026296; case 0x102629Fu: goto L_102629F; case 0x10262A4u: goto L_10262A4; case 0x10262ABu: goto L_10262AB; case 0x10262B5u: goto L_10262B5; case 0x10262D2u: goto L_10262D2; case 0x10262D6u: goto L_10262D6; case 0x10262F3u: goto L_10262F3; case 0x10262F7u: goto L_10262F7; case 0x1026326u: goto L_1026326; case 0x102632Fu: goto L_102632F; case 0x1026337u: goto L_1026337; case 0x1026350u: goto L_1026350; case 0x1026354u: goto L_1026354; case 0x1026363u: goto L_1026363; case 0x1026367u: goto L_1026367; case 0x1026373u: goto L_1026373; case 0x1026399u: goto L_1026399; case 0x10263A1u: goto L_10263A1; case 0x10263CDu: goto L_10263CD; case 0x10263CFu: goto L_10263CF; case 0x10263D8u: goto L_10263D8; case 0x10263F2u: goto L_10263F2; case 0x10263FBu: goto L_10263FB; case 0x1026404u: goto L_1026404; case 0x102640Cu: goto L_102640C; case 0x1026429u: goto L_1026429; case 0x102642Du: goto L_102642D; case 0x1026436u: goto L_1026436; case 0x1026449u: goto L_1026449; case 0x102645Bu: goto L_102645B; case 0x102646Au: goto L_102646A; case 0x1026473u: goto L_1026473; case 0x1026480u: goto L_1026480; case 0x1026489u: goto L_1026489; case 0x1026493u: goto L_1026493; case 0x1026499u: goto L_1026499; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1025B16(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1025B16;
L_102590D:
    esp -= 4; M32(esp) = 0x1025912u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102591Du; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1025930;
    goto L_1025926;
L_1025926:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1025930:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026499;
L_10259CE:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_102646A;
    goto L_10259E1;
L_10259E1:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_10259F7;
    goto L_10259E8;
L_10259E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x10337D8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_10259F9;
L_10259F7:
    eax = (uint32_t)(logic32(0, &f));
L_10259F9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x9u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x10337F8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102590D;
    goto L_1025A1E;
L_1025A1E:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1026449;
    goto L_1025A29;
L_1025A29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x10264ABu)); goto L_dispatch; }
L_1025A30:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(eax));
    goto L_1026449;
L_1025A62:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1025AB2;
    goto L_1025A6A;
L_1025A6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1025AA3;
    goto L_1025A6F;
L_1025A6F:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1025A97;
    goto L_1025A73;
L_1025A73:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025A8B;
    goto L_1025A77;
L_1025A77:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026449;
    goto L_1025A80;
L_1025A80:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | esi), &f)));
    goto L_1026449;
L_1025A8B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    goto L_1026449;
L_1025A97:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f)));
    goto L_1026449;
L_1025AA3:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f)));
    goto L_1026449;
L_1025AB2:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f)));
    goto L_1026449;
L_1025ABE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025AEF;
    goto L_1025AC3;
L_1025AC3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025ADD;
L_1025ADD:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFDC8u)), &f)));
    goto L_1026449;
L_1025AEF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B0A:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) & (uint32_t)0x0u), &f)));
    goto L_1026449;
L_1025B16:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025B41;
    goto L_1025B1B;
L_1025B1B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025B35;
L_1025B35:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_1026449;
L_1025B41:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B5C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1025BB6;
    goto L_1025B61;
L_1025B61:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1025BAA;
    goto L_1025B66;
L_1025B66:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1025B83;
    goto L_1025B6B;
L_1025B6B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1026449;
    goto L_1025B74;
L_1025B74:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1026449;
L_1025B83:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1025B9E;
    goto L_1025B88;
L_1025B88:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025B9E:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f)));
    goto L_1026449;
L_1025BAA:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f)));
    goto L_1026449;
L_1025BB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BBC;
L_1025BBC:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BC2;
L_1025BC2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BDA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BDE;
L_1025BDE:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BE4;
L_1025BE4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BFC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C04;
L_1025C04:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C0C;
L_1025C0C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C14;
L_1025C14:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C1C;
L_1025C1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C24;
L_1025C24:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C2C;
L_1025C2C:
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)) & (uint32_t)0x0u), &f)));
L_1025C33:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025C4Au; SPILL(); f_102392F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1025C78;
    goto L_1025C56;
L_1025C56:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C67u; SPILL(); f_1025802(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102590D;
    goto L_1025C78;
L_1025C78:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C89u; SPILL(); f_1025802(c); RELOAD();
    goto L_1026449;
L_1025C8E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025E51;
    goto L_1025C9A;
L_1025C9A:
    if (f.zf) goto L_1025EF5;
    goto L_1025CA0;
L_1025CA0:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025D63;
    goto L_1025CA9;
L_1025CA9:
    if (f.zf) goto L_1025CF7;
    goto L_1025CAB;
L_1025CAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB0;
L_1025CB0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CD8;
    goto L_1025CB4;
L_1025CB4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB8;
L_1025CB8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025CC0;
L_1025CC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)edx)));
    goto L_1025F2B;
L_1025CD8:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D86;
    goto L_1025CE8;
L_1025CE8:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1025D86;
L_1025CF7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D0D;
    goto L_1025D03;
L_1025D03:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
L_1025D0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025D1D;
    goto L_1025D18;
L_1025D18:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1025D1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(edi));
    if (f.zf) goto L_102623A;
    goto L_1025D3F;
L_1025D3F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1025D4E;
    goto L_1025D43;
L_1025D43:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1025D4E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_102622C;
L_1025D63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1026088;
    goto L_1025D6C;
L_1025D6C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025DEF;
    goto L_1025D70;
L_1025D70:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1025F2B;
    goto L_1025D78;
L_1025D78:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025D80;
L_1025D80:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025D86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    if (f.zf) goto L_1025DCB;
    goto L_1025D9B;
L_1025D9B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025DB8u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025DDE;
    goto L_1025DBF;
L_1025DBF:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_1025DDE;
L_1025DCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    TS8((uint32_t)(ebp + 0xFFFFFDF4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x1u));
L_1025DDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    goto L_1026268;
L_1025DEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025DFE;
L_1025DFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025E05;
L_1025E05:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ecx));
    if (f.zf) goto L_1025E2E;
    goto L_1025E1A;
L_1025E1A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_1026262;
L_1025E2E:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    goto L_1026262;
L_1025E3A:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1025E46:
    esp -= 4; M32(esp) = 0x1025E4Bu; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1026262;
L_1025E51:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026090;
    goto L_1025E5A;
L_1025E5A:
    if (f.zf) goto L_1026082;
    goto L_1025E60;
L_1025E60:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1026268;
    goto L_1025E69;
L_1025E69:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F25;
    goto L_1025E72;
L_1025E72:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1025EEF;
    goto L_1025E77;
L_1025E77:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1025EA6;
    goto L_1025E7C;
L_1025E7C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1026268;
    goto L_1025E85;
L_1025E85:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(esi));
    if (f.zf) goto L_1025F06;
    goto L_1025E9A;
L_1025E9A:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f)));
    goto L_1025F06;
L_1025EA6:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1025EBBu; SPILL(); f_101C6BA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102590D;
    goto L_1025EC3;
L_1025EC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1025ED8;
    goto L_1025ECC;
L_1025ECC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1025EE0;
L_1025ED8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1025EE0:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_102642D;
L_1025EEF:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025EF5:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
L_1025EFC:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0xAu));
L_1025F06:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_10260F5;
    goto L_1025F18;
L_1025F18:
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102612E;
L_1025F25:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025F2B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_1025F5E;
    goto L_1025F52;
L_1025F52:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x6u));
    goto L_1025FC8;
L_1025F5E:
    if (!f.zf) goto L_1025F71;
    goto L_1025F60;
L_1025F60:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1025FC8;
    goto L_1025F65;
L_1025F65:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1025FC8;
L_1025F71:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F7F;
    goto L_1025F79;
L_1025F79:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1025F7F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025FC8;
    goto L_1025F8B;
L_1025F8B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025F9Du; SPILL(); f_10250F1(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025FBE;
    goto L_1025FAE;
L_1025FAE:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_1025FC8;
L_1025FBE:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0xA3u));
L_1025FC8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1030198u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C518u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026017u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1026045;
    goto L_1026028;
L_1026028:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1026045;
    goto L_1026031;
L_1026031:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C524u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026045:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1026066;
    goto L_102604E;
L_102604E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026066;
    goto L_1026052;
L_1026052:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026062u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026066:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_102607C;
    goto L_102606B;
L_102606B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
L_102607C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1025E46;
L_1026082:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(esi));
L_1026088:
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)(ecx));
    goto L_10260BA;
L_1026090:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1025D0D;
    goto L_1026099;
L_1026099:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025EFC;
    goto L_10260A1;
L_10260A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026268;
    goto L_10260AA;
L_10260AA:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)((uint32_t)0x27u));
L_10260BA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_1025F06;
    goto L_10260D1;
L_10260D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(ebp + 0xFFFFFDD5u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x2u));
    goto L_1025F06;
L_10260F5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1025F18;
    goto L_1026101;
L_1026101:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1026121;
    goto L_1026109;
L_1026109:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102611A;
    goto L_1026114;
L_1026114:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102611E;
L_102611A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_102611E:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1026134;
L_1026121:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102612C;
    goto L_1026129;
L_1026129:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_102612E;
L_102612C:
    edx = (uint32_t)(logic32(0, &f));
L_102612E:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
L_1026134:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1026154;
    goto L_1026139;
L_1026139:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026154;
    goto L_102613D;
L_102613D:
    if ((f.sf != f.of)) goto L_1026143;
    goto L_102613F;
L_102613F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1026154;
    goto L_1026143;
L_1026143:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
L_1026154:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1026166;
    goto L_1026164;
L_1026164:
    edi = (uint32_t)(logic32(0, &f));
L_1026166:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_102617B;
    goto L_102616F;
L_102616F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1026195;
L_102617B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026195;
    goto L_102618F;
L_102618F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1026195:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_10261A1;
    goto L_102619B;
L_102619B:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDCCu)) & eax), &f)));
L_10261A1:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_10261A4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10261BA;
    goto L_10261B4;
L_10261B4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_10261E7;
    goto L_10261BA;
L_10261BA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10261CAu; SPILL(); f_102A640(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10261E2;
    goto L_10261DC;
L_10261DC:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFDA8u)), &f));
L_10261E2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_10261A4;
L_10261E7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(esi));
    if (f.zf) goto L_1026268;
    goto L_1026205;
L_1026205:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026210;
    goto L_1026209;
L_1026209:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1026268;
    goto L_1026210;
L_1026210:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1026262;
L_1026222:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1026230;
    goto L_1026229;
L_1026229:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_102622C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026222;
    goto L_1026230;
L_1026230:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1026262;
L_102623A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026249;
    goto L_102623E;
L_102623E:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1026249:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1026258;
L_1026251:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102625C;
    goto L_1026257;
L_1026257:
    eax = (uint32_t)(inc32(eax, &f));
L_1026258:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026251;
    goto L_102625C;
L_102625C:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1026262:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
L_1026268:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102642D;
    goto L_1026275;
L_1026275:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_10262B5;
    goto L_1026280;
L_1026280:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1026291;
    goto L_1026288;
L_1026288:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Du));
    goto L_10262AB;
L_1026291:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102629F;
    goto L_1026296;
L_1026296:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Bu));
    goto L_10262AB;
L_102629F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10262B5;
    goto L_10262A4;
L_10262A4:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x20u));
L_10262AB:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x1u));
L_10262B5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_10262F7;
    goto L_10262D2;
L_10262D2:
    edi = (uint32_t)(eax);
    goto L_10262F3;
L_10262D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x10262EAu; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10262F7;
    goto L_10262F3;
L_10262F3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10262D6;
    goto L_10262F7;
L_10262F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x102631Bu; SPILL(); f_1025835(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1026354;
    goto L_1026326;
L_1026326:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1026354;
    goto L_102632F;
L_102632F:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026350;
L_1026337:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026347u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1026354;
    goto L_1026350;
L_1026350:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026337;
    goto L_1026354;
L_1026354:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_10263D8;
    goto L_1026363;
L_1026363:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_10263D8;
    goto L_1026367;
L_1026367:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(eax));
L_1026373:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1026392u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10263CF;
    goto L_1026399;
L_1026399:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD88u)), eax, &f);
    if (f.zf) goto L_10263CF;
    goto L_10263A1;
L_10263A1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263C2u; SPILL(); f_1025835(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1026373;
    goto L_10263CD;
L_10263CD:
    goto L_10263F2;
L_10263CF:
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_10263F2;
L_10263D8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263F0u; SPILL(); f_1025835(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10263F2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_102642D;
    goto L_10263FB;
L_10263FB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_102642D;
    goto L_1026404;
L_1026404:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026429;
L_102640C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026420u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102642D;
    goto L_1026429;
L_1026429:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_102640C;
    goto L_102642D;
L_102642D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026449;
    goto L_1026436;
L_1026436:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026441u; SPILL(); f_101D843(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDA0u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026449:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102646A;
    goto L_102645B;
L_102645B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_10259CE;
L_102646A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026480;
    goto L_1026473;
L_1026473:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_102590D;
    goto L_1026480;
L_1026480:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1026493;
    goto L_1026489;
L_1026489:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1026493:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1026499:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10264A6u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x102590Du: goto L_102590D; case 0x1025926u: goto L_1025926; case 0x1025930u: goto L_1025930; case 0x10259CEu: goto L_10259CE; case 0x10259E1u: goto L_10259E1; case 0x10259E8u: goto L_10259E8; case 0x10259F7u: goto L_10259F7; case 0x10259F9u: goto L_10259F9; case 0x1025A1Eu: goto L_1025A1E; case 0x1025A29u: goto L_1025A29; case 0x1025A30u: goto L_1025A30; case 0x1025A62u: goto L_1025A62; case 0x1025A6Au: goto L_1025A6A; case 0x1025A6Fu: goto L_1025A6F; case 0x1025A73u: goto L_1025A73; case 0x1025A77u: goto L_1025A77; case 0x1025A80u: goto L_1025A80; case 0x1025A8Bu: goto L_1025A8B; case 0x1025A97u: goto L_1025A97; case 0x1025AA3u: goto L_1025AA3; case 0x1025AB2u: goto L_1025AB2; case 0x1025ABEu: goto L_1025ABE; case 0x1025AC3u: goto L_1025AC3; case 0x1025ADDu: goto L_1025ADD; case 0x1025AEFu: goto L_1025AEF; case 0x1025B0Au: goto L_1025B0A; case 0x1025B16u: goto L_1025B16; case 0x1025B1Bu: goto L_1025B1B; case 0x1025B35u: goto L_1025B35; case 0x1025B41u: goto L_1025B41; case 0x1025B5Cu: goto L_1025B5C; case 0x1025B61u: goto L_1025B61; case 0x1025B66u: goto L_1025B66; case 0x1025B6Bu: goto L_1025B6B; case 0x1025B74u: goto L_1025B74; case 0x1025B83u: goto L_1025B83; case 0x1025B88u: goto L_1025B88; case 0x1025B9Eu: goto L_1025B9E; case 0x1025BAAu: goto L_1025BAA; case 0x1025BB6u: goto L_1025BB6; case 0x1025BBCu: goto L_1025BBC; case 0x1025BC2u: goto L_1025BC2; case 0x1025BDAu: goto L_1025BDA; case 0x1025BDEu: goto L_1025BDE; case 0x1025BE4u: goto L_1025BE4; case 0x1025BFCu: goto L_1025BFC; case 0x1025C04u: goto L_1025C04; case 0x1025C0Cu: goto L_1025C0C; case 0x1025C14u: goto L_1025C14; case 0x1025C1Cu: goto L_1025C1C; case 0x1025C24u: goto L_1025C24; case 0x1025C2Cu: goto L_1025C2C; case 0x1025C33u: goto L_1025C33; case 0x1025C56u: goto L_1025C56; case 0x1025C78u: goto L_1025C78; case 0x1025C8Eu: goto L_1025C8E; case 0x1025C9Au: goto L_1025C9A; case 0x1025CA0u: goto L_1025CA0; case 0x1025CA9u: goto L_1025CA9; case 0x1025CABu: goto L_1025CAB; case 0x1025CB0u: goto L_1025CB0; case 0x1025CB4u: goto L_1025CB4; case 0x1025CB8u: goto L_1025CB8; case 0x1025CC0u: goto L_1025CC0; case 0x1025CD8u: goto L_1025CD8; case 0x1025CE8u: goto L_1025CE8; case 0x1025CF7u: goto L_1025CF7; case 0x1025D03u: goto L_1025D03; case 0x1025D0Du: goto L_1025D0D; case 0x1025D18u: goto L_1025D18; case 0x1025D1Du: goto L_1025D1D; case 0x1025D3Fu: goto L_1025D3F; case 0x1025D43u: goto L_1025D43; case 0x1025D4Eu: goto L_1025D4E; case 0x1025D63u: goto L_1025D63; case 0x1025D6Cu: goto L_1025D6C; case 0x1025D70u: goto L_1025D70; case 0x1025D78u: goto L_1025D78; case 0x1025D80u: goto L_1025D80; case 0x1025D86u: goto L_1025D86; case 0x1025D9Bu: goto L_1025D9B; case 0x1025DBFu: goto L_1025DBF; case 0x1025DCBu: goto L_1025DCB; case 0x1025DDEu: goto L_1025DDE; case 0x1025DEFu: goto L_1025DEF; case 0x1025DFEu: goto L_1025DFE; case 0x1025E05u: goto L_1025E05; case 0x1025E1Au: goto L_1025E1A; case 0x1025E2Eu: goto L_1025E2E; case 0x1025E3Au: goto L_1025E3A; case 0x1025E46u: goto L_1025E46; case 0x1025E51u: goto L_1025E51; case 0x1025E5Au: goto L_1025E5A; case 0x1025E60u: goto L_1025E60; case 0x1025E69u: goto L_1025E69; case 0x1025E72u: goto L_1025E72; case 0x1025E77u: goto L_1025E77; case 0x1025E7Cu: goto L_1025E7C; case 0x1025E85u: goto L_1025E85; case 0x1025E9Au: goto L_1025E9A; case 0x1025EA6u: goto L_1025EA6; case 0x1025EC3u: goto L_1025EC3; case 0x1025ECCu: goto L_1025ECC; case 0x1025ED8u: goto L_1025ED8; case 0x1025EE0u: goto L_1025EE0; case 0x1025EEFu: goto L_1025EEF; case 0x1025EF5u: goto L_1025EF5; case 0x1025EFCu: goto L_1025EFC; case 0x1025F06u: goto L_1025F06; case 0x1025F18u: goto L_1025F18; case 0x1025F25u: goto L_1025F25; case 0x1025F2Bu: goto L_1025F2B; case 0x1025F52u: goto L_1025F52; case 0x1025F5Eu: goto L_1025F5E; case 0x1025F60u: goto L_1025F60; case 0x1025F65u: goto L_1025F65; case 0x1025F71u: goto L_1025F71; case 0x1025F79u: goto L_1025F79; case 0x1025F7Fu: goto L_1025F7F; case 0x1025F8Bu: goto L_1025F8B; case 0x1025FAEu: goto L_1025FAE; case 0x1025FBEu: goto L_1025FBE; case 0x1025FC8u: goto L_1025FC8; case 0x1026028u: goto L_1026028; case 0x1026031u: goto L_1026031; case 0x1026045u: goto L_1026045; case 0x102604Eu: goto L_102604E; case 0x1026052u: goto L_1026052; case 0x1026066u: goto L_1026066; case 0x102606Bu: goto L_102606B; case 0x102607Cu: goto L_102607C; case 0x1026082u: goto L_1026082; case 0x1026088u: goto L_1026088; case 0x1026090u: goto L_1026090; case 0x1026099u: goto L_1026099; case 0x10260A1u: goto L_10260A1; case 0x10260AAu: goto L_10260AA; case 0x10260BAu: goto L_10260BA; case 0x10260D1u: goto L_10260D1; case 0x10260F5u: goto L_10260F5; case 0x1026101u: goto L_1026101; case 0x1026109u: goto L_1026109; case 0x1026114u: goto L_1026114; case 0x102611Au: goto L_102611A; case 0x102611Eu: goto L_102611E; case 0x1026121u: goto L_1026121; case 0x1026129u: goto L_1026129; case 0x102612Cu: goto L_102612C; case 0x102612Eu: goto L_102612E; case 0x1026134u: goto L_1026134; case 0x1026139u: goto L_1026139; case 0x102613Du: goto L_102613D; case 0x102613Fu: goto L_102613F; case 0x1026143u: goto L_1026143; case 0x1026154u: goto L_1026154; case 0x1026164u: goto L_1026164; case 0x1026166u: goto L_1026166; case 0x102616Fu: goto L_102616F; case 0x102617Bu: goto L_102617B; case 0x102618Fu: goto L_102618F; case 0x1026195u: goto L_1026195; case 0x102619Bu: goto L_102619B; case 0x10261A1u: goto L_10261A1; case 0x10261A4u: goto L_10261A4; case 0x10261B4u: goto L_10261B4; case 0x10261BAu: goto L_10261BA; case 0x10261DCu: goto L_10261DC; case 0x10261E2u: goto L_10261E2; case 0x10261E7u: goto L_10261E7; case 0x1026205u: goto L_1026205; case 0x1026209u: goto L_1026209; case 0x1026210u: goto L_1026210; case 0x1026222u: goto L_1026222; case 0x1026229u: goto L_1026229; case 0x102622Cu: goto L_102622C; case 0x1026230u: goto L_1026230; case 0x102623Au: goto L_102623A; case 0x102623Eu: goto L_102623E; case 0x1026249u: goto L_1026249; case 0x1026251u: goto L_1026251; case 0x1026257u: goto L_1026257; case 0x1026258u: goto L_1026258; case 0x102625Cu: goto L_102625C; case 0x1026262u: goto L_1026262; case 0x1026268u: goto L_1026268; case 0x1026275u: goto L_1026275; case 0x1026280u: goto L_1026280; case 0x1026288u: goto L_1026288; case 0x1026291u: goto L_1026291; case 0x1026296u: goto L_1026296; case 0x102629Fu: goto L_102629F; case 0x10262A4u: goto L_10262A4; case 0x10262ABu: goto L_10262AB; case 0x10262B5u: goto L_10262B5; case 0x10262D2u: goto L_10262D2; case 0x10262D6u: goto L_10262D6; case 0x10262F3u: goto L_10262F3; case 0x10262F7u: goto L_10262F7; case 0x1026326u: goto L_1026326; case 0x102632Fu: goto L_102632F; case 0x1026337u: goto L_1026337; case 0x1026350u: goto L_1026350; case 0x1026354u: goto L_1026354; case 0x1026363u: goto L_1026363; case 0x1026367u: goto L_1026367; case 0x1026373u: goto L_1026373; case 0x1026399u: goto L_1026399; case 0x10263A1u: goto L_10263A1; case 0x10263CDu: goto L_10263CD; case 0x10263CFu: goto L_10263CF; case 0x10263D8u: goto L_10263D8; case 0x10263F2u: goto L_10263F2; case 0x10263FBu: goto L_10263FB; case 0x1026404u: goto L_1026404; case 0x102640Cu: goto L_102640C; case 0x1026429u: goto L_1026429; case 0x102642Du: goto L_102642D; case 0x1026436u: goto L_1026436; case 0x1026449u: goto L_1026449; case 0x102645Bu: goto L_102645B; case 0x102646Au: goto L_102646A; case 0x1026473u: goto L_1026473; case 0x1026480u: goto L_1026480; case 0x1026489u: goto L_1026489; case 0x1026493u: goto L_1026493; case 0x1026499u: goto L_1026499; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1025B5C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1025B5C;
L_102590D:
    esp -= 4; M32(esp) = 0x1025912u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102591Du; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1025930;
    goto L_1025926;
L_1025926:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1025930:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026499;
L_10259CE:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_102646A;
    goto L_10259E1;
L_10259E1:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_10259F7;
    goto L_10259E8;
L_10259E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x10337D8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_10259F9;
L_10259F7:
    eax = (uint32_t)(logic32(0, &f));
L_10259F9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x9u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x10337F8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102590D;
    goto L_1025A1E;
L_1025A1E:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1026449;
    goto L_1025A29;
L_1025A29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x10264ABu)); goto L_dispatch; }
L_1025A30:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(eax));
    goto L_1026449;
L_1025A62:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1025AB2;
    goto L_1025A6A;
L_1025A6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1025AA3;
    goto L_1025A6F;
L_1025A6F:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1025A97;
    goto L_1025A73;
L_1025A73:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025A8B;
    goto L_1025A77;
L_1025A77:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026449;
    goto L_1025A80;
L_1025A80:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | esi), &f)));
    goto L_1026449;
L_1025A8B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    goto L_1026449;
L_1025A97:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f)));
    goto L_1026449;
L_1025AA3:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f)));
    goto L_1026449;
L_1025AB2:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f)));
    goto L_1026449;
L_1025ABE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025AEF;
    goto L_1025AC3;
L_1025AC3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025ADD;
L_1025ADD:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFDC8u)), &f)));
    goto L_1026449;
L_1025AEF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B0A:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) & (uint32_t)0x0u), &f)));
    goto L_1026449;
L_1025B16:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025B41;
    goto L_1025B1B;
L_1025B1B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025B35;
L_1025B35:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_1026449;
L_1025B41:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B5C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1025BB6;
    goto L_1025B61;
L_1025B61:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1025BAA;
    goto L_1025B66;
L_1025B66:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1025B83;
    goto L_1025B6B;
L_1025B6B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1026449;
    goto L_1025B74;
L_1025B74:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1026449;
L_1025B83:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1025B9E;
    goto L_1025B88;
L_1025B88:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025B9E:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f)));
    goto L_1026449;
L_1025BAA:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f)));
    goto L_1026449;
L_1025BB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BBC;
L_1025BBC:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BC2;
L_1025BC2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BDA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BDE;
L_1025BDE:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BE4;
L_1025BE4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BFC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C04;
L_1025C04:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C0C;
L_1025C0C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C14;
L_1025C14:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C1C;
L_1025C1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C24;
L_1025C24:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C2C;
L_1025C2C:
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)) & (uint32_t)0x0u), &f)));
L_1025C33:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025C4Au; SPILL(); f_102392F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1025C78;
    goto L_1025C56;
L_1025C56:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C67u; SPILL(); f_1025802(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102590D;
    goto L_1025C78;
L_1025C78:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C89u; SPILL(); f_1025802(c); RELOAD();
    goto L_1026449;
L_1025C8E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025E51;
    goto L_1025C9A;
L_1025C9A:
    if (f.zf) goto L_1025EF5;
    goto L_1025CA0;
L_1025CA0:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025D63;
    goto L_1025CA9;
L_1025CA9:
    if (f.zf) goto L_1025CF7;
    goto L_1025CAB;
L_1025CAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB0;
L_1025CB0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CD8;
    goto L_1025CB4;
L_1025CB4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB8;
L_1025CB8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025CC0;
L_1025CC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)edx)));
    goto L_1025F2B;
L_1025CD8:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D86;
    goto L_1025CE8;
L_1025CE8:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1025D86;
L_1025CF7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D0D;
    goto L_1025D03;
L_1025D03:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
L_1025D0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025D1D;
    goto L_1025D18;
L_1025D18:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1025D1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(edi));
    if (f.zf) goto L_102623A;
    goto L_1025D3F;
L_1025D3F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1025D4E;
    goto L_1025D43;
L_1025D43:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1025D4E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_102622C;
L_1025D63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1026088;
    goto L_1025D6C;
L_1025D6C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025DEF;
    goto L_1025D70;
L_1025D70:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1025F2B;
    goto L_1025D78;
L_1025D78:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025D80;
L_1025D80:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025D86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    if (f.zf) goto L_1025DCB;
    goto L_1025D9B;
L_1025D9B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025DB8u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025DDE;
    goto L_1025DBF;
L_1025DBF:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_1025DDE;
L_1025DCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    TS8((uint32_t)(ebp + 0xFFFFFDF4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x1u));
L_1025DDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    goto L_1026268;
L_1025DEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025DFE;
L_1025DFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025E05;
L_1025E05:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ecx));
    if (f.zf) goto L_1025E2E;
    goto L_1025E1A;
L_1025E1A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_1026262;
L_1025E2E:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    goto L_1026262;
L_1025E3A:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1025E46:
    esp -= 4; M32(esp) = 0x1025E4Bu; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1026262;
L_1025E51:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026090;
    goto L_1025E5A;
L_1025E5A:
    if (f.zf) goto L_1026082;
    goto L_1025E60;
L_1025E60:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1026268;
    goto L_1025E69;
L_1025E69:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F25;
    goto L_1025E72;
L_1025E72:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1025EEF;
    goto L_1025E77;
L_1025E77:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1025EA6;
    goto L_1025E7C;
L_1025E7C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1026268;
    goto L_1025E85;
L_1025E85:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(esi));
    if (f.zf) goto L_1025F06;
    goto L_1025E9A;
L_1025E9A:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f)));
    goto L_1025F06;
L_1025EA6:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1025EBBu; SPILL(); f_101C6BA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102590D;
    goto L_1025EC3;
L_1025EC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1025ED8;
    goto L_1025ECC;
L_1025ECC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1025EE0;
L_1025ED8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1025EE0:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_102642D;
L_1025EEF:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025EF5:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
L_1025EFC:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0xAu));
L_1025F06:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_10260F5;
    goto L_1025F18;
L_1025F18:
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102612E;
L_1025F25:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025F2B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_1025F5E;
    goto L_1025F52;
L_1025F52:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x6u));
    goto L_1025FC8;
L_1025F5E:
    if (!f.zf) goto L_1025F71;
    goto L_1025F60;
L_1025F60:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1025FC8;
    goto L_1025F65;
L_1025F65:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1025FC8;
L_1025F71:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F7F;
    goto L_1025F79;
L_1025F79:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1025F7F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025FC8;
    goto L_1025F8B;
L_1025F8B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025F9Du; SPILL(); f_10250F1(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025FBE;
    goto L_1025FAE;
L_1025FAE:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_1025FC8;
L_1025FBE:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0xA3u));
L_1025FC8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1030198u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C518u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026017u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1026045;
    goto L_1026028;
L_1026028:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1026045;
    goto L_1026031;
L_1026031:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C524u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026045:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1026066;
    goto L_102604E;
L_102604E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026066;
    goto L_1026052;
L_1026052:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026062u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026066:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_102607C;
    goto L_102606B;
L_102606B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
L_102607C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1025E46;
L_1026082:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(esi));
L_1026088:
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)(ecx));
    goto L_10260BA;
L_1026090:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1025D0D;
    goto L_1026099;
L_1026099:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025EFC;
    goto L_10260A1;
L_10260A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026268;
    goto L_10260AA;
L_10260AA:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)((uint32_t)0x27u));
L_10260BA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_1025F06;
    goto L_10260D1;
L_10260D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(ebp + 0xFFFFFDD5u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x2u));
    goto L_1025F06;
L_10260F5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1025F18;
    goto L_1026101;
L_1026101:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1026121;
    goto L_1026109;
L_1026109:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102611A;
    goto L_1026114;
L_1026114:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102611E;
L_102611A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_102611E:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1026134;
L_1026121:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102612C;
    goto L_1026129;
L_1026129:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_102612E;
L_102612C:
    edx = (uint32_t)(logic32(0, &f));
L_102612E:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
L_1026134:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1026154;
    goto L_1026139;
L_1026139:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026154;
    goto L_102613D;
L_102613D:
    if ((f.sf != f.of)) goto L_1026143;
    goto L_102613F;
L_102613F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1026154;
    goto L_1026143;
L_1026143:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
L_1026154:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1026166;
    goto L_1026164;
L_1026164:
    edi = (uint32_t)(logic32(0, &f));
L_1026166:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_102617B;
    goto L_102616F;
L_102616F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1026195;
L_102617B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026195;
    goto L_102618F;
L_102618F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1026195:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_10261A1;
    goto L_102619B;
L_102619B:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDCCu)) & eax), &f)));
L_10261A1:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_10261A4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10261BA;
    goto L_10261B4;
L_10261B4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_10261E7;
    goto L_10261BA;
L_10261BA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10261CAu; SPILL(); f_102A640(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10261E2;
    goto L_10261DC;
L_10261DC:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFDA8u)), &f));
L_10261E2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_10261A4;
L_10261E7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(esi));
    if (f.zf) goto L_1026268;
    goto L_1026205;
L_1026205:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026210;
    goto L_1026209;
L_1026209:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1026268;
    goto L_1026210;
L_1026210:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1026262;
L_1026222:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1026230;
    goto L_1026229;
L_1026229:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_102622C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026222;
    goto L_1026230;
L_1026230:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1026262;
L_102623A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026249;
    goto L_102623E;
L_102623E:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1026249:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1026258;
L_1026251:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102625C;
    goto L_1026257;
L_1026257:
    eax = (uint32_t)(inc32(eax, &f));
L_1026258:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026251;
    goto L_102625C;
L_102625C:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1026262:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
L_1026268:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102642D;
    goto L_1026275;
L_1026275:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_10262B5;
    goto L_1026280;
L_1026280:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1026291;
    goto L_1026288;
L_1026288:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Du));
    goto L_10262AB;
L_1026291:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102629F;
    goto L_1026296;
L_1026296:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Bu));
    goto L_10262AB;
L_102629F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10262B5;
    goto L_10262A4;
L_10262A4:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x20u));
L_10262AB:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x1u));
L_10262B5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_10262F7;
    goto L_10262D2;
L_10262D2:
    edi = (uint32_t)(eax);
    goto L_10262F3;
L_10262D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x10262EAu; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10262F7;
    goto L_10262F3;
L_10262F3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10262D6;
    goto L_10262F7;
L_10262F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x102631Bu; SPILL(); f_1025835(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1026354;
    goto L_1026326;
L_1026326:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1026354;
    goto L_102632F;
L_102632F:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026350;
L_1026337:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026347u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1026354;
    goto L_1026350;
L_1026350:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026337;
    goto L_1026354;
L_1026354:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_10263D8;
    goto L_1026363;
L_1026363:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_10263D8;
    goto L_1026367;
L_1026367:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(eax));
L_1026373:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1026392u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10263CF;
    goto L_1026399;
L_1026399:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD88u)), eax, &f);
    if (f.zf) goto L_10263CF;
    goto L_10263A1;
L_10263A1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263C2u; SPILL(); f_1025835(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1026373;
    goto L_10263CD;
L_10263CD:
    goto L_10263F2;
L_10263CF:
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_10263F2;
L_10263D8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263F0u; SPILL(); f_1025835(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10263F2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_102642D;
    goto L_10263FB;
L_10263FB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_102642D;
    goto L_1026404;
L_1026404:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026429;
L_102640C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026420u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102642D;
    goto L_1026429;
L_1026429:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_102640C;
    goto L_102642D;
L_102642D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026449;
    goto L_1026436;
L_1026436:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026441u; SPILL(); f_101D843(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDA0u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026449:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102646A;
    goto L_102645B;
L_102645B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_10259CE;
L_102646A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026480;
    goto L_1026473;
L_1026473:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_102590D;
    goto L_1026480;
L_1026480:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1026493;
    goto L_1026489;
L_1026489:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1026493:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1026499:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10264A6u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x102590Du: goto L_102590D; case 0x1025926u: goto L_1025926; case 0x1025930u: goto L_1025930; case 0x10259CEu: goto L_10259CE; case 0x10259E1u: goto L_10259E1; case 0x10259E8u: goto L_10259E8; case 0x10259F7u: goto L_10259F7; case 0x10259F9u: goto L_10259F9; case 0x1025A1Eu: goto L_1025A1E; case 0x1025A29u: goto L_1025A29; case 0x1025A30u: goto L_1025A30; case 0x1025A62u: goto L_1025A62; case 0x1025A6Au: goto L_1025A6A; case 0x1025A6Fu: goto L_1025A6F; case 0x1025A73u: goto L_1025A73; case 0x1025A77u: goto L_1025A77; case 0x1025A80u: goto L_1025A80; case 0x1025A8Bu: goto L_1025A8B; case 0x1025A97u: goto L_1025A97; case 0x1025AA3u: goto L_1025AA3; case 0x1025AB2u: goto L_1025AB2; case 0x1025ABEu: goto L_1025ABE; case 0x1025AC3u: goto L_1025AC3; case 0x1025ADDu: goto L_1025ADD; case 0x1025AEFu: goto L_1025AEF; case 0x1025B0Au: goto L_1025B0A; case 0x1025B16u: goto L_1025B16; case 0x1025B1Bu: goto L_1025B1B; case 0x1025B35u: goto L_1025B35; case 0x1025B41u: goto L_1025B41; case 0x1025B5Cu: goto L_1025B5C; case 0x1025B61u: goto L_1025B61; case 0x1025B66u: goto L_1025B66; case 0x1025B6Bu: goto L_1025B6B; case 0x1025B74u: goto L_1025B74; case 0x1025B83u: goto L_1025B83; case 0x1025B88u: goto L_1025B88; case 0x1025B9Eu: goto L_1025B9E; case 0x1025BAAu: goto L_1025BAA; case 0x1025BB6u: goto L_1025BB6; case 0x1025BBCu: goto L_1025BBC; case 0x1025BC2u: goto L_1025BC2; case 0x1025BDAu: goto L_1025BDA; case 0x1025BDEu: goto L_1025BDE; case 0x1025BE4u: goto L_1025BE4; case 0x1025BFCu: goto L_1025BFC; case 0x1025C04u: goto L_1025C04; case 0x1025C0Cu: goto L_1025C0C; case 0x1025C14u: goto L_1025C14; case 0x1025C1Cu: goto L_1025C1C; case 0x1025C24u: goto L_1025C24; case 0x1025C2Cu: goto L_1025C2C; case 0x1025C33u: goto L_1025C33; case 0x1025C56u: goto L_1025C56; case 0x1025C78u: goto L_1025C78; case 0x1025C8Eu: goto L_1025C8E; case 0x1025C9Au: goto L_1025C9A; case 0x1025CA0u: goto L_1025CA0; case 0x1025CA9u: goto L_1025CA9; case 0x1025CABu: goto L_1025CAB; case 0x1025CB0u: goto L_1025CB0; case 0x1025CB4u: goto L_1025CB4; case 0x1025CB8u: goto L_1025CB8; case 0x1025CC0u: goto L_1025CC0; case 0x1025CD8u: goto L_1025CD8; case 0x1025CE8u: goto L_1025CE8; case 0x1025CF7u: goto L_1025CF7; case 0x1025D03u: goto L_1025D03; case 0x1025D0Du: goto L_1025D0D; case 0x1025D18u: goto L_1025D18; case 0x1025D1Du: goto L_1025D1D; case 0x1025D3Fu: goto L_1025D3F; case 0x1025D43u: goto L_1025D43; case 0x1025D4Eu: goto L_1025D4E; case 0x1025D63u: goto L_1025D63; case 0x1025D6Cu: goto L_1025D6C; case 0x1025D70u: goto L_1025D70; case 0x1025D78u: goto L_1025D78; case 0x1025D80u: goto L_1025D80; case 0x1025D86u: goto L_1025D86; case 0x1025D9Bu: goto L_1025D9B; case 0x1025DBFu: goto L_1025DBF; case 0x1025DCBu: goto L_1025DCB; case 0x1025DDEu: goto L_1025DDE; case 0x1025DEFu: goto L_1025DEF; case 0x1025DFEu: goto L_1025DFE; case 0x1025E05u: goto L_1025E05; case 0x1025E1Au: goto L_1025E1A; case 0x1025E2Eu: goto L_1025E2E; case 0x1025E3Au: goto L_1025E3A; case 0x1025E46u: goto L_1025E46; case 0x1025E51u: goto L_1025E51; case 0x1025E5Au: goto L_1025E5A; case 0x1025E60u: goto L_1025E60; case 0x1025E69u: goto L_1025E69; case 0x1025E72u: goto L_1025E72; case 0x1025E77u: goto L_1025E77; case 0x1025E7Cu: goto L_1025E7C; case 0x1025E85u: goto L_1025E85; case 0x1025E9Au: goto L_1025E9A; case 0x1025EA6u: goto L_1025EA6; case 0x1025EC3u: goto L_1025EC3; case 0x1025ECCu: goto L_1025ECC; case 0x1025ED8u: goto L_1025ED8; case 0x1025EE0u: goto L_1025EE0; case 0x1025EEFu: goto L_1025EEF; case 0x1025EF5u: goto L_1025EF5; case 0x1025EFCu: goto L_1025EFC; case 0x1025F06u: goto L_1025F06; case 0x1025F18u: goto L_1025F18; case 0x1025F25u: goto L_1025F25; case 0x1025F2Bu: goto L_1025F2B; case 0x1025F52u: goto L_1025F52; case 0x1025F5Eu: goto L_1025F5E; case 0x1025F60u: goto L_1025F60; case 0x1025F65u: goto L_1025F65; case 0x1025F71u: goto L_1025F71; case 0x1025F79u: goto L_1025F79; case 0x1025F7Fu: goto L_1025F7F; case 0x1025F8Bu: goto L_1025F8B; case 0x1025FAEu: goto L_1025FAE; case 0x1025FBEu: goto L_1025FBE; case 0x1025FC8u: goto L_1025FC8; case 0x1026028u: goto L_1026028; case 0x1026031u: goto L_1026031; case 0x1026045u: goto L_1026045; case 0x102604Eu: goto L_102604E; case 0x1026052u: goto L_1026052; case 0x1026066u: goto L_1026066; case 0x102606Bu: goto L_102606B; case 0x102607Cu: goto L_102607C; case 0x1026082u: goto L_1026082; case 0x1026088u: goto L_1026088; case 0x1026090u: goto L_1026090; case 0x1026099u: goto L_1026099; case 0x10260A1u: goto L_10260A1; case 0x10260AAu: goto L_10260AA; case 0x10260BAu: goto L_10260BA; case 0x10260D1u: goto L_10260D1; case 0x10260F5u: goto L_10260F5; case 0x1026101u: goto L_1026101; case 0x1026109u: goto L_1026109; case 0x1026114u: goto L_1026114; case 0x102611Au: goto L_102611A; case 0x102611Eu: goto L_102611E; case 0x1026121u: goto L_1026121; case 0x1026129u: goto L_1026129; case 0x102612Cu: goto L_102612C; case 0x102612Eu: goto L_102612E; case 0x1026134u: goto L_1026134; case 0x1026139u: goto L_1026139; case 0x102613Du: goto L_102613D; case 0x102613Fu: goto L_102613F; case 0x1026143u: goto L_1026143; case 0x1026154u: goto L_1026154; case 0x1026164u: goto L_1026164; case 0x1026166u: goto L_1026166; case 0x102616Fu: goto L_102616F; case 0x102617Bu: goto L_102617B; case 0x102618Fu: goto L_102618F; case 0x1026195u: goto L_1026195; case 0x102619Bu: goto L_102619B; case 0x10261A1u: goto L_10261A1; case 0x10261A4u: goto L_10261A4; case 0x10261B4u: goto L_10261B4; case 0x10261BAu: goto L_10261BA; case 0x10261DCu: goto L_10261DC; case 0x10261E2u: goto L_10261E2; case 0x10261E7u: goto L_10261E7; case 0x1026205u: goto L_1026205; case 0x1026209u: goto L_1026209; case 0x1026210u: goto L_1026210; case 0x1026222u: goto L_1026222; case 0x1026229u: goto L_1026229; case 0x102622Cu: goto L_102622C; case 0x1026230u: goto L_1026230; case 0x102623Au: goto L_102623A; case 0x102623Eu: goto L_102623E; case 0x1026249u: goto L_1026249; case 0x1026251u: goto L_1026251; case 0x1026257u: goto L_1026257; case 0x1026258u: goto L_1026258; case 0x102625Cu: goto L_102625C; case 0x1026262u: goto L_1026262; case 0x1026268u: goto L_1026268; case 0x1026275u: goto L_1026275; case 0x1026280u: goto L_1026280; case 0x1026288u: goto L_1026288; case 0x1026291u: goto L_1026291; case 0x1026296u: goto L_1026296; case 0x102629Fu: goto L_102629F; case 0x10262A4u: goto L_10262A4; case 0x10262ABu: goto L_10262AB; case 0x10262B5u: goto L_10262B5; case 0x10262D2u: goto L_10262D2; case 0x10262D6u: goto L_10262D6; case 0x10262F3u: goto L_10262F3; case 0x10262F7u: goto L_10262F7; case 0x1026326u: goto L_1026326; case 0x102632Fu: goto L_102632F; case 0x1026337u: goto L_1026337; case 0x1026350u: goto L_1026350; case 0x1026354u: goto L_1026354; case 0x1026363u: goto L_1026363; case 0x1026367u: goto L_1026367; case 0x1026373u: goto L_1026373; case 0x1026399u: goto L_1026399; case 0x10263A1u: goto L_10263A1; case 0x10263CDu: goto L_10263CD; case 0x10263CFu: goto L_10263CF; case 0x10263D8u: goto L_10263D8; case 0x10263F2u: goto L_10263F2; case 0x10263FBu: goto L_10263FB; case 0x1026404u: goto L_1026404; case 0x102640Cu: goto L_102640C; case 0x1026429u: goto L_1026429; case 0x102642Du: goto L_102642D; case 0x1026436u: goto L_1026436; case 0x1026449u: goto L_1026449; case 0x102645Bu: goto L_102645B; case 0x102646Au: goto L_102646A; case 0x1026473u: goto L_1026473; case 0x1026480u: goto L_1026480; case 0x1026489u: goto L_1026489; case 0x1026493u: goto L_1026493; case 0x1026499u: goto L_1026499; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1025C33(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1025C33;
L_102590D:
    esp -= 4; M32(esp) = 0x1025912u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102591Du; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1025930;
    goto L_1025926;
L_1025926:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1025930:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026499;
L_10259CE:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_102646A;
    goto L_10259E1;
L_10259E1:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_10259F7;
    goto L_10259E8;
L_10259E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x10337D8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_10259F9;
L_10259F7:
    eax = (uint32_t)(logic32(0, &f));
L_10259F9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x9u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x10337F8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102590D;
    goto L_1025A1E;
L_1025A1E:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1026449;
    goto L_1025A29;
L_1025A29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x10264ABu)); goto L_dispatch; }
L_1025A30:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(eax));
    goto L_1026449;
L_1025A62:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1025AB2;
    goto L_1025A6A;
L_1025A6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1025AA3;
    goto L_1025A6F;
L_1025A6F:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1025A97;
    goto L_1025A73;
L_1025A73:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025A8B;
    goto L_1025A77;
L_1025A77:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026449;
    goto L_1025A80;
L_1025A80:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | esi), &f)));
    goto L_1026449;
L_1025A8B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    goto L_1026449;
L_1025A97:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f)));
    goto L_1026449;
L_1025AA3:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f)));
    goto L_1026449;
L_1025AB2:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f)));
    goto L_1026449;
L_1025ABE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025AEF;
    goto L_1025AC3;
L_1025AC3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025ADD;
L_1025ADD:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFDC8u)), &f)));
    goto L_1026449;
L_1025AEF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B0A:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) & (uint32_t)0x0u), &f)));
    goto L_1026449;
L_1025B16:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025B41;
    goto L_1025B1B;
L_1025B1B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025B35;
L_1025B35:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_1026449;
L_1025B41:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B5C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1025BB6;
    goto L_1025B61;
L_1025B61:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1025BAA;
    goto L_1025B66;
L_1025B66:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1025B83;
    goto L_1025B6B;
L_1025B6B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1026449;
    goto L_1025B74;
L_1025B74:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1026449;
L_1025B83:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1025B9E;
    goto L_1025B88;
L_1025B88:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025B9E:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f)));
    goto L_1026449;
L_1025BAA:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f)));
    goto L_1026449;
L_1025BB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BBC;
L_1025BBC:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BC2;
L_1025BC2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BDA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BDE;
L_1025BDE:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BE4;
L_1025BE4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BFC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C04;
L_1025C04:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C0C;
L_1025C0C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C14;
L_1025C14:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C1C;
L_1025C1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C24;
L_1025C24:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C2C;
L_1025C2C:
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)) & (uint32_t)0x0u), &f)));
L_1025C33:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025C4Au; SPILL(); f_102392F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1025C78;
    goto L_1025C56;
L_1025C56:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C67u; SPILL(); f_1025802(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102590D;
    goto L_1025C78;
L_1025C78:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C89u; SPILL(); f_1025802(c); RELOAD();
    goto L_1026449;
L_1025C8E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025E51;
    goto L_1025C9A;
L_1025C9A:
    if (f.zf) goto L_1025EF5;
    goto L_1025CA0;
L_1025CA0:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025D63;
    goto L_1025CA9;
L_1025CA9:
    if (f.zf) goto L_1025CF7;
    goto L_1025CAB;
L_1025CAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB0;
L_1025CB0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CD8;
    goto L_1025CB4;
L_1025CB4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB8;
L_1025CB8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025CC0;
L_1025CC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)edx)));
    goto L_1025F2B;
L_1025CD8:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D86;
    goto L_1025CE8;
L_1025CE8:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1025D86;
L_1025CF7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D0D;
    goto L_1025D03;
L_1025D03:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
L_1025D0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025D1D;
    goto L_1025D18;
L_1025D18:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1025D1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(edi));
    if (f.zf) goto L_102623A;
    goto L_1025D3F;
L_1025D3F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1025D4E;
    goto L_1025D43;
L_1025D43:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1025D4E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_102622C;
L_1025D63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1026088;
    goto L_1025D6C;
L_1025D6C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025DEF;
    goto L_1025D70;
L_1025D70:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1025F2B;
    goto L_1025D78;
L_1025D78:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025D80;
L_1025D80:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025D86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    if (f.zf) goto L_1025DCB;
    goto L_1025D9B;
L_1025D9B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025DB8u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025DDE;
    goto L_1025DBF;
L_1025DBF:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_1025DDE;
L_1025DCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    TS8((uint32_t)(ebp + 0xFFFFFDF4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x1u));
L_1025DDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    goto L_1026268;
L_1025DEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025DFE;
L_1025DFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025E05;
L_1025E05:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ecx));
    if (f.zf) goto L_1025E2E;
    goto L_1025E1A;
L_1025E1A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_1026262;
L_1025E2E:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    goto L_1026262;
L_1025E3A:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1025E46:
    esp -= 4; M32(esp) = 0x1025E4Bu; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1026262;
L_1025E51:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026090;
    goto L_1025E5A;
L_1025E5A:
    if (f.zf) goto L_1026082;
    goto L_1025E60;
L_1025E60:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1026268;
    goto L_1025E69;
L_1025E69:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F25;
    goto L_1025E72;
L_1025E72:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1025EEF;
    goto L_1025E77;
L_1025E77:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1025EA6;
    goto L_1025E7C;
L_1025E7C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1026268;
    goto L_1025E85;
L_1025E85:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(esi));
    if (f.zf) goto L_1025F06;
    goto L_1025E9A;
L_1025E9A:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f)));
    goto L_1025F06;
L_1025EA6:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1025EBBu; SPILL(); f_101C6BA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102590D;
    goto L_1025EC3;
L_1025EC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1025ED8;
    goto L_1025ECC;
L_1025ECC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1025EE0;
L_1025ED8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1025EE0:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_102642D;
L_1025EEF:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025EF5:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
L_1025EFC:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0xAu));
L_1025F06:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_10260F5;
    goto L_1025F18;
L_1025F18:
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102612E;
L_1025F25:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025F2B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_1025F5E;
    goto L_1025F52;
L_1025F52:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x6u));
    goto L_1025FC8;
L_1025F5E:
    if (!f.zf) goto L_1025F71;
    goto L_1025F60;
L_1025F60:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1025FC8;
    goto L_1025F65;
L_1025F65:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1025FC8;
L_1025F71:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F7F;
    goto L_1025F79;
L_1025F79:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1025F7F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025FC8;
    goto L_1025F8B;
L_1025F8B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025F9Du; SPILL(); f_10250F1(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025FBE;
    goto L_1025FAE;
L_1025FAE:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_1025FC8;
L_1025FBE:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0xA3u));
L_1025FC8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1030198u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C518u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026017u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1026045;
    goto L_1026028;
L_1026028:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1026045;
    goto L_1026031;
L_1026031:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C524u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026045:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1026066;
    goto L_102604E;
L_102604E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026066;
    goto L_1026052;
L_1026052:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026062u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026066:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_102607C;
    goto L_102606B;
L_102606B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
L_102607C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1025E46;
L_1026082:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(esi));
L_1026088:
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)(ecx));
    goto L_10260BA;
L_1026090:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1025D0D;
    goto L_1026099;
L_1026099:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025EFC;
    goto L_10260A1;
L_10260A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026268;
    goto L_10260AA;
L_10260AA:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)((uint32_t)0x27u));
L_10260BA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_1025F06;
    goto L_10260D1;
L_10260D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(ebp + 0xFFFFFDD5u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x2u));
    goto L_1025F06;
L_10260F5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1025F18;
    goto L_1026101;
L_1026101:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1026121;
    goto L_1026109;
L_1026109:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102611A;
    goto L_1026114;
L_1026114:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102611E;
L_102611A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_102611E:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1026134;
L_1026121:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102612C;
    goto L_1026129;
L_1026129:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_102612E;
L_102612C:
    edx = (uint32_t)(logic32(0, &f));
L_102612E:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
L_1026134:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1026154;
    goto L_1026139;
L_1026139:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026154;
    goto L_102613D;
L_102613D:
    if ((f.sf != f.of)) goto L_1026143;
    goto L_102613F;
L_102613F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1026154;
    goto L_1026143;
L_1026143:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
L_1026154:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1026166;
    goto L_1026164;
L_1026164:
    edi = (uint32_t)(logic32(0, &f));
L_1026166:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_102617B;
    goto L_102616F;
L_102616F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1026195;
L_102617B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026195;
    goto L_102618F;
L_102618F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1026195:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_10261A1;
    goto L_102619B;
L_102619B:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDCCu)) & eax), &f)));
L_10261A1:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_10261A4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10261BA;
    goto L_10261B4;
L_10261B4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_10261E7;
    goto L_10261BA;
L_10261BA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10261CAu; SPILL(); f_102A640(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10261E2;
    goto L_10261DC;
L_10261DC:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFDA8u)), &f));
L_10261E2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_10261A4;
L_10261E7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(esi));
    if (f.zf) goto L_1026268;
    goto L_1026205;
L_1026205:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026210;
    goto L_1026209;
L_1026209:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1026268;
    goto L_1026210;
L_1026210:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1026262;
L_1026222:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1026230;
    goto L_1026229;
L_1026229:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_102622C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026222;
    goto L_1026230;
L_1026230:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1026262;
L_102623A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026249;
    goto L_102623E;
L_102623E:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1026249:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1026258;
L_1026251:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102625C;
    goto L_1026257;
L_1026257:
    eax = (uint32_t)(inc32(eax, &f));
L_1026258:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026251;
    goto L_102625C;
L_102625C:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1026262:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
L_1026268:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102642D;
    goto L_1026275;
L_1026275:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_10262B5;
    goto L_1026280;
L_1026280:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1026291;
    goto L_1026288;
L_1026288:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Du));
    goto L_10262AB;
L_1026291:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102629F;
    goto L_1026296;
L_1026296:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Bu));
    goto L_10262AB;
L_102629F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10262B5;
    goto L_10262A4;
L_10262A4:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x20u));
L_10262AB:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x1u));
L_10262B5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_10262F7;
    goto L_10262D2;
L_10262D2:
    edi = (uint32_t)(eax);
    goto L_10262F3;
L_10262D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x10262EAu; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10262F7;
    goto L_10262F3;
L_10262F3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10262D6;
    goto L_10262F7;
L_10262F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x102631Bu; SPILL(); f_1025835(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1026354;
    goto L_1026326;
L_1026326:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1026354;
    goto L_102632F;
L_102632F:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026350;
L_1026337:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026347u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1026354;
    goto L_1026350;
L_1026350:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026337;
    goto L_1026354;
L_1026354:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_10263D8;
    goto L_1026363;
L_1026363:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_10263D8;
    goto L_1026367;
L_1026367:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(eax));
L_1026373:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1026392u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10263CF;
    goto L_1026399;
L_1026399:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD88u)), eax, &f);
    if (f.zf) goto L_10263CF;
    goto L_10263A1;
L_10263A1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263C2u; SPILL(); f_1025835(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1026373;
    goto L_10263CD;
L_10263CD:
    goto L_10263F2;
L_10263CF:
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_10263F2;
L_10263D8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263F0u; SPILL(); f_1025835(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10263F2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_102642D;
    goto L_10263FB;
L_10263FB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_102642D;
    goto L_1026404;
L_1026404:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026429;
L_102640C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026420u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102642D;
    goto L_1026429;
L_1026429:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_102640C;
    goto L_102642D;
L_102642D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026449;
    goto L_1026436;
L_1026436:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026441u; SPILL(); f_101D843(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDA0u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026449:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102646A;
    goto L_102645B;
L_102645B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_10259CE;
L_102646A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026480;
    goto L_1026473;
L_1026473:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_102590D;
    goto L_1026480;
L_1026480:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1026493;
    goto L_1026489;
L_1026489:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1026493:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1026499:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10264A6u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x102590Du: goto L_102590D; case 0x1025926u: goto L_1025926; case 0x1025930u: goto L_1025930; case 0x10259CEu: goto L_10259CE; case 0x10259E1u: goto L_10259E1; case 0x10259E8u: goto L_10259E8; case 0x10259F7u: goto L_10259F7; case 0x10259F9u: goto L_10259F9; case 0x1025A1Eu: goto L_1025A1E; case 0x1025A29u: goto L_1025A29; case 0x1025A30u: goto L_1025A30; case 0x1025A62u: goto L_1025A62; case 0x1025A6Au: goto L_1025A6A; case 0x1025A6Fu: goto L_1025A6F; case 0x1025A73u: goto L_1025A73; case 0x1025A77u: goto L_1025A77; case 0x1025A80u: goto L_1025A80; case 0x1025A8Bu: goto L_1025A8B; case 0x1025A97u: goto L_1025A97; case 0x1025AA3u: goto L_1025AA3; case 0x1025AB2u: goto L_1025AB2; case 0x1025ABEu: goto L_1025ABE; case 0x1025AC3u: goto L_1025AC3; case 0x1025ADDu: goto L_1025ADD; case 0x1025AEFu: goto L_1025AEF; case 0x1025B0Au: goto L_1025B0A; case 0x1025B16u: goto L_1025B16; case 0x1025B1Bu: goto L_1025B1B; case 0x1025B35u: goto L_1025B35; case 0x1025B41u: goto L_1025B41; case 0x1025B5Cu: goto L_1025B5C; case 0x1025B61u: goto L_1025B61; case 0x1025B66u: goto L_1025B66; case 0x1025B6Bu: goto L_1025B6B; case 0x1025B74u: goto L_1025B74; case 0x1025B83u: goto L_1025B83; case 0x1025B88u: goto L_1025B88; case 0x1025B9Eu: goto L_1025B9E; case 0x1025BAAu: goto L_1025BAA; case 0x1025BB6u: goto L_1025BB6; case 0x1025BBCu: goto L_1025BBC; case 0x1025BC2u: goto L_1025BC2; case 0x1025BDAu: goto L_1025BDA; case 0x1025BDEu: goto L_1025BDE; case 0x1025BE4u: goto L_1025BE4; case 0x1025BFCu: goto L_1025BFC; case 0x1025C04u: goto L_1025C04; case 0x1025C0Cu: goto L_1025C0C; case 0x1025C14u: goto L_1025C14; case 0x1025C1Cu: goto L_1025C1C; case 0x1025C24u: goto L_1025C24; case 0x1025C2Cu: goto L_1025C2C; case 0x1025C33u: goto L_1025C33; case 0x1025C56u: goto L_1025C56; case 0x1025C78u: goto L_1025C78; case 0x1025C8Eu: goto L_1025C8E; case 0x1025C9Au: goto L_1025C9A; case 0x1025CA0u: goto L_1025CA0; case 0x1025CA9u: goto L_1025CA9; case 0x1025CABu: goto L_1025CAB; case 0x1025CB0u: goto L_1025CB0; case 0x1025CB4u: goto L_1025CB4; case 0x1025CB8u: goto L_1025CB8; case 0x1025CC0u: goto L_1025CC0; case 0x1025CD8u: goto L_1025CD8; case 0x1025CE8u: goto L_1025CE8; case 0x1025CF7u: goto L_1025CF7; case 0x1025D03u: goto L_1025D03; case 0x1025D0Du: goto L_1025D0D; case 0x1025D18u: goto L_1025D18; case 0x1025D1Du: goto L_1025D1D; case 0x1025D3Fu: goto L_1025D3F; case 0x1025D43u: goto L_1025D43; case 0x1025D4Eu: goto L_1025D4E; case 0x1025D63u: goto L_1025D63; case 0x1025D6Cu: goto L_1025D6C; case 0x1025D70u: goto L_1025D70; case 0x1025D78u: goto L_1025D78; case 0x1025D80u: goto L_1025D80; case 0x1025D86u: goto L_1025D86; case 0x1025D9Bu: goto L_1025D9B; case 0x1025DBFu: goto L_1025DBF; case 0x1025DCBu: goto L_1025DCB; case 0x1025DDEu: goto L_1025DDE; case 0x1025DEFu: goto L_1025DEF; case 0x1025DFEu: goto L_1025DFE; case 0x1025E05u: goto L_1025E05; case 0x1025E1Au: goto L_1025E1A; case 0x1025E2Eu: goto L_1025E2E; case 0x1025E3Au: goto L_1025E3A; case 0x1025E46u: goto L_1025E46; case 0x1025E51u: goto L_1025E51; case 0x1025E5Au: goto L_1025E5A; case 0x1025E60u: goto L_1025E60; case 0x1025E69u: goto L_1025E69; case 0x1025E72u: goto L_1025E72; case 0x1025E77u: goto L_1025E77; case 0x1025E7Cu: goto L_1025E7C; case 0x1025E85u: goto L_1025E85; case 0x1025E9Au: goto L_1025E9A; case 0x1025EA6u: goto L_1025EA6; case 0x1025EC3u: goto L_1025EC3; case 0x1025ECCu: goto L_1025ECC; case 0x1025ED8u: goto L_1025ED8; case 0x1025EE0u: goto L_1025EE0; case 0x1025EEFu: goto L_1025EEF; case 0x1025EF5u: goto L_1025EF5; case 0x1025EFCu: goto L_1025EFC; case 0x1025F06u: goto L_1025F06; case 0x1025F18u: goto L_1025F18; case 0x1025F25u: goto L_1025F25; case 0x1025F2Bu: goto L_1025F2B; case 0x1025F52u: goto L_1025F52; case 0x1025F5Eu: goto L_1025F5E; case 0x1025F60u: goto L_1025F60; case 0x1025F65u: goto L_1025F65; case 0x1025F71u: goto L_1025F71; case 0x1025F79u: goto L_1025F79; case 0x1025F7Fu: goto L_1025F7F; case 0x1025F8Bu: goto L_1025F8B; case 0x1025FAEu: goto L_1025FAE; case 0x1025FBEu: goto L_1025FBE; case 0x1025FC8u: goto L_1025FC8; case 0x1026028u: goto L_1026028; case 0x1026031u: goto L_1026031; case 0x1026045u: goto L_1026045; case 0x102604Eu: goto L_102604E; case 0x1026052u: goto L_1026052; case 0x1026066u: goto L_1026066; case 0x102606Bu: goto L_102606B; case 0x102607Cu: goto L_102607C; case 0x1026082u: goto L_1026082; case 0x1026088u: goto L_1026088; case 0x1026090u: goto L_1026090; case 0x1026099u: goto L_1026099; case 0x10260A1u: goto L_10260A1; case 0x10260AAu: goto L_10260AA; case 0x10260BAu: goto L_10260BA; case 0x10260D1u: goto L_10260D1; case 0x10260F5u: goto L_10260F5; case 0x1026101u: goto L_1026101; case 0x1026109u: goto L_1026109; case 0x1026114u: goto L_1026114; case 0x102611Au: goto L_102611A; case 0x102611Eu: goto L_102611E; case 0x1026121u: goto L_1026121; case 0x1026129u: goto L_1026129; case 0x102612Cu: goto L_102612C; case 0x102612Eu: goto L_102612E; case 0x1026134u: goto L_1026134; case 0x1026139u: goto L_1026139; case 0x102613Du: goto L_102613D; case 0x102613Fu: goto L_102613F; case 0x1026143u: goto L_1026143; case 0x1026154u: goto L_1026154; case 0x1026164u: goto L_1026164; case 0x1026166u: goto L_1026166; case 0x102616Fu: goto L_102616F; case 0x102617Bu: goto L_102617B; case 0x102618Fu: goto L_102618F; case 0x1026195u: goto L_1026195; case 0x102619Bu: goto L_102619B; case 0x10261A1u: goto L_10261A1; case 0x10261A4u: goto L_10261A4; case 0x10261B4u: goto L_10261B4; case 0x10261BAu: goto L_10261BA; case 0x10261DCu: goto L_10261DC; case 0x10261E2u: goto L_10261E2; case 0x10261E7u: goto L_10261E7; case 0x1026205u: goto L_1026205; case 0x1026209u: goto L_1026209; case 0x1026210u: goto L_1026210; case 0x1026222u: goto L_1026222; case 0x1026229u: goto L_1026229; case 0x102622Cu: goto L_102622C; case 0x1026230u: goto L_1026230; case 0x102623Au: goto L_102623A; case 0x102623Eu: goto L_102623E; case 0x1026249u: goto L_1026249; case 0x1026251u: goto L_1026251; case 0x1026257u: goto L_1026257; case 0x1026258u: goto L_1026258; case 0x102625Cu: goto L_102625C; case 0x1026262u: goto L_1026262; case 0x1026268u: goto L_1026268; case 0x1026275u: goto L_1026275; case 0x1026280u: goto L_1026280; case 0x1026288u: goto L_1026288; case 0x1026291u: goto L_1026291; case 0x1026296u: goto L_1026296; case 0x102629Fu: goto L_102629F; case 0x10262A4u: goto L_10262A4; case 0x10262ABu: goto L_10262AB; case 0x10262B5u: goto L_10262B5; case 0x10262D2u: goto L_10262D2; case 0x10262D6u: goto L_10262D6; case 0x10262F3u: goto L_10262F3; case 0x10262F7u: goto L_10262F7; case 0x1026326u: goto L_1026326; case 0x102632Fu: goto L_102632F; case 0x1026337u: goto L_1026337; case 0x1026350u: goto L_1026350; case 0x1026354u: goto L_1026354; case 0x1026363u: goto L_1026363; case 0x1026367u: goto L_1026367; case 0x1026373u: goto L_1026373; case 0x1026399u: goto L_1026399; case 0x10263A1u: goto L_10263A1; case 0x10263CDu: goto L_10263CD; case 0x10263CFu: goto L_10263CF; case 0x10263D8u: goto L_10263D8; case 0x10263F2u: goto L_10263F2; case 0x10263FBu: goto L_10263FB; case 0x1026404u: goto L_1026404; case 0x102640Cu: goto L_102640C; case 0x1026429u: goto L_1026429; case 0x102642Du: goto L_102642D; case 0x1026436u: goto L_1026436; case 0x1026449u: goto L_1026449; case 0x102645Bu: goto L_102645B; case 0x102646Au: goto L_102646A; case 0x1026473u: goto L_1026473; case 0x1026480u: goto L_1026480; case 0x1026489u: goto L_1026489; case 0x1026493u: goto L_1026493; case 0x1026499u: goto L_1026499; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1025C8E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1025C8E;
L_102590D:
    esp -= 4; M32(esp) = 0x1025912u; SPILL(); f_1021D16(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x102591Du; SPILL(); f_1021CC4(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1025930;
    goto L_1025926;
L_1025926:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1025930:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1026499;
L_10259CE:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_102646A;
    goto L_10259E1;
L_10259E1:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_10259F7;
    goto L_10259E8;
L_10259E8:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x10337D8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_10259F9;
L_10259F7:
    eax = (uint32_t)(logic32(0, &f));
L_10259F9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x9u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x10337F8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_102590D;
    goto L_1025A1E;
L_1025A1E:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1026449;
    goto L_1025A29;
L_1025A29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x10264ABu)); goto L_dispatch; }
L_1025A30:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(eax));
    goto L_1026449;
L_1025A62:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_1025AB2;
    goto L_1025A6A;
L_1025A6A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1025AA3;
    goto L_1025A6F;
L_1025A6F:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1025A97;
    goto L_1025A73;
L_1025A73:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025A8B;
    goto L_1025A77;
L_1025A77:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026449;
    goto L_1025A80;
L_1025A80:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | esi), &f)));
    goto L_1026449;
L_1025A8B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    goto L_1026449;
L_1025A97:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1u), &f)));
    goto L_1026449;
L_1025AA3:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x80u), &f)));
    goto L_1026449;
L_1025AB2:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x2u), &f)));
    goto L_1026449;
L_1025ABE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025AEF;
    goto L_1025AC3;
L_1025AC3:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025ADD;
L_1025ADD:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(neg32(TL32((uint32_t)(ebp + 0xFFFFFDC8u)), &f)));
    goto L_1026449;
L_1025AEF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDC8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B0A:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) & (uint32_t)0x0u), &f)));
    goto L_1026449;
L_1025B16:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_1025B41;
    goto L_1025B1B;
L_1025B1B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1026449;
    goto L_1025B35;
L_1025B35:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_1026449;
L_1025B41:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
    goto L_1026449;
L_1025B5C:
    (void)sub8(((uint8_t)edx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_1025BB6;
    goto L_1025B61;
L_1025B61:
    (void)sub8(((uint8_t)edx), (uint8_t)0x68u, &f);
    if (f.zf) goto L_1025BAA;
    goto L_1025B66;
L_1025B66:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1025B83;
    goto L_1025B6B;
L_1025B6B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_1026449;
    goto L_1025B74;
L_1025B74:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1026449;
L_1025B83:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_1025B9E;
    goto L_1025B88;
L_1025B88:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025B9E:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x10u), &f)));
    goto L_1026449;
L_1025BAA:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x20u), &f)));
    goto L_1026449;
L_1025BB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BBC;
L_1025BBC:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1025BDA;
    goto L_1025BC2;
L_1025BC2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BDA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BDE;
L_1025BDE:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1025BFC;
    goto L_1025BE4;
L_1025BE4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFF7FFFu), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    goto L_1026449;
L_1025BFC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C04;
L_1025C04:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C0C;
L_1025C0C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C14;
L_1025C14:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C1C;
L_1025C1C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C24;
L_1025C24:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1026449;
    goto L_1025C2C;
L_1025C2C:
    TS32((uint32_t)(ebp + 0xFFFFFDBCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDBCu)) & (uint32_t)0x0u), &f)));
L_1025C33:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025C4Au; SPILL(); f_102392F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1025C78;
    goto L_1025C56;
L_1025C56:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C67u; SPILL(); f_1025802(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC0u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102590D;
    goto L_1025C78;
L_1025C78:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x1025C89u; SPILL(); f_1025802(c); RELOAD();
    goto L_1026449;
L_1025C8E:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025E51;
    goto L_1025C9A;
L_1025C9A:
    if (f.zf) goto L_1025EF5;
    goto L_1025CA0;
L_1025CA0:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1025D63;
    goto L_1025CA9;
L_1025CA9:
    if (f.zf) goto L_1025CF7;
    goto L_1025CAB;
L_1025CAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB0;
L_1025CB0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CD8;
    goto L_1025CB4;
L_1025CB4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025CC0;
    goto L_1025CB8;
L_1025CB8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025CC0;
L_1025CC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)edx)));
    goto L_1025F2B;
L_1025CD8:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D86;
    goto L_1025CE8;
L_1025CE8:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
    goto L_1025D86;
L_1025CF7:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_1025D0D;
    goto L_1025D03;
L_1025D03:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x800u), &f)));
L_1025D0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1025D1D;
    goto L_1025D18;
L_1025D18:
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1025D1D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(edi));
    if (f.zf) goto L_102623A;
    goto L_1025D3F;
L_1025D3F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1025D4E;
    goto L_1025D43;
L_1025D43:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1025D4E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_102622C;
L_1025D63:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_1026088;
    goto L_1025D6C;
L_1025D6C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025DEF;
    goto L_1025D70;
L_1025D70:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_1025F2B;
    goto L_1025D78;
L_1025D78:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1026268;
    goto L_1025D80;
L_1025D80:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025D86:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x810u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    if (f.zf) goto L_1025DCB;
    goto L_1025D9B;
L_1025D9B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025DB8u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025DDE;
    goto L_1025DBF;
L_1025DBF:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_1025DDE;
L_1025DCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFFCu)));
    TS8((uint32_t)(ebp + 0xFFFFFDF4u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x1u));
L_1025DDE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    goto L_1026268;
L_1025DEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025DFE;
L_1025DFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1025E3A;
    goto L_1025E05;
L_1025E05:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ecx));
    if (f.zf) goto L_1025E2E;
    goto L_1025E1A;
L_1025E1A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)((uint32_t)0x1u));
    goto L_1026262;
L_1025E2E:
    TS32((uint32_t)(ebp + 0xFFFFFDC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC4u)) & (uint32_t)0x0u), &f)));
    goto L_1026262;
L_1025E3A:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1025E46:
    esp -= 4; M32(esp) = 0x1025E4Bu; SPILL(); f_1028920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1026262;
L_1025E51:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026090;
    goto L_1025E5A;
L_1025E5A:
    if (f.zf) goto L_1026082;
    goto L_1025E60;
L_1025E60:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_1026268;
    goto L_1025E69;
L_1025E69:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F25;
    goto L_1025E72;
L_1025E72:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1025EEF;
    goto L_1025E77;
L_1025E77:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1025EA6;
    goto L_1025E7C;
L_1025E7C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1026268;
    goto L_1025E85;
L_1025E85:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(esi));
    if (f.zf) goto L_1025F06;
    goto L_1025E9A;
L_1025E9A:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x200u), &f)));
    goto L_1025F06;
L_1025EA6:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x1025EBBu; SPILL(); f_101C6BA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_102590D;
    goto L_1025EC3;
L_1025EC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1025ED8;
    goto L_1025ECC;
L_1025ECC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_1025EE0;
L_1025ED8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1025EE0:
    TS32((uint32_t)(ebp + 0xFFFFFDA4u), (uint32_t)((uint32_t)0x1u));
    goto L_102642D;
L_1025EEF:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025EF5:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
L_1025EFC:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0xAu));
L_1025F06:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_10260F5;
    goto L_1025F18;
L_1025F18:
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102612E;
L_1025F25:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
L_1025F2B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x40u), &f)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)((uint32_t)0x200u);
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_1025F5E;
    goto L_1025F52;
L_1025F52:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x6u));
    goto L_1025FC8;
L_1025F5E:
    if (!f.zf) goto L_1025F71;
    goto L_1025F60;
L_1025F60:
    (void)sub8(((uint8_t)edx), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1025FC8;
    goto L_1025F65;
L_1025F65:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1025FC8;
L_1025F71:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025F7F;
    goto L_1025F79;
L_1025F79:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1025F7F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1025FC8;
    goto L_1025F8B;
L_1025F8B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1025F9Du; SPILL(); f_10250F1(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDEFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1025FBE;
    goto L_1025FAE;
L_1025FAE:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(esi));
    ebx = (uint32_t)(eax);
    goto L_1025FC8;
L_1025FBE:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0xA3u));
L_1025FC8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x1030198u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD80u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD8Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)edx));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD80u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C518u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026017u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_1026045;
    goto L_1026028;
L_1026028:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1026045;
    goto L_1026031;
L_1026031:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C524u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026045:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDEFu)), (uint8_t)0x67u, &f);
    if (!f.zf) goto L_1026066;
    goto L_102604E;
L_102604E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026066;
    goto L_1026052;
L_1026052:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x103C520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1026062u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1026064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026066:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_102607C;
    goto L_102606B;
L_102606B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(ebx));
L_102607C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1025E46;
L_1026082:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(esi));
L_1026088:
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)(ecx));
    goto L_10260BA;
L_1026090:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_1025D0D;
    goto L_1026099;
L_1026099:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1025EFC;
    goto L_10260A1;
L_10260A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_1026268;
    goto L_10260AA;
L_10260AA:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDA8u), (uint32_t)((uint32_t)0x27u));
L_10260BA:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x80u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)((uint32_t)0x10u));
    if (f.zf) goto L_1025F06;
    goto L_10260D1;
L_10260D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x51u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(ebp + 0xFFFFFDD5u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x2u));
    goto L_1025F06;
L_10260F5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_1025F18;
    goto L_1026101;
L_1026101:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1026121;
    goto L_1026109;
L_1026109:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102611A;
    goto L_1026114;
L_1026114:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_102611E;
L_102611A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_102611E:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_1026134;
L_1026121:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_102612C;
    goto L_1026129;
L_1026129:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_102612E;
L_102612C:
    edx = (uint32_t)(logic32(0, &f));
L_102612E:
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(edi));
L_1026134:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1026154;
    goto L_1026139;
L_1026139:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026154;
    goto L_102613D;
L_102613D:
    if ((f.sf != f.of)) goto L_1026143;
    goto L_102613F;
L_102613F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_1026154;
    goto L_1026143;
L_1026143:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) | (uint32_t)0x100u), &f)));
L_1026154:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_1026166;
    goto L_1026164;
L_1026164:
    edi = (uint32_t)(logic32(0, &f));
L_1026166:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_102617B;
    goto L_102616F;
L_102616F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x1u));
    goto L_1026195;
L_102617B:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1026195;
    goto L_102618F;
L_102618F:
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
L_1026195:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_10261A1;
    goto L_102619B;
L_102619B:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDCCu)) & eax), &f)));
L_10261A1:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
L_10261A4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE8u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10261BA;
    goto L_10261B4;
L_10261B4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_10261E7;
    goto L_10261BA;
L_10261BA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10261CAu; SPILL(); f_102A640(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(ebx));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10261E2;
    goto L_10261DC;
L_10261DC:
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFDA8u)), &f));
L_10261E2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_10261A4;
L_10261E7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF3u));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint32_t)0x200u), &f);
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(esi));
    if (f.zf) goto L_1026268;
    goto L_1026205;
L_1026205:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1026210;
    goto L_1026209;
L_1026209:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1026268;
    goto L_1026210;
L_1026210:
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1026262;
L_1026222:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1026230;
    goto L_1026229;
L_1026229:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_102622C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026222;
    goto L_1026230;
L_1026230:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_1026262;
L_102623A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1026249;
    goto L_102623E;
L_102623E:
    eax = (uint32_t)(TL32((uint32_t)(0x103C4B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)(eax));
L_1026249:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    goto L_1026258;
L_1026251:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_102625C;
    goto L_1026257;
L_1026257:
    eax = (uint32_t)(inc32(eax, &f));
L_1026258:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1026251;
    goto L_102625C;
L_102625C:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDE0u)), &f));
L_1026262:
    TS32((uint32_t)(ebp + 0xFFFFFDD8u), (uint32_t)(eax));
L_1026268:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_102642D;
    goto L_1026275;
L_1026275:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_10262B5;
    goto L_1026280;
L_1026280:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1026291;
    goto L_1026288;
L_1026288:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Du));
    goto L_10262AB;
L_1026291:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_102629F;
    goto L_1026296;
L_1026296:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x2Bu));
    goto L_10262AB;
L_102629F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_10262B5;
    goto L_10262A4;
L_10262A4:
    TS8((uint32_t)(ebp + 0xFFFFFDD4u), (uint8_t)((uint8_t)0x20u));
L_10262AB:
    TS32((uint32_t)(ebp + 0xFFFFFDCCu), (uint32_t)((uint32_t)0x1u));
L_10262B5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDD8u)), &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDCCu)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_10262F7;
    goto L_10262D2;
L_10262D2:
    edi = (uint32_t)(eax);
    goto L_10262F3;
L_10262D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x10262EAu; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_10262F7;
    goto L_10262F3;
L_10262F3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_10262D6;
    goto L_10262F7;
L_10262F7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDCCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x102631Bu; SPILL(); f_1025835(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1026354;
    goto L_1026326;
L_1026326:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1026354;
    goto L_102632F;
L_102632F:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026350;
L_1026337:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026347u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1026354;
    goto L_1026350;
L_1026350:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1026337;
    goto L_1026354;
L_1026354:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDC4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD8u)));
    if (f.zf) goto L_10263D8;
    goto L_1026363;
L_1026363:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_10263D8;
    goto L_1026367;
L_1026367:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(eax));
L_1026373:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x1026392u; SPILL(); f_102A61B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10263CF;
    goto L_1026399;
L_1026399:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD88u)), eax, &f);
    if (f.zf) goto L_10263CF;
    goto L_10263A1;
L_10263A1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263C2u; SPILL(); f_1025835(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD90u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1026373;
    goto L_10263CD;
L_10263CD:
    goto L_10263F2;
L_10263CF:
    TS32((uint32_t)(ebp + 0xFFFFFDDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_10263F2;
L_10263D8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    esp -= 4; M32(esp) = 0x10263F0u; SPILL(); f_1025835(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_10263F2:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_102642D;
    goto L_10263FB;
L_10263FB:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFDF0u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_102642D;
    goto L_1026404;
L_1026404:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD98u)));
    goto L_1026429;
L_102640C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDD0u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x1026420u; SPILL(); f_1025802(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDDCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_102642D;
    goto L_1026429;
L_1026429:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_102640C;
    goto L_102642D;
L_102642D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026449;
    goto L_1026436;
L_1026436:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1026441u; SPILL(); f_101D843(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFDA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDA0u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1026449:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(ebp + 0xFFFFFDEFu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_102646A;
    goto L_102645B;
L_102645B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_10259CE;
L_102646A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1026480;
    goto L_1026473;
L_1026473:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDBCu)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_102590D;
    goto L_1026480;
L_1026480:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFDB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1026493;
    goto L_1026489;
L_1026489:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDB4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1026493:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDDCu)));
L_1026499:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10264A6u; SPILL(); f_101C604(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x102590Du: goto L_102590D; case 0x1025926u: goto L_1025926; case 0x1025930u: goto L_1025930; case 0x10259CEu: goto L_10259CE; case 0x10259E1u: goto L_10259E1; case 0x10259E8u: goto L_10259E8; case 0x10259F7u: goto L_10259F7; case 0x10259F9u: goto L_10259F9; case 0x1025A1Eu: goto L_1025A1E; case 0x1025A29u: goto L_1025A29; case 0x1025A30u: goto L_1025A30; case 0x1025A62u: goto L_1025A62; case 0x1025A6Au: goto L_1025A6A; case 0x1025A6Fu: goto L_1025A6F; case 0x1025A73u: goto L_1025A73; case 0x1025A77u: goto L_1025A77; case 0x1025A80u: goto L_1025A80; case 0x1025A8Bu: goto L_1025A8B; case 0x1025A97u: goto L_1025A97; case 0x1025AA3u: goto L_1025AA3; case 0x1025AB2u: goto L_1025AB2; case 0x1025ABEu: goto L_1025ABE; case 0x1025AC3u: goto L_1025AC3; case 0x1025ADDu: goto L_1025ADD; case 0x1025AEFu: goto L_1025AEF; case 0x1025B0Au: goto L_1025B0A; case 0x1025B16u: goto L_1025B16; case 0x1025B1Bu: goto L_1025B1B; case 0x1025B35u: goto L_1025B35; case 0x1025B41u: goto L_1025B41; case 0x1025B5Cu: goto L_1025B5C; case 0x1025B61u: goto L_1025B61; case 0x1025B66u: goto L_1025B66; case 0x1025B6Bu: goto L_1025B6B; case 0x1025B74u: goto L_1025B74; case 0x1025B83u: goto L_1025B83; case 0x1025B88u: goto L_1025B88; case 0x1025B9Eu: goto L_1025B9E; case 0x1025BAAu: goto L_1025BAA; case 0x1025BB6u: goto L_1025BB6; case 0x1025BBCu: goto L_1025BBC; case 0x1025BC2u: goto L_1025BC2; case 0x1025BDAu: goto L_1025BDA; case 0x1025BDEu: goto L_1025BDE; case 0x1025BE4u: goto L_1025BE4; case 0x1025BFCu: goto L_1025BFC; case 0x1025C04u: goto L_1025C04; case 0x1025C0Cu: goto L_1025C0C; case 0x1025C14u: goto L_1025C14; case 0x1025C1Cu: goto L_1025C1C; case 0x1025C24u: goto L_1025C24; case 0x1025C2Cu: goto L_1025C2C; case 0x1025C33u: goto L_1025C33; case 0x1025C56u: goto L_1025C56; case 0x1025C78u: goto L_1025C78; case 0x1025C8Eu: goto L_1025C8E; case 0x1025C9Au: goto L_1025C9A; case 0x1025CA0u: goto L_1025CA0; case 0x1025CA9u: goto L_1025CA9; case 0x1025CABu: goto L_1025CAB; case 0x1025CB0u: goto L_1025CB0; case 0x1025CB4u: goto L_1025CB4; case 0x1025CB8u: goto L_1025CB8; case 0x1025CC0u: goto L_1025CC0; case 0x1025CD8u: goto L_1025CD8; case 0x1025CE8u: goto L_1025CE8; case 0x1025CF7u: goto L_1025CF7; case 0x1025D03u: goto L_1025D03; case 0x1025D0Du: goto L_1025D0D; case 0x1025D18u: goto L_1025D18; case 0x1025D1Du: goto L_1025D1D; case 0x1025D3Fu: goto L_1025D3F; case 0x1025D43u: goto L_1025D43; case 0x1025D4Eu: goto L_1025D4E; case 0x1025D63u: goto L_1025D63; case 0x1025D6Cu: goto L_1025D6C; case 0x1025D70u: goto L_1025D70; case 0x1025D78u: goto L_1025D78; case 0x1025D80u: goto L_1025D80; case 0x1025D86u: goto L_1025D86; case 0x1025D9Bu: goto L_1025D9B; case 0x1025DBFu: goto L_1025DBF; case 0x1025DCBu: goto L_1025DCB; case 0x1025DDEu: goto L_1025DDE; case 0x1025DEFu: goto L_1025DEF; case 0x1025DFEu: goto L_1025DFE; case 0x1025E05u: goto L_1025E05; case 0x1025E1Au: goto L_1025E1A; case 0x1025E2Eu: goto L_1025E2E; case 0x1025E3Au: goto L_1025E3A; case 0x1025E46u: goto L_1025E46; case 0x1025E51u: goto L_1025E51; case 0x1025E5Au: goto L_1025E5A; case 0x1025E60u: goto L_1025E60; case 0x1025E69u: goto L_1025E69; case 0x1025E72u: goto L_1025E72; case 0x1025E77u: goto L_1025E77; case 0x1025E7Cu: goto L_1025E7C; case 0x1025E85u: goto L_1025E85; case 0x1025E9Au: goto L_1025E9A; case 0x1025EA6u: goto L_1025EA6; case 0x1025EC3u: goto L_1025EC3; case 0x1025ECCu: goto L_1025ECC; case 0x1025ED8u: goto L_1025ED8; case 0x1025EE0u: goto L_1025EE0; case 0x1025EEFu: goto L_1025EEF; case 0x1025EF5u: goto L_1025EF5; case 0x1025EFCu: goto L_1025EFC; case 0x1025F06u: goto L_1025F06; case 0x1025F18u: goto L_1025F18; case 0x1025F25u: goto L_1025F25; case 0x1025F2Bu: goto L_1025F2B; case 0x1025F52u: goto L_1025F52; case 0x1025F5Eu: goto L_1025F5E; case 0x1025F60u: goto L_1025F60; case 0x1025F65u: goto L_1025F65; case 0x1025F71u: goto L_1025F71; case 0x1025F79u: goto L_1025F79; case 0x1025F7Fu: goto L_1025F7F; case 0x1025F8Bu: goto L_1025F8B; case 0x1025FAEu: goto L_1025FAE; case 0x1025FBEu: goto L_1025FBE; case 0x1025FC8u: goto L_1025FC8; case 0x1026028u: goto L_1026028; case 0x1026031u: goto L_1026031; case 0x1026045u: goto L_1026045; case 0x102604Eu: goto L_102604E; case 0x1026052u: goto L_1026052; case 0x1026066u: goto L_1026066; case 0x102606Bu: goto L_102606B; case 0x102607Cu: goto L_102607C; case 0x1026082u: goto L_1026082; case 0x1026088u: goto L_1026088; case 0x1026090u: goto L_1026090; case 0x1026099u: goto L_1026099; case 0x10260A1u: goto L_10260A1; case 0x10260AAu: goto L_10260AA; case 0x10260BAu: goto L_10260BA; case 0x10260D1u: goto L_10260D1; case 0x10260F5u: goto L_10260F5; case 0x1026101u: goto L_1026101; case 0x1026109u: goto L_1026109; case 0x1026114u: goto L_1026114; case 0x102611Au: goto L_102611A; case 0x102611Eu: goto L_102611E; case 0x1026121u: goto L_1026121; case 0x1026129u: goto L_1026129; case 0x102612Cu: goto L_102612C; case 0x102612Eu: goto L_102612E; case 0x1026134u: goto L_1026134; case 0x1026139u: goto L_1026139; case 0x102613Du: goto L_102613D; case 0x102613Fu: goto L_102613F; case 0x1026143u: goto L_1026143; case 0x1026154u: goto L_1026154; case 0x1026164u: goto L_1026164; case 0x1026166u: goto L_1026166; case 0x102616Fu: goto L_102616F; case 0x102617Bu: goto L_102617B; case 0x102618Fu: goto L_102618F; case 0x1026195u: goto L_1026195; case 0x102619Bu: goto L_102619B; case 0x10261A1u: goto L_10261A1; case 0x10261A4u: goto L_10261A4; case 0x10261B4u: goto L_10261B4; case 0x10261BAu: goto L_10261BA; case 0x10261DCu: goto L_10261DC; case 0x10261E2u: goto L_10261E2; case 0x10261E7u: goto L_10261E7; case 0x1026205u: goto L_1026205; case 0x1026209u: goto L_1026209; case 0x1026210u: goto L_1026210; case 0x1026222u: goto L_1026222; case 0x1026229u: goto L_1026229; case 0x102622Cu: goto L_102622C; case 0x1026230u: goto L_1026230; case 0x102623Au: goto L_102623A; case 0x102623Eu: goto L_102623E; case 0x1026249u: goto L_1026249; case 0x1026251u: goto L_1026251; case 0x1026257u: goto L_1026257; case 0x1026258u: goto L_1026258; case 0x102625Cu: goto L_102625C; case 0x1026262u: goto L_1026262; case 0x1026268u: goto L_1026268; case 0x1026275u: goto L_1026275; case 0x1026280u: goto L_1026280; case 0x1026288u: goto L_1026288; case 0x1026291u: goto L_1026291; case 0x1026296u: goto L_1026296; case 0x102629Fu: goto L_102629F; case 0x10262A4u: goto L_10262A4; case 0x10262ABu: goto L_10262AB; case 0x10262B5u: goto L_10262B5; case 0x10262D2u: goto L_10262D2; case 0x10262D6u: goto L_10262D6; case 0x10262F3u: goto L_10262F3; case 0x10262F7u: goto L_10262F7; case 0x1026326u: goto L_1026326; case 0x102632Fu: goto L_102632F; case 0x1026337u: goto L_1026337; case 0x1026350u: goto L_1026350; case 0x1026354u: goto L_1026354; case 0x1026363u: goto L_1026363; case 0x1026367u: goto L_1026367; case 0x1026373u: goto L_1026373; case 0x1026399u: goto L_1026399; case 0x10263A1u: goto L_10263A1; case 0x10263CDu: goto L_10263CD; case 0x10263CFu: goto L_10263CF; case 0x10263D8u: goto L_10263D8; case 0x10263F2u: goto L_10263F2; case 0x10263FBu: goto L_10263FB; case 0x1026404u: goto L_1026404; case 0x102640Cu: goto L_102640C; case 0x1026429u: goto L_1026429; case 0x102642Du: goto L_102642D; case 0x1026436u: goto L_1026436; case 0x1026449u: goto L_1026449; case 0x102645Bu: goto L_102645B; case 0x102646Au: goto L_102646A; case 0x1026473u: goto L_1026473; case 0x1026480u: goto L_1026480; case 0x1026489u: goto L_1026489; case 0x1026493u: goto L_1026493; case 0x1026499u: goto L_1026499; default: SPILL(); rt_call(c, jt_); return; }
}


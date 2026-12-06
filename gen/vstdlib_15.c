#include "funcs_vstdlib.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1114215(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114215:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1114229u; SPILL(); f_1113331(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_111424A;
    goto L_1114235;
L_1114235:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
L_111423F:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if (f.zf) goto L_111424A;
    goto L_1114243;
L_1114243:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_111423F;
    goto L_111424A;
L_111424A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1114287;
    goto L_1114251;
L_1114251:
    goto L_111425E;
L_1114253:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x65u, &f);
    if (f.zf) goto L_1114264;
    goto L_1114258;
L_1114258:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x45u, &f);
    if (f.zf) goto L_1114264;
    goto L_111425D;
L_111425D:
    eax = (uint32_t)(inc32(eax, &f));
L_111425E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1114253;
    goto L_1114264;
L_1114264:
    edx = (uint32_t)(eax);
L_1114266:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1114266;
    goto L_111426C;
L_111426C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_111427D;
    goto L_111427C;
L_111427C:
    eax = (uint32_t)(dec32(eax, &f));
L_111427D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_111427D;
    goto L_1114287;
L_1114287:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1114295;
    goto L_111428E;
L_111428E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1114295:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1114297(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114297:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fcompare(c, ST(0), MF64((uint32_t)(eax))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_11142AF;
    goto L_11142AA;
L_11142AA:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_11142AF:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_11142B3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11142B3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_11142DF;
    goto L_11142C6;
L_11142C6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11142CFu; SPILL(); f_1119B7C(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_11142F0;
L_11142DF:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11142E8u; SPILL(); f_1119C24(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_11142F0:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_11142F5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11142F5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111430Au; SPILL(); f_11142B3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_111430F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111430F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_111432C;
    goto L_1114318;
L_1114318:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111431Eu; SPILL(); f_1119CD0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114329u; SPILL(); f_1112FB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_111432C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_111432E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111432E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111433Du; SPILL(); f_11141A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1114341(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114341:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114350u; SPILL(); f_1114215(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1114354(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114354:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x111436Bu; SPILL(); f_1113331(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, ecx, &f);
    if (!f.zf) goto L_1114393;
    goto L_1114371;
L_1114371:
    esp -= 4; M32(esp) = 0x1114376u; SPILL(); f_11166BC(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_1114378:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1114380u; SPILL(); f_111292B(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_111438D;
    goto L_1114386;
L_1114386:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_111438D:
    eax = (uint32_t)(esi);
L_111438F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1114393:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1114371;
    goto L_1114398;
L_1114398:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_11143A2;
    goto L_111439D;
L_111439D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_11143A4;
L_11143A2:
    eax = (uint32_t)(logic32(0, &f));
L_11143A4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x9u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_11143B5;
    goto L_11143AC;
L_11143AC:
    esp -= 4; M32(esp) = 0x11143B1u; SPILL(); f_11166BC(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_1114378;
L_11143B5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_11143D9;
    goto L_11143BB;
L_11143BB:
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
    esp -= 4; M32(esp) = 0x11143D9u; SPILL(); f_111430F(c); RELOAD();
L_11143D9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_11143E9;
    goto L_11143E3;
L_11143E3:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_11143E9:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1114404;
    goto L_11143EF;
L_11143EF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_1114404:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_111441C;
    goto L_1114417;
L_1114417:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1114421;
L_111441C:
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0x8u)), &f));
L_1114421:
    { uint32_t v_ = 0x1121794u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111442Du; SPILL(); f_1119D5B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_11144A8;
    goto L_1114434;
L_1114434:
    ecx = (uint32_t)((uint32_t)(esi + 0x2u));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.zf) goto L_111443F;
    goto L_111443C;
L_111443C:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x45u));
L_111443F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1114476;
    goto L_1114447;
L_1114447:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_1114453;
    goto L_111444D;
L_111444D:
    eax = (uint32_t)(neg32(eax, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
L_1114453:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((f.sf != f.of)) goto L_1114463;
    goto L_1114458;
L_1114458:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x2u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(edx);
L_1114463:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((f.sf != f.of)) goto L_1114473;
    goto L_1114468;
L_1114468:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x3u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(edx);
L_1114473:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)eax), &f)));
L_1114476:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1193FB0u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_1114494;
    goto L_1114480;
L_1114480:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_1114494;
    goto L_1114485;
L_1114485:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114491u; SPILL(); f_1112FB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1114494:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_11144A1;
    goto L_111449A;
L_111449A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_11144A1:
    eax = (uint32_t)(logic32(0, &f));
    goto L_111438F;
L_11144A8:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11144B4u; SPILL(); f_11128D9(c); RELOAD();
    SPILL(); rt_int3(c, 0x11144B4u);
    { SPILL(); f_11144B5(c); return; }
}

void f_11144B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11144B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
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
    esp -= 4; M32(esp) = 0x11144E9u; SPILL(); f_1119F20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1114500;
    goto L_11144F0;
L_11144F0:
    esp -= 4; M32(esp) = 0x11144F5u; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x11144FCu; SPILL(); f_111292B(c); RELOAD();
    eax = (uint32_t)(ebx);
    goto L_111456D;
L_1114500:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_11144F0;
    goto L_1114507;
L_1114507:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1114510;
    goto L_111450C;
L_111450C:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_1114524;
L_1114510:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_1114524:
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
    esp -= 4; M32(esp) = 0x1114547u; SPILL(); f_1119DBA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1114553;
    goto L_111454E;
L_111454E:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_111456D;
L_1114553:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111456Au; SPILL(); f_1114354(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_111456D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x111457Au; SPILL(); f_1112371(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_111457C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111457C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114597u; SPILL(); f_11144B5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_111459C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111459C:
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
    esp -= 4; M32(esp) = 0x11145C1u; SPILL(); f_1113331(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edi, &f);
    if ((f.sf == f.of)) goto L_11145C9;
    goto L_11145C6;
L_11145C6:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edi);
L_11145C9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_11145F3;
    goto L_11145D0;
L_11145D0:
    esp -= 4; M32(esp) = 0x11145D5u; SPILL(); f_11166BC(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_11145D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x11145DFu; SPILL(); f_111292B(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_11145EC;
    goto L_11145E5;
L_11145E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_11145EC:
    eax = (uint32_t)(esi);
    goto L_111490E;
L_11145F3:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if ((f.cf || f.zf)) goto L_11145D0;
    goto L_11145F8;
L_11145F8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xBu, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_111460F;
    goto L_1114606;
L_1114606:
    esp -= 4; M32(esp) = 0x111460Bu; SPILL(); f_11166BC(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_11145D7;
L_111460F:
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
    if (!f.zf) goto L_11146C3;
    goto L_1114631;
L_1114631:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_11146C3;
    goto L_1114639;
L_1114639:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1114645;
    goto L_1114641;
L_1114641:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_1114648;
L_1114645:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_1114648:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114658u; SPILL(); f_111457C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1114678;
    goto L_111465F;
L_111465F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_111490D;
    goto L_111466C;
L_111466C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_111490D;
L_1114678:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1114681;
    goto L_111467D;
L_111467D:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_1114681:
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
    esp -= 4; M32(esp) = 0x111469Fu; SPILL(); f_1119AD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_11148FE;
    goto L_11146A9;
L_11146A9:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xE0u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x70u, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x0u));
    goto L_11148FE;
L_11146C3:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (f.zf) goto L_11146D2;
    goto L_11146CE;
L_11146CE:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_11146D2:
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
    if (!f.zf) goto L_1114725;
    goto L_1114701;
L_1114701:
    TS8((uint32_t)(esi + 0x2u), (uint8_t)((uint8_t)0x30u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_111471C;
    goto L_1114717;
L_1114717:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    goto L_111472C;
L_111471C:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3FEu);
    goto L_111472C;
L_1114725:
    TS8((uint32_t)(esi + 0x2u), (uint8_t)((uint8_t)0x31u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
L_111472C:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_111473B;
    goto L_1114737;
L_1114737:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_111474A;
L_111473B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_111474A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((!f.cf && !f.zf)) goto L_1114762;
    goto L_111475A;
L_111475A:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1114816;
    goto L_1114762;
L_1114762:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xF0000u);
L_111476C:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_11147BE;
    goto L_1114772;
L_1114772:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    esp -= 4; M32(esp) = 0x111478Cu; SPILL(); f_111A090(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), (uint16_t)0x30u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_111479A;
    goto L_1114798;
L_1114798:
    eax = (uint32_t)(add32(eax, ebx, &f));
L_111479A:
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
    if ((f.sf == f.of)) goto L_111476C;
    goto L_11147BE;
L_11147BE:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), (uint16_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1114816;
    goto L_11147C5;
L_11147C5:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    esp -= 4; M32(esp) = 0x11147DFu; SPILL(); f_111A090(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_1114816;
    goto L_11147E5;
L_11147E5:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_11147E8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x66u, &f);
    if (f.zf) goto L_11147F4;
    goto L_11147EF;
L_11147EF:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x46u, &f);
    if (!f.zf) goto L_11147FA;
    goto L_11147F4;
L_11147F4:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_11147E8;
L_11147FA:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_1114813;
    goto L_11147FF;
L_11147FF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_111480D;
    goto L_1114806;
L_1114806:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), (uint8_t)0x3Au, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_1114816;
L_111480D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_1114816;
L_1114813:
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(inc8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), &f)));
L_1114816:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_111482D;
    goto L_111481C;
L_111481C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114827u; SPILL(); f_1112700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x14u)), &f));
L_111482D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1114837;
    goto L_1114835;
L_1114835:
    esi = (uint32_t)(eax);
L_1114837:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x34u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x70u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x1114852u; SPILL(); f_111A090(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sbb32(edx, ecx, &f));
    if (f.sf) goto L_1114873;
    goto L_1114864;
L_1114864:
    if ((!f.zf && f.sf == f.of)) goto L_111486A;
    goto L_1114866;
L_1114866:
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_1114873;
    goto L_111486A;
L_111486A:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Bu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_1114880;
L_1114873:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, ebx, &f));
    edx = (uint32_t)(neg32(edx, &f));
L_1114880:
    edi = (uint32_t)(esi);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_11148AD;
    goto L_1114889;
L_1114889:
    ecx = (uint32_t)((uint32_t)0x3E8u);
    if ((!f.zf && f.sf == f.of)) goto L_1114894;
    goto L_1114890;
L_1114890:
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_11148AD;
    goto L_1114894;
L_1114894:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111489Du; SPILL(); f_1119FB0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_11148B8;
    goto L_11148AD;
L_11148AD:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_11148CF;
    goto L_11148B1;
L_11148B1:
    if ((!f.zf && f.sf == f.of)) goto L_11148B8;
    goto L_11148B3;
L_11148B3:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.cf) goto L_11148CF;
    goto L_11148B8;
L_11148B8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11148C3u; SPILL(); f_1119FB0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
L_11148CF:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_11148DE;
    goto L_11148D3;
L_11148D3:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_11148F6;
    goto L_11148D7;
L_11148D7:
    if ((!f.zf && f.sf == f.of)) goto L_11148DE;
    goto L_11148D9;
L_11148D9:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_11148F6;
    goto L_11148DE;
L_11148DE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11148E9u; SPILL(); f_1119FB0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
L_11148F6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x0u));
L_11148FE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_111490B;
    goto L_1114904;
L_1114904:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_111490B:
    eax = (uint32_t)(logic32(0, &f));
L_111490D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_111490E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1114912(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114912:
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
    esp -= 4; M32(esp) = 0x1114930u; SPILL(); f_1113331(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1114957;
    goto L_1114934;
L_1114934:
    esp -= 4; M32(esp) = 0x1114939u; SPILL(); f_11166BC(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1114943u; SPILL(); f_111292B(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1114950;
    goto L_1114949;
L_1114949:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1114950:
    eax = (uint32_t)(esi);
    goto L_1114A10;
L_1114957:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1114934;
    goto L_111495D;
L_111495D:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1114978;
    goto L_1114963;
L_1114963:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_1114978;
    goto L_1114968;
L_1114968:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    TS16((uint32_t)(eax + ebx), (uint16_t)((uint16_t)0x30u));
L_1114978:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_1114985;
    goto L_111497F;
L_111497F:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_1114985:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_11149A8;
    goto L_111498C;
L_111498C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x1114995u; SPILL(); f_1119CD0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111499Eu; SPILL(); f_1112FB0(c); RELOAD();
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(ebx);
    goto L_11149AA;
L_11149A8:
    esi = (uint32_t)(add32(esi, eax, &f));
L_11149AA:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1114A01;
    goto L_11149B0;
L_11149B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x11149B9u; SPILL(); f_1119CD0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11149C2u; SPILL(); f_1112FB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_1114A01;
    goto L_11149DB;
L_11149DB:
    edi = (uint32_t)(neg32(edi, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_11149E8;
    goto L_11149E3;
L_11149E3:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_11149EB;
    goto L_11149E8;
L_11149E8:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
L_11149EB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x11149F5u; SPILL(); f_111430F(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11149FEu; SPILL(); f_1112700(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1114A01:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1114A0E;
    goto L_1114A07;
L_1114A07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1114A0E:
    eax = (uint32_t)(logic32(0, &f));
L_1114A10:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1114A15(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114A15:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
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
    esp -= 4; M32(esp) = 0x1114A45u; SPILL(); f_1119F20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1114A5C;
    goto L_1114A4C;
L_1114A4C:
    esp -= 4; M32(esp) = 0x1114A51u; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1114A58u; SPILL(); f_111292B(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1114AC8;
L_1114A5C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1114A74;
    goto L_1114A64;
L_1114A64:
    esp -= 4; M32(esp) = 0x1114A69u; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1114A70u; SPILL(); f_111292B(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1114AC7;
L_1114A74:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1114A88;
    goto L_1114A7B;
L_1114A7B:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (uint32_t)(ebx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_1114A88:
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
    esp -= 4; M32(esp) = 0x1114AA7u; SPILL(); f_1119DBA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1114AB3;
    goto L_1114AAE;
L_1114AAE:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_1114AC7;
L_1114AB3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1114AC4u; SPILL(); f_1114912(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1114AC7:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1114AC8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1114AD4u; SPILL(); f_1112371(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1114AD6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114AD6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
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
    esp -= 4; M32(esp) = 0x1114B06u; SPILL(); f_1119F20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1114B20;
    goto L_1114B0D;
L_1114B0D:
    esp -= 4; M32(esp) = 0x1114B12u; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1114B19u; SPILL(); f_111292B(c); RELOAD();
    eax = (uint32_t)(edi);
    goto L_1114BB5;
L_1114B20:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1114B0D;
    goto L_1114B27;
L_1114B27:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edi = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1114B41;
    goto L_1114B3D;
L_1114B3D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    goto L_1114B43;
L_1114B41:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_1114B43:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114B51u; SPILL(); f_1119DBA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1114B5D;
    goto L_1114B58;
L_1114B58:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_1114BB4;
L_1114B5D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ebx, eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    (void)sub32(eax, (uint32_t)0xFFFFFFFCu, &f);
    if ((f.sf != f.of)) goto L_1114B98;
    goto L_1114B6B;
L_1114B6B:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if ((f.sf == f.of)) goto L_1114B98;
    goto L_1114B70;
L_1114B70:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1114B7E;
    goto L_1114B74;
L_1114B74:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1114B74;
    goto L_1114B7B;
L_1114B7B:
    TS8((uint32_t)(edi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
L_1114B7E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114B93u; SPILL(); f_1114912(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1114BB4;
L_1114B98:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114BB1u; SPILL(); f_1114354(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1114BB4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1114BB5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1114BC1u; SPILL(); f_1112371(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1114BC3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114BC3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if (f.zf) goto L_1114C2F;
    goto L_1114BD0;
L_1114BD0:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if (f.zf) goto L_1114C2F;
    goto L_1114BD5;
L_1114BD5:
    (void)sub32(eax, (uint32_t)0x66u, &f);
    if (!f.zf) goto L_1114BF3;
    goto L_1114BDA;
L_1114BDA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114BEEu; SPILL(); f_1114A15(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1114BF3:
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (f.zf) goto L_1114C16;
    goto L_1114BF8;
L_1114BF8:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_1114C16;
    goto L_1114BFD;
L_1114BFD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114C14u; SPILL(); f_1114AD6(c); RELOAD();
    goto L_1114C46;
L_1114C16:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114C2Du; SPILL(); f_111459C(c); RELOAD();
    goto L_1114C46;
L_1114C2F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114C46u; SPILL(); f_11144B5(c); RELOAD();
L_1114C46:
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1114C4B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114C4B:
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
    esp -= 4; M32(esp) = 0x1114C69u; SPILL(); f_1114BC3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1114C6E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114C6E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
L_1114C74:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x112AE7Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x112011Cu)); esp -= 4; M32(esp) = 0x1114C80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x112AE7Cu), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if (f.cf) goto L_1114C74;
    goto L_1114C8E;
L_1114C8E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1114C91(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114C91:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114CA6u; SPILL(); f_111A0B8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1114CB7;
    goto L_1114CAD;
L_1114CAD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114CB7u; SPILL(); f_11128D9(c); RELOAD();
L_1114CB7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1114DBC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114DBC:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200A0u)); esp -= 4; M32(esp) = 0x1114DC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x11951A0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1114DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1114DE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114DE8u; SPILL(); f_111F482(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1114DE8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114DE8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1114DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114DF0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1114E34;
    goto L_1114E02;
L_1114E02:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x1114E10u; SPILL(); f_1112371(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114E21u; SPILL(); f_1114E35(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_1114E34:
    esp += 4; SPILL(); return;
}

void f_1114E35(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114E35:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1114DF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_1114E5E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1114EA7;
    goto L_1114E6D;
L_1114E6D:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1114E7A;
    goto L_1114E74;
L_1114E74:
    (void)sub32(esi, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.cf || f.zf)) goto L_1114EA7;
    goto L_1114E7A;
L_1114E7A:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + esi*4 + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1114EA5;
    goto L_1114E8E;
L_1114E8E:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x1114E9Cu; SPILL(); f_1114EE5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x1114EA5u; SPILL(); f_1114F04(c); RELOAD();
L_1114EA5:
    goto L_1114E5E;
L_1114EA7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1114EB9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114EB9:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x1114DF0u, &f);
    if (!f.zf) goto L_1114EDB;
    goto L_1114ECB;
L_1114ECB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), edx, &f);
    if (!f.zf) goto L_1114EDB;
    goto L_1114ED6;
L_1114ED6:
    eax = (uint32_t)((uint32_t)0x1u);
L_1114EDB:
    esp += 4; SPILL(); return;
}

void f_1114EDC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114EDC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x112AEB0u);
    goto L_1114EF0;
L_1114EF0:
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

void f_1114EE5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114EE5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x112AEB0u);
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

void f_1114F04(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114F04:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1114F06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1114F07(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114F07:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11285F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1114F13u; SPILL(); f_1115320(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    goto L_1114F40;
L_1114F40:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1114F4Fu; SPILL(); f_1115365(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_1114F25(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114F25:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_1114F39(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114F39:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1114F4Fu; SPILL(); f_1115365(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_1115056(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115056:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1115058(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115058:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x11217B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x112009Cu)); esp -= 4; M32(esp) = 0x1115068u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1115081;
    goto L_111506C;
L_111506C:
    { uint32_t v_ = 0x11217A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x11200C4u)); esp -= 4; M32(esp) = 0x1115078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1115081;
    goto L_111507C;
L_111507C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1115081u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1115081:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1115083(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115083:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1115090u; SPILL(); f_1115058(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1120098u)); esp -= 4; M32(esp) = 0x111509Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_111509B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111509B:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11150A2u; SPILL(); f_1119752(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_11150A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11150A4:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11150ABu; SPILL(); f_1119679(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_11150AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11150AD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11150B5u; SPILL(); f_1116705(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11150BDu; SPILL(); f_111A375(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11150C3u; SPILL(); f_111277A(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11150C9u; SPILL(); f_111586A(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11150CFu; SPILL(); f_111A366(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11150D5u; SPILL(); f_111A161(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11150DBu; SPILL(); f_111A150(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_11150E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11150E0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_11150FC;
L_11150ED:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1115101;
    goto L_11150F1;
L_11150F1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_11150F9;
    goto L_11150F7;
L_11150F7:
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x11150F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_11150F9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_11150FC:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_11150ED;
    goto L_1115101;
L_1115101:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1115104(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115104:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x112174Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_111512B;
    goto L_1115112;
L_1115112:
    { uint32_t v_ = 0x112174Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111511Cu; SPILL(); f_111A420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_111512B;
    goto L_1115121;
L_1115121:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x112174Cu)); esp -= 4; M32(esp) = 0x111512Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_111512B:
    esp -= 4; M32(esp) = 0x1115130u; SPILL(); f_1114C6E(c); RELOAD();
    { uint32_t v_ = 0x1120288u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1120270u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111513Fu; SPILL(); f_11150E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1115199;
    goto L_1115145;
L_1115145:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11185F7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1115151u; SPILL(); f_111254E(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x112021Cu);
    esi = (uint32_t)((uint32_t)0x112026Cu);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1115171;
    goto L_1115162;
L_1115162:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_111516A;
    goto L_1115168;
L_1115168:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x111516Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_111516A:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1115162;
    goto L_1115171;
L_1115171:
    (void)sub32(TL32((uint32_t)(0x119519Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1115197;
    goto L_111517C;
L_111517C:
    { uint32_t v_ = 0x119519Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1115186u; SPILL(); f_111A420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1115197;
    goto L_111518B;
L_111518B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x119519Cu)); esp -= 4; M32(esp) = 0x1115197u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1115197:
    eax = (uint32_t)(logic32(0, &f));
L_1115199:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_111519B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111519B:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1128618u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11151A7u; SPILL(); f_1115320(c); RELOAD();
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11151AEu; SPILL(); f_1119752(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(0x11936ECu)), eax, &f);
    if (f.zf) goto L_111529A;
    goto L_11151C2;
L_11151C2:
    TS32((uint32_t)(0x11936E8u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(0x11936E4u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1115279;
    goto L_11151D9;
L_11151D9:
    { uint32_t v_ = TL32((uint32_t)(0x1195194u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x11200FCu)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x11151E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1115258;
    goto L_11151F0;
L_11151F0:
    { uint32_t v_ = TL32((uint32_t)(0x1195190u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x11151F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
L_1115203:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1115258;
    goto L_111520D;
L_111520D:
    esp -= 4; M32(esp) = 0x1115212u; SPILL(); f_1116705(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_1115203;
    goto L_1115216;
L_1115216:
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1115258;
    goto L_111521A;
L_111521A:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x111521Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1115225u; SPILL(); f_1116705(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1115229u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1195194u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1115231u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(0x1195190u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x111523Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ebx, &f);
    if (!f.zf) goto L_1115245;
    goto L_1115240;
L_1115240:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), eax, &f);
    if (f.zf) goto L_1115253;
    goto L_1115245;
L_1115245:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
L_1115253:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    goto L_1115203;
L_1115258:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x112028Cu));
L_111525F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x1120298u, &f);
    if (!f.cf) goto L_1115279;
    goto L_1115268;
L_1115268:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1115273;
    goto L_1115271;
L_1115271:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1115273u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1115273:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x4u, &f)));
    goto L_111525F;
L_1115279:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x112029Cu));
L_1115280:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x11202A0u, &f);
    if (!f.cf) goto L_111529A;
    goto L_1115289;
L_1115289:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1115294;
    goto L_1115292;
L_1115292:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1115294u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1115294:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f)));
    goto L_1115280;
L_111529A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x11152A6u; SPILL(); f_11152C6(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_11152D5;
    goto L_11152AC;
L_11152AC:
    TS32((uint32_t)(0x11936ECu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11152BDu; SPILL(); f_1119679(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11152C6u; SPILL(); f_1115083(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_11152D4;
    goto L_11152CC;
L_11152CC:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11152D3u; SPILL(); f_1119679(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_11152D4:
    esp += 4; SPILL(); return;
L_11152D5:
    esp -= 4; M32(esp) = 0x11152DAu; SPILL(); f_1115365(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_11152C6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11152C6:
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_11152D4;
    goto L_11152CC;
L_11152CC:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11152D3u; SPILL(); f_1119679(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_11152D4:
    esp += 4; SPILL(); return;
}

void f_11152DB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11152DB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11152ECu; SPILL(); f_111519B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_11152F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11152F1:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11152FCu; SPILL(); f_111519B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1115300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115300:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x111530Au; SPILL(); f_1115831(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1115312u; SPILL(); f_1115682(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111531Du; SPILL(); f_11152DB(c); RELOAD();
    SPILL(); rt_int3(c, 0x111531Du);
    { SPILL(); rt_call(c, 0x111531Eu); return; }
}

void f_1115320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115320:
    { uint32_t v_ = 0x1115380u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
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

void f_1115365(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115365:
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

void f_1115380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115380:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0x112ADC0u))), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_11153B9;
    goto L_11153AC;
L_11153AC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0x11153B9u; SPILL(); f_1112371(c); RELOAD();
L_11153B9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0x11153C9u; SPILL(); f_1112371(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x66u), &f);
    if (!f.zf) goto L_11154EF;
    goto L_11153D6;
L_11153D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_111544C;
    goto L_11153ED;
L_11153ED:
    ecx = (uint32_t)((uint32_t)(ecx));
L_11153F0:
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4 + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_111541B;
    goto L_1115407;
L_1115407:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x111540Eu; SPILL(); f_111A5D2(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1115456;
    goto L_1115416;
L_1115416:
    if ((!f.zf && f.sf == f.of)) goto L_111545F;
    goto L_1115418;
L_1115418:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_111541B:
    ebx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_11153F0;
    goto L_1115422;
L_1115422:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_111544C;
    goto L_1115428;
L_1115428:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_111543C;
    goto L_111542F;
L_111542F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0x111543Cu; SPILL(); f_1112371(c); RELOAD();
L_111543C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx + edi))), &f));
    esp -= 4; M32(esp) = 0x111544Cu; SPILL(); f_1112371(c); RELOAD();
L_111544C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1115456:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1115428;
L_111545F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_1115493;
    goto L_111546A;
L_111546A:
    (void)sub32(TL32((uint32_t)(0x1195188u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1115493;
    goto L_1115473;
L_1115473:
    { uint32_t v_ = 0x1195188u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111547Du; SPILL(); f_111A420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1115493;
    goto L_1115484;
L_1115484:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1195188u)); esp -= 4; M32(esp) = 0x1115490u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1115493:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x111549Eu; SPILL(); f_111A602(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), ebx, &f);
    if (f.zf) goto L_11154B8;
    goto L_11154A6;
L_11154A6:
    { uint32_t v_ = 0x112ADC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x11154B5u; SPILL(); f_111A61B(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_11154B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_11154D2;
    goto L_11154C5;
L_11154C5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0x11154D2u; SPILL(); f_1112371(c); RELOAD();
L_11154D2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(edx + edi))), &f));
    esp -= 4; M32(esp) = 0x11154E2u; SPILL(); f_1112371(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x11154EFu; SPILL(); f_111A5E9(c); RELOAD();
L_11154EF:
    edx = (uint32_t)((uint32_t)0xFFFFFFFEu);
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), edx, &f);
    if (f.zf) goto L_111544C;
    goto L_11154FD;
L_11154FD:
    { uint32_t v_ = 0x112ADC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x111550Au; SPILL(); f_111A61B(c); RELOAD();
    goto L_1115428;
}

void f_111550F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111550F:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1128638u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111551Bu; SPILL(); f_1115320(c); RELOAD();
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1115522u; SPILL(); f_1119752(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1115560;
    goto L_1115531;
L_1115531:
    eax = (uint32_t)(TL32((uint32_t)(0x11936F4u)));
    edx = (uint32_t)((uint32_t)0x11936F0u);
L_111553B:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1115553;
    goto L_1115542;
L_1115542:
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_1115572;
    goto L_1115546;
L_1115546:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1115552u; SPILL(); f_110D1D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1115553:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111555Bu; SPILL(); f_110D1D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_1115560:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x111556Cu; SPILL(); f_1115576(c); RELOAD();
    esp -= 4; M32(esp) = 0x1115571u; SPILL(); f_1115365(c); RELOAD();
    esp += 4; SPILL(); return;
L_1115572:
    edx = (uint32_t)(eax);
    goto L_111553B;
}

void f_1115576(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115576:
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111557Du; SPILL(); f_1119679(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1115580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115580:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_11155CC;
    goto L_1115590;
L_1115590:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_11155C4;
    goto L_1115596;
L_1115596:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_11155C0;
    goto L_111559A;
L_111559A:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_11155C4;
    goto L_111559F;
L_111559F:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_11155C0;
    goto L_11155A3;
L_11155A3:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x2u)), &f);
    if (!f.zf) goto L_11155C4;
    goto L_11155AB;
L_11155AB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_11155C0;
    goto L_11155AF;
L_11155AF:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x3u)), &f);
    if (!f.zf) goto L_11155C4;
    goto L_11155B4;
L_11155B4:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (!f.zf) goto L_1115590;
    goto L_11155BE;
L_11155BE:
    edi = (uint32_t)(edi);
L_11155C0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_11155C4:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esp += 4; SPILL(); return;
L_11155CC:
    (void)logic32((uint32_t)(edx & (uint32_t)0x1u), &f);
    if (f.zf) goto L_11155EC;
    goto L_11155D4;
L_11155D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_11155C4;
    goto L_11155DD;
L_11155DD:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_11155C0;
    goto L_11155E4;
L_11155E4:
    (void)logic32((uint32_t)(edx & (uint32_t)0x2u), &f);
    if (f.zf) goto L_1115590;
    goto L_11155EC;
L_11155EC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_11155C4;
    goto L_11155F6;
L_11155F6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_11155C0;
    goto L_11155FA;
L_11155FA:
    (void)sub8(((uint8_t)(eax >> 8)), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_11155C4;
    goto L_11155FF;
L_11155FF:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    if (f.zf) goto L_11155C0;
    goto L_1115603;
L_1115603:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_1115590;
}

void f_1115608(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1115608:
    esp -= 4; M32(esp) = 0x111560Du; SPILL(); f_111A1B6(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1115619;
    goto L_1115611;
L_1115611:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1115618u; SPILL(); f_111A1C3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1115619:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x112AEC0u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1115633;
    goto L_1115622;
L_1115622:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000015u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1115630u; SPILL(); f_1112789(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1115633:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111563Au; SPILL(); f_11152DB(c); RELOAD();
    SPILL(); rt_int3(c, 0x111563Au);
    { SPILL(); f_111563B(c); return; }
}

void f_111563B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111563B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x112AEC0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xCu))), &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(0x112AEC0u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


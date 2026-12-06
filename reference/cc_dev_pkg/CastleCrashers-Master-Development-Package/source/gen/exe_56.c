#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_571A3F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_571A3F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), ((uint8_t)ecx), &f);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Du), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_571AB1;
    goto L_571A7C;
L_571A7C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x571A84u; SPILL(); f_5721EC(c); RELOAD();
    (void)sub32(ebx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_571AAB;
    goto L_571A88;
L_571A88:
    if (f.cf) goto L_571A8E;
    goto L_571A8A;
L_571A8A:
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_571AAB;
    goto L_571A8E;
L_571A8E:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shld32(ebx, edi, (uint8_t)0x4u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    ebx = (uint32_t)(adc32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x4u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_571A7C;
    goto L_571AA9;
L_571AA9:
    goto L_571AAE;
L_571AAB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_571AAE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_571AB1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_571AC2;
L_571AB5:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_571AC9;
    goto L_571AB9;
L_571AB9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_571AB1;
    goto L_571AC0;
L_571AC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_571AC2:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_571AB5;
    goto L_571AC9;
L_571AC9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x308u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x571AE1u; SPILL(); f_56F76E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_571AEB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_571AEB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_571B1E;
    goto L_571AF9;
L_571AF9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x571B05u; SPILL(); f_57A512(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x571B15u; SPILL(); f_56F44E(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x571B1Du; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_571B1E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_571B25(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_571B25:
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_571B34;
    goto L_571B2B;
L_571B2B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)((uint32_t)0xFFFFFu);
    esp += 4; SPILL(); return;
L_571B34:
    eax = (uint32_t)((uint32_t)0x7FFFFFu);
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_571B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_571B40:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x21Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_571B5C;
    goto L_571B55;
L_571B55:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_571B5C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_571B70;
    goto L_571B66;
L_571B66:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_571B70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_571CAF;
    goto L_571B82;
L_571B82:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_571BBC;
    goto L_571B8D;
L_571B8D:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x571BAEu; SPILL(); f_582A81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(esi);
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_571BBC:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_571C09;
    goto L_571BC0;
L_571BC0:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x1CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x571BEAu; SPILL(); f_582A81(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    TS32((uint32_t)(edi), (uint32_t)(edx));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_571C09:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_571C65;
    goto L_571C21;
L_571C21:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ebx + esi*4));
    esp = (uint32_t)((uint32_t)(esp));
L_571C30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi))), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x571C3Eu; SPILL(); f_587C70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(add32(edx, eax, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0x0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    if (!f.zf) goto L_571C30;
    goto L_571C62;
L_571C62:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_571C65:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = 0x1CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x571C8Cu; SPILL(); f_582A81(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, eax, &f);
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_571CAF:
    (void)sub32(eax, esi, &f);
    if ((!f.cf && !f.zf)) goto L_571CFA;
    goto L_571CB3;
L_571CB3:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edx, &f);
    if ((f.sf != f.of)) goto L_571CF5;
    goto L_571CC3;
L_571CC3:
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(ebx + esi*4));
    edi = (uint32_t)((uint32_t)(edi + eax*4));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_571CD1:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if (!f.zf) goto L_571CE4;
    goto L_571CD7;
L_571CD7:
    ecx = (uint32_t)(dec32(ecx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf == f.of)) goto L_571CD1;
    goto L_571CE2;
L_571CE2:
    goto L_571CF5;
L_571CE4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + ecx*4 + 0x4u)), &f);
    if (!f.cf) goto L_571CF6;
    goto L_571CF5;
L_571CF5:
    edx = (uint32_t)(inc32(edx, &f));
L_571CF6:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_571D05;
    goto L_571CFA;
L_571CFA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_571D05:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(31 - __builtin_clz(v_)); } }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    if (f.zf) goto L_571D26;
    goto L_571D1D;
L_571D1D:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    goto L_571D2B;
L_571D26:
    ecx = (uint32_t)((uint32_t)0x20u);
L_571D2B:
    eax = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_571D65;
    goto L_571D3C;
L_571D3C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), ((uint8_t)ecx), &f));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_571D65;
    goto L_571D56;
L_571D56:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0xFFFFFFF8u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) | eax), &f));
L_571D65:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    if (f.sf) goto L_571FA6;
    goto L_571D7A;
L_571D7A:
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edx + edi));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
L_571D92:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((!f.cf && !f.zf)) goto L_571D9C;
    goto L_571D97;
L_571D97:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    goto L_571D9E;
L_571D9C:
    eax = (uint32_t)(logic32(0, &f));
L_571D9E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_571E02;
    goto L_571DB9;
L_571DB9:
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp -= 4; M32(esp) = 0x571DCFu; SPILL(); f_587FA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(edi);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    if (f.cf) goto L_571E02;
    goto L_571DEB;
L_571DEB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0xFFFFFFF8u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
L_571E02:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x571E0Eu; SPILL(); f_587C70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_571E31;
    goto L_571E2C;
L_571E2C:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_571E5B;
    goto L_571E31;
L_571E31:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0xFFFFFFFFu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x571E43u; SPILL(); f_587F60(c); RELOAD();
    edi = (uint32_t)(add32(edi, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
L_571E5B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.cf && !f.zf)) goto L_571EAF;
    goto L_571E5F;
L_571E5F:
    if (f.cf) goto L_571E66;
    goto L_571E61;
L_571E61:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_571EAF;
    goto L_571E66;
L_571E66:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFFECu))), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x571E7Cu; SPILL(); f_587F60(c); RELOAD();
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_571EA9;
    goto L_571E80;
L_571E80:
    if ((!f.cf && !f.zf)) goto L_571E87;
    goto L_571E82;
L_571E82:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.cf || f.zf)) goto L_571EA9;
    goto L_571E87;
L_571E87:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ebx);
    eax = (uint32_t)(adc32(eax, (uint32_t)0xFFFFFFFFu, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(adc32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    if (!f.zf) goto L_571EAC;
    goto L_571EA2;
L_571EA2:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_571E66;
    goto L_571EA7;
L_571EA7:
    goto L_571EAC;
L_571EA9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_571EAC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
L_571EAF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_571EBB;
    goto L_571EB3;
L_571EB3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_571F6F;
    goto L_571EBB;
L_571EBB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_571F1B;
    goto L_571EC6;
L_571EC6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_571ED5:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(ebp + 0xFFFFFFD8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(ebp + 0xFFFFFFD8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(adc32(esi, edx, &f));
    edi = (uint32_t)(esi);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_571EFF;
    goto L_571EFA;
L_571EFA:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    esi = (uint32_t)(adc32(esi, esi, &f));
L_571EFF:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    if (!f.zf) goto L_571ED5;
    goto L_571F15;
L_571F15:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_571F1B:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if ((!f.cf && !f.zf)) goto L_571F68;
    goto L_571F21;
L_571F21:
    if (f.cf) goto L_571F28;
    goto L_571F23;
L_571F23:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), edi, &f);
    if (!f.cf) goto L_571F68;
    goto L_571F28;
L_571F28:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_571F61;
    goto L_571F2C;
L_571F2C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_571F40:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0xFFFFFFFCu)), &f));
    eax = (uint32_t)(adc32(eax, eax, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(edx + 0xFFFFFFFCu), (uint32_t)(ecx));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_571F40;
    goto L_571F5E;
L_571F5E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_571F61:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(adc32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0xFFFFFFFFu, &f));
L_571F68:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_571F6F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(adc32(esi, (uint32_t)0x0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_571D92;
    goto L_571FA4;
L_571FA4:
    goto L_571FA8;
L_571FA6:
    edi = (uint32_t)(logic32(0, &f));
L_571FA8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(edx);
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (!f.cf) goto L_571FCE;
    goto L_571FB2;
L_571FB2:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4));
    goto L_571FC0;
L_571FC0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (f.cf) goto L_571FC0;
    goto L_571FCE;
L_571FCE:
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_571FE3;
    goto L_571FD4;
L_571FD4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(TL32((uint32_t)(ebx + ecx*4)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_571FE3;
    goto L_571FDC;
L_571FDC:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFFu, &f));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    if (!f.zf) goto L_571FD4;
    goto L_571FE3;
L_571FE3:
    edx = (uint32_t)(esi);
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_571FEE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_571FEE:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0x1u, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(adc32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    if (f.zf) goto L_572013;
    goto L_572003;
L_572003:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), esi, &f);
    if (f.cf) goto L_572013;
    goto L_572008;
L_572008:
    if ((!f.cf && !f.zf)) goto L_57200F;
    goto L_57200A;
L_57200A:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), edx, &f);
    if ((f.cf || f.zf)) goto L_572013;
    goto L_57200F;
L_57200F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572013:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x57201Au; SPILL(); f_572061(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_572028(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572028:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0x1u, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(adc32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x0u, &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    if (f.zf) goto L_572049;
    goto L_57203D;
L_57203D:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), esi, &f);
    if (f.cf) goto L_572049;
    goto L_572042;
L_572042:
    if ((!f.cf && !f.zf)) goto L_57205D;
    goto L_572044;
L_572044:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), edx, &f);
    if ((!f.cf && !f.zf)) goto L_57205D;
    goto L_572049;
L_572049:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esp -= 4; M32(esp) = 0x572050u; SPILL(); f_572077(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_57205F;
    goto L_57205D;
L_57205D:
    eax = (uint32_t)(logic32(0, &f));
L_57205F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_572061(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572061:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x4u)), &f);
    if (!f.zf) goto L_57206F;
    goto L_57206B;
L_57206B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp += 4; SPILL(); return;
L_57206F:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_572077(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572077:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x4u)), &f);
    if (!f.zf) goto L_572087;
    goto L_572081;
L_572081:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esp += 4; SPILL(); return;
L_572087:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_572091(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572091:
    edx = (uint32_t)((uint32_t)(ecx + 0x20u));
    eax = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(edx, ecx, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    if (f.zf) goto L_5720AD;
    goto L_5720A5;
L_5720A5:
    TS8((uint32_t)(ecx), (uint8_t)(~TL8((uint32_t)(ecx))));
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_5720A5;
    goto L_5720AD;
L_5720AD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5720AF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5720AF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5720B7u; SPILL(); f_571AEB(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x2000u));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(edx, eax, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    if (f.zf) goto L_5720D5;
    goto L_5720CD;
L_5720CD:
    TS8((uint32_t)(eax), (uint8_t)(~TL8((uint32_t)(eax))));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_5720CD;
    goto L_5720D5;
L_5720D5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5720D7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5720D7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5720E8;
    goto L_5720E4;
L_5720E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_572119;
L_5720E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_572117;
    goto L_5720F0;
L_5720F0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_572107;
    goto L_5720F5;
L_5720F5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
    if (!f.zf) goto L_5720E4;
    goto L_5720FA;
L_5720FA:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x44u, &f));
    esp -= 4; M32(esp) = 0x572103u; SPILL(); f_57332D(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    goto L_572112;
L_572107:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFF7u));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_5720E4;
    goto L_57210F;
L_57210F:
    (void)sub32(edx, (uint32_t)0x20u, &f);
L_572112:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    goto L_572119;
L_572117:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_572119:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_57211D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57211D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_572133;
    goto L_57212F;
L_57212F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_572166;
L_572133:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_572164;
    goto L_57213B;
L_57213B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_572152;
    goto L_572140;
L_572140:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
    if (!f.zf) goto L_57212F;
    goto L_572145;
L_572145:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4Cu, &f));
    esp -= 4; M32(esp) = 0x57214Eu; SPILL(); f_57335E(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    goto L_57215F;
L_572152:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFF7u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_57212F;
    goto L_57215B;
L_57215B:
    (void)sub16(((uint16_t)edx), (uint16_t)0x20u, &f);
L_57215F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    goto L_572166;
L_572164:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_572166:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_57216A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57216A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_57218A;
    goto L_572171;
L_572171:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5721A1;
    goto L_572176;
L_572176:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.zf || f.sf != f.of)) goto L_572197;
    goto L_57217B;
L_57217B:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (f.zf) goto L_57218D;
    goto L_572180;
L_572180:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_5721A1;
    goto L_572185;
L_572185:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if (f.zf) goto L_572197;
    goto L_57218A;
L_57218A:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_57218D:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x572195u; SPILL(); f_573396(c); RELOAD();
    goto L_57219F;
L_572197:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57219Fu; SPILL(); f_5733B9(c); RELOAD();
L_57219F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5721A1:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x24u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_5721AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5721AB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_5721CB;
    goto L_5721B2;
L_5721B2:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5721E2;
    goto L_5721B7;
L_5721B7:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5721D8;
    goto L_5721BC;
L_5721BC:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (f.zf) goto L_5721CE;
    goto L_5721C1;
L_5721C1:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_5721E2;
    goto L_5721C6;
L_5721C6:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if (f.zf) goto L_5721D8;
    goto L_5721CB;
L_5721CB:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_5721CE:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5721D6u; SPILL(); f_573396(c); RELOAD();
    goto L_5721E0;
L_5721D8:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5721E0u; SPILL(); f_5733B9(c); RELOAD();
L_5721E0:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5721E2:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Cu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_5721EC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5721EC:
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5721FB;
    goto L_5721F2;
L_5721F2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)((uint32_t)0x1FFFFFu);
    esp += 4; SPILL(); return;
L_5721FB:
    eax = (uint32_t)((uint32_t)0xFFFFFFu);
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_572203(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572203:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(esi + 0x8u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x572213u; SPILL(); f_573519(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57221C;
    goto L_572217;
L_572217:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_572285;
L_57221C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x572227u; SPILL(); f_5734DC(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57223B;
    goto L_57222B;
L_57222B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_572284;
L_572230:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572237u; SPILL(); f_572621(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_572246;
    goto L_57223B;
L_57223B:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x572242u; SPILL(); f_56F4C8(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_572230;
    goto L_572246;
L_572246:
    (void)sub32(TL32((uint32_t)(esi + 0x74u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    if (!f.zf) goto L_572265;
    goto L_57224F;
L_57224F:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x572256u; SPILL(); f_572061(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_57225D;
    goto L_57225B;
L_57225B:
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
L_57225D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x572265u; SPILL(); f_573497(c); RELOAD();
L_572265:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (f.zf) goto L_572282;
    goto L_57226F;
L_57226F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_572282;
    goto L_572276;
L_572276:
    esp -= 4; M32(esp) = 0x57227Bu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x572282u; SPILL(); f_56B9BB(c); RELOAD();
L_572282:
    eax = (uint32_t)(edi);
L_572284:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_572285:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_572288(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572288:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(esi + 0x8u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x572298u; SPILL(); f_573519(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5722A1;
    goto L_57229C;
L_57229C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_572313;
L_5722A1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5722ACu; SPILL(); f_5734DC(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5722C0;
    goto L_5722B0;
L_5722B0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_572312;
L_5722B5:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5722BCu; SPILL(); f_572657(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5722CB;
    goto L_5722C0;
L_5722C0:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5722C7u; SPILL(); f_56F5E8(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5722B5;
    goto L_5722CB;
L_5722CB:
    (void)sub32(TL32((uint32_t)(esi + 0x5Cu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    if (!f.zf) goto L_5722F3;
    goto L_5722D4;
L_5722D4:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5722DBu; SPILL(); f_572077(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_5722EB;
    goto L_5722E8;
L_5722E8:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_5722EB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5722F3u; SPILL(); f_5734B6(c); RELOAD();
L_5722F3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (f.zf) goto L_572310;
    goto L_5722FD;
L_5722FD:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_572310;
    goto L_572304;
L_572304:
    esp -= 4; M32(esp) = 0x572309u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x572310u; SPILL(); f_56B9BB(c); RELOAD();
L_572310:
    eax = (uint32_t)(edi);
L_572312:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_572313:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57234C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_57234C;
L_56EA7A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    fpush(c, 0.0);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    ecx = (uint32_t)(esp);
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EAABu; SPILL(); f_56C655(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EAB6u; SPILL(); f_56C673(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56EADB;
    goto L_56EABF;
L_56EABF:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_56EADB;
    goto L_56EAC4;
L_56EAC4:
    (void)sub8(TL8((uint32_t)(esi + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56EACE;
    goto L_56EACA;
L_56EACA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_56EADD;
L_56EACE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EAD9u; SPILL(); f_56F21D(c); RELOAD();
    goto L_56EADD;
L_56EADB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_56EADD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_56EB4A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    fpush(c, 0.0);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    ecx = (uint32_t)(esp);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EB7Bu; SPILL(); f_56C655(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EB86u; SPILL(); f_56C6EE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56EBAB;
    goto L_56EB8F;
L_56EB8F:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_56EBAB;
    goto L_56EB94;
L_56EB94:
    (void)sub8(TL8((uint32_t)(esi + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56EB9E;
    goto L_56EB9A;
L_56EB9A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_56EBAD;
L_56EB9E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EBA9u; SPILL(); f_56F28B(c); RELOAD();
    goto L_56EBAD;
L_56EBAB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_56EBAD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572316:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57231F;
    goto L_57231C;
L_57231C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_57231F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57232Fu; SPILL(); f_573634(c); RELOAD();
    esp += 4; SPILL(); return;
L_57234C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_572395;
    goto L_572354;
L_572354:
    { jt_ = TL32((uint32_t)(eax*4 + 0x572398u)); goto L_dispatch; }
L_57235B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_57235D:
    esp -= 4; M32(esp) = 0x572362u; SPILL(); f_57268D(c); RELOAD();
    esp += 4; SPILL(); return;
L_572363:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_57235D;
L_572367:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_57235D;
L_57236B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_57236F:
    esp -= 4; M32(esp) = 0x572374u; SPILL(); f_572494(c); RELOAD();
    esp += 4; SPILL(); return;
L_572375:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_572377:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    goto L_57236F;
L_57237B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_57236F;
L_572381:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_572377;
L_572385:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    goto L_57236F;
L_57238B:
    goto L_572434;
L_572390:
    goto L_572316;
L_572395:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_572434:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x57243Eu; SPILL(); f_57271D(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x572446u; SPILL(); f_57216A(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_57245C;
    goto L_57244B;
L_57244B:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_572454;
    goto L_572450;
L_572450:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572454:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_56EB4A;
L_57245C:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_56EA7A;
L_dispatch:
    switch (jt_) { case 0x56EA7Au: goto L_56EA7A; case 0x56EABFu: goto L_56EABF; case 0x56EAC4u: goto L_56EAC4; case 0x56EACAu: goto L_56EACA; case 0x56EACEu: goto L_56EACE; case 0x56EADBu: goto L_56EADB; case 0x56EADDu: goto L_56EADD; case 0x56EB4Au: goto L_56EB4A; case 0x56EB8Fu: goto L_56EB8F; case 0x56EB94u: goto L_56EB94; case 0x56EB9Au: goto L_56EB9A; case 0x56EB9Eu: goto L_56EB9E; case 0x56EBABu: goto L_56EBAB; case 0x56EBADu: goto L_56EBAD; case 0x572316u: goto L_572316; case 0x57231Cu: goto L_57231C; case 0x57231Fu: goto L_57231F; case 0x57234Cu: goto L_57234C; case 0x572354u: goto L_572354; case 0x57235Bu: goto L_57235B; case 0x57235Du: goto L_57235D; case 0x572363u: goto L_572363; case 0x572367u: goto L_572367; case 0x57236Bu: goto L_57236B; case 0x57236Fu: goto L_57236F; case 0x572375u: goto L_572375; case 0x572377u: goto L_572377; case 0x57237Bu: goto L_57237B; case 0x572381u: goto L_572381; case 0x572385u: goto L_572385; case 0x57238Bu: goto L_57238B; case 0x572390u: goto L_572390; case 0x572395u: goto L_572395; case 0x572434u: goto L_572434; case 0x57244Bu: goto L_57244B; case 0x572450u: goto L_572450; case 0x572454u: goto L_572454; case 0x57245Cu: goto L_57245C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5723C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5723C0;
L_56EAE2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    fpush(c, 0.0);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    ecx = (uint32_t)(esp);
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x38u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EB13u; SPILL(); f_56C655(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EB1Eu; SPILL(); f_56C769(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56EB43;
    goto L_56EB27;
L_56EB27:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_56EB43;
    goto L_56EB2C;
L_56EB2C:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56EB36;
    goto L_56EB32;
L_56EB32:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_56EB45;
L_56EB36:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EB41u; SPILL(); f_56F254(c); RELOAD();
    goto L_56EB45;
L_56EB43:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_56EB45:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_56EBB2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    fpush(c, 0.0);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    ecx = (uint32_t)(esp);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x38u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EBE3u; SPILL(); f_56C655(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EBEEu; SPILL(); f_56C7E4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56EC13;
    goto L_56EBF7;
L_56EBF7:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_56EC13;
    goto L_56EBFC;
L_56EBFC:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56EC06;
    goto L_56EC02;
L_56EC02:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_56EC15;
L_56EC06:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56EC11u; SPILL(); f_56F2C8(c); RELOAD();
    goto L_56EC15;
L_56EC13:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_56EC15:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572330:
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_572339;
    goto L_572336;
L_572336:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_572339:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57234Bu; SPILL(); f_5736AB(c); RELOAD();
    esp += 4; SPILL(); return;
L_5723C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_572409;
    goto L_5723C8;
L_5723C8:
    { jt_ = TL32((uint32_t)(eax*4 + 0x57240Cu)); goto L_dispatch; }
L_5723CF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_5723D1:
    esp -= 4; M32(esp) = 0x5723D6u; SPILL(); f_5726D5(c); RELOAD();
    esp += 4; SPILL(); return;
L_5723D7:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_5723D1;
L_5723DB:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_5723D1;
L_5723DF:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_5723E3:
    esp -= 4; M32(esp) = 0x5723E8u; SPILL(); f_5724FA(c); RELOAD();
    esp += 4; SPILL(); return;
L_5723E9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_5723EB:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    goto L_5723E3;
L_5723EF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_5723E3;
L_5723F5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_5723EB;
L_5723F9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    goto L_5723E3;
L_5723FF:
    goto L_572464;
L_572404:
    goto L_572330;
L_572409:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_572464:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x57246Eu; SPILL(); f_57273A(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x572476u; SPILL(); f_5721AB(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_57248C;
    goto L_57247B;
L_57247B:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_572484;
    goto L_572480;
L_572480:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572484:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_56EBB2;
L_57248C:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_56EAE2;
L_dispatch:
    switch (jt_) { case 0x56EAE2u: goto L_56EAE2; case 0x56EB27u: goto L_56EB27; case 0x56EB2Cu: goto L_56EB2C; case 0x56EB32u: goto L_56EB32; case 0x56EB36u: goto L_56EB36; case 0x56EB43u: goto L_56EB43; case 0x56EB45u: goto L_56EB45; case 0x56EBB2u: goto L_56EBB2; case 0x56EBF7u: goto L_56EBF7; case 0x56EBFCu: goto L_56EBFC; case 0x56EC02u: goto L_56EC02; case 0x56EC06u: goto L_56EC06; case 0x56EC13u: goto L_56EC13; case 0x56EC15u: goto L_56EC15; case 0x572330u: goto L_572330; case 0x572336u: goto L_572336; case 0x572339u: goto L_572339; case 0x5723C0u: goto L_5723C0; case 0x5723C8u: goto L_5723C8; case 0x5723CFu: goto L_5723CF; case 0x5723D1u: goto L_5723D1; case 0x5723D7u: goto L_5723D7; case 0x5723DBu: goto L_5723DB; case 0x5723DFu: goto L_5723DF; case 0x5723E3u: goto L_5723E3; case 0x5723E9u: goto L_5723E9; case 0x5723EBu: goto L_5723EB; case 0x5723EFu: goto L_5723EF; case 0x5723F5u: goto L_5723F5; case 0x5723F9u: goto L_5723F9; case 0x5723FFu: goto L_5723FF; case 0x572404u: goto L_572404; case 0x572409u: goto L_572409; case 0x572464u: goto L_572464; case 0x57247Bu: goto L_57247B; case 0x572480u: goto L_572480; case 0x572484u: goto L_572484; case 0x57248Cu: goto L_57248C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_572494(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572494:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x5724A3u; SPILL(); f_57271D(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5724C6u; SPILL(); f_56C655(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5724D1u; SPILL(); f_56E1CA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5724DE;
    goto L_5724DA;
L_5724DA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5724F3;
L_5724DE:
    (void)sub8(TL8((uint32_t)(esi + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5724E8;
    goto L_5724E4;
L_5724E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5724F3;
L_5724E8:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5724F3u; SPILL(); f_573634(c); RELOAD();
L_5724F3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5724FA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5724FA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x572509u; SPILL(); f_57273A(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x38u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57252Cu; SPILL(); f_56C655(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x572537u; SPILL(); f_56E47B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_572544;
    goto L_572540;
L_572540:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_572559;
L_572544:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57254E;
    goto L_57254A;
L_57254A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_572559;
L_57254E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572559u; SPILL(); f_5736AB(c); RELOAD();
L_572559:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5725CB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5725CB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x5725D9u; SPILL(); f_57A56F(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x8000u);
    edx = (uint32_t)(((uint8_t)ebx));
    (void)logic16((uint16_t)(TL16((uint32_t)(eax + edx*2)) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_5725EE;
    goto L_5725EA;
L_5725EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_57261B;
L_5725EE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x8u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5725F9u; SPILL(); f_572061(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x2Du)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_572618;
    goto L_572601;
L_572601:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572609u; SPILL(); f_573497(c); RELOAD();
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x572614u; SPILL(); f_573497(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_57261A;
L_572618:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_57261A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57261B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_572621(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_572621;
L_572560:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x57256Eu; SPILL(); f_572061(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_572579;
    goto L_572575;
L_572575:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_572593;
L_572579:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_57258C;
    goto L_572582;
L_572582:
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x57258Au; SPILL(); f_573497(c); RELOAD();
    goto L_572575;
L_57258C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572593u; SPILL(); f_5725CB(c); RELOAD();
L_572593:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572621:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_572651;
    goto L_57262F;
L_57262F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57264B;
    goto L_572634;
L_572634:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57263D;
    goto L_572639;
L_572639:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_57263B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57263D:
    esp -= 4; M32(esp) = 0x572642u; SPILL(); f_57234C(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57263B;
    goto L_572646;
L_572646:
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x74u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57264B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_572560;
L_572651:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_57271D;
L_57271D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x68u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57272Cu; SPILL(); f_56F1BF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572736u; SPILL(); f_573497(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_572657(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_572657;
L_572596:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x5725A4u; SPILL(); f_572077(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_5725B5;
    goto L_5725B1;
L_5725B1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5725C8;
L_5725B5:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x2Cu)), &f);
    if (f.zf) goto L_5725C6;
    goto L_5725BB;
L_5725BB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x5725C4u; SPILL(); f_5734B6(c); RELOAD();
    goto L_5725B1;
L_5725C6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_5725C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572657:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_572687;
    goto L_572665;
L_572665:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_572681;
    goto L_57266A;
L_57266A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_572673;
    goto L_57266F;
L_57266F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_572671:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572673:
    esp -= 4; M32(esp) = 0x572678u; SPILL(); f_5723C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_572671;
    goto L_57267C;
L_57267C:
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x5Cu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572681:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_572596;
L_572687:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_57273A;
L_57273A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x50u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x572749u; SPILL(); f_56F1EE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x572756u; SPILL(); f_5734B6(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57268D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57268D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_5726A0;
    goto L_57269B;
L_57269B:
    esp -= 4; M32(esp) = 0x5726A0u; SPILL(); f_57271D(c); RELOAD();
L_5726A0:
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x5726A8u; SPILL(); f_57216A(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5726C4;
    goto L_5726AD;
L_5726AD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5726B6;
    goto L_5726B2;
L_5726B2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5726D0;
L_5726B6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5726C2u; SPILL(); f_56EEE7(c); RELOAD();
    goto L_5726D0;
L_5726C4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5726D0u; SPILL(); f_56EC1A(c); RELOAD();
L_5726D0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5726D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5726D5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_5726E8;
    goto L_5726E3;
L_5726E3:
    esp -= 4; M32(esp) = 0x5726E8u; SPILL(); f_57273A(c); RELOAD();
L_5726E8:
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x5726F0u; SPILL(); f_5721AB(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57270C;
    goto L_5726F5;
L_5726F5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5726FE;
    goto L_5726FA;
L_5726FA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_572718;
L_5726FE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x57270Au; SPILL(); f_56F053(c); RELOAD();
    goto L_572718;
L_57270C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572718u; SPILL(); f_56ED7C(c); RELOAD();
L_572718:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57271D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57271D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x68u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57272Cu; SPILL(); f_56F1BF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572736u; SPILL(); f_573497(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57273A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57273A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x50u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x572749u; SPILL(); f_56F1EE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x572756u; SPILL(); f_5734B6(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57275A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57275A:
    esp -= 4; M32(esp) = 0x57275Fu; SPILL(); f_571AEB(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_572773;
    goto L_572763;
L_572763:
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x572770u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_572773:
    esp += 4; SPILL(); return;
}

void f_572774(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572774:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
    TS8((uint32_t)(ecx + 0x18u), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(edx));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57279F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57279F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if (!f.zf) goto L_5727B8;
    goto L_5727AC;
L_5727AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x14u)), &f);
    if (!f.zf) goto L_5727B8;
    goto L_5727B4;
L_5727B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5727C0;
L_5727B8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5727C0:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5727C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5727C4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57288D;
    goto L_5727D9;
L_5727D9:
    if (f.zf) goto L_57287B;
    goto L_5727DF;
L_5727DF:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57281C;
    goto L_5727E4;
L_5727E4:
    if (f.zf) goto L_572919;
    goto L_5727EA;
L_5727EA:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_5728BE;
    goto L_5727F3;
L_5727F3:
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (f.zf) goto L_57283D;
    goto L_5727F8;
L_5727F8:
    (void)sub32(eax, (uint32_t)0x44u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5728E7;
    goto L_572801;
L_572801:
    (void)sub32(eax, (uint32_t)0x47u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5728BE;
    goto L_57280A;
L_57280A:
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (!f.zf) goto L_5728E7;
    goto L_572813;
L_572813:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x2u));
    goto L_572882;
L_57281C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_5728CE;
    goto L_572825;
L_572825:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_572861;
    goto L_57282A;
L_57282A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_5728BE;
    goto L_572833;
L_572833:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5728E7;
    goto L_57283D;
L_57283D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_572852;
    goto L_572848;
L_572848:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
L_572852:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572859u; SPILL(); f_5732BA(c); RELOAD();
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    goto L_572927;
L_572861:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572868u; SPILL(); f_5732BA(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_573048;
L_57287B:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x3u));
L_572882:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_57292A;
L_57288D:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5728D7;
    goto L_572892;
L_572892:
    if (f.zf) goto L_5728C7;
    goto L_572894;
L_572894:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5728BE;
    goto L_572899;
L_572899:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_572813;
    goto L_5728A2;
L_5728A2:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_5728B5;
    goto L_5728A7;
L_5728A7:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_5728E7;
    goto L_5728AC;
L_5728AC:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x4u));
    goto L_572882;
L_5728B5:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x9u));
    goto L_572882;
L_5728BE:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x7u));
    goto L_572882;
L_5728C7:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x9u));
L_5728CE:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x6u));
    goto L_572882;
L_5728D7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_572919;
    goto L_5728DC;
L_5728DC:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57290D;
    goto L_5728E2;
L_5728E2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_5728CE;
    goto L_5728E7;
L_5728E7:
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x16u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ebx)));
    TS8((uint32_t)(esi + 0x16u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x24u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    goto L_57292C;
L_57290D:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x5u));
    goto L_572882;
L_572919:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572920u; SPILL(); f_5732BA(c); RELOAD();
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x1u));
L_572927:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_57292A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_57292C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_573048:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    edx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_573089;
    goto L_573062;
L_573062:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0xCu));
L_573069:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x24u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x16u), (uint8_t)(((uint8_t)eax)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_57314A;
L_573089:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(edx);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x5Eu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_5730A5;
    goto L_5730A1;
L_5730A1:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_5730A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_5730B5;
    goto L_5730AD;
L_5730AD:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x37u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x37u)) | (uint8_t)0x20u), &f)));
L_5730B5:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x5Du, &f);
    if (f.zf) goto L_573123;
    goto L_5730BD;
L_5730BD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_5730BE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_57311F;
    goto L_5730C7;
L_5730C7:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_573109;
    goto L_5730CC;
L_5730CC:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_573109;
    goto L_5730D0;
L_5730D0:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(eax + 0x1u))) << 8);
    (void)sub8(((uint8_t)(ebx >> 8)), (uint8_t)0x5Du, &f);
    if (f.zf) goto L_573109;
    goto L_5730D8;
L_5730D8:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)ebx), ((uint8_t)(ebx >> 8)), &f);
    if ((f.cf || f.zf)) goto L_5730E5;
    goto L_5730DF;
L_5730DF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ebx >> 8)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
L_5730E5:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(inc8(((uint8_t)(ebx >> 8)), &f)) << 8);
    TS8((uint32_t)(ebp + 0xFFFFFFFBu), (uint8_t)(((uint8_t)ebx)));
    (void)sub8(((uint8_t)ebx), ((uint8_t)(ebx >> 8)), &f);
    if (f.zf) goto L_573114;
    goto L_5730EE;
L_5730EE:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_5730F1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFBu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5730FBu; SPILL(); f_57325F(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ebx), &f));
    TS8((uint32_t)(ebp + 0xFFFFFFFBu), (uint8_t)(((uint8_t)ebx)));
    (void)sub8(((uint8_t)ebx), ((uint8_t)(ebx >> 8)), &f);
    if (!f.zf) goto L_5730F1;
    goto L_573104;
L_573104:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_573111;
L_573109:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x573111u; SPILL(); f_57325F(c); RELOAD();
L_573111:
    edx = (uint32_t)((uint32_t)(esi + 0x2Cu));
L_573114:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_5730BE;
    goto L_57311F;
L_57311F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFFu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_573123:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_57313A;
    goto L_57312C;
L_57312C:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x16u));
    goto L_573069;
L_57313A:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_573145;
    goto L_57313E;
L_57313E:
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x573145u; SPILL(); f_572091(c); RELOAD();
L_573145:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_57314A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57292F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57292F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5729F5;
    goto L_572943;
L_572943:
    if (f.zf) goto L_5729E3;
    goto L_572949;
L_572949:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_572986;
    goto L_57294E;
L_57294E:
    if (f.zf) goto L_572A65;
    goto L_572954;
L_572954:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_572A26;
    goto L_57295D;
L_57295D:
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (f.zf) goto L_5729A7;
    goto L_572962;
L_572962:
    (void)sub32(eax, (uint32_t)0x44u, &f);
    if ((f.zf || f.sf != f.of)) goto L_572A4F;
    goto L_57296B;
L_57296B:
    (void)sub32(eax, (uint32_t)0x47u, &f);
    if ((f.zf || f.sf != f.of)) goto L_572A26;
    goto L_572974;
L_572974:
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (!f.zf) goto L_572A4F;
    goto L_57297D;
L_57297D:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x2u));
    goto L_5729EA;
L_572986:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_572A36;
    goto L_57298F;
L_57298F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_5729C9;
    goto L_572994;
L_572994:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_572A26;
    goto L_57299D;
L_57299D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_572A4F;
    goto L_5729A7;
L_5729A7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x24u))), &f));
    if (!f.zf) goto L_5729B9;
    goto L_5729AF;
L_5729AF:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x24u)) & eax), &f)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x1u));
L_5729B9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5729C0u; SPILL(); f_5732DA(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x30u)) & (uint32_t)0x0u), &f)));
    goto L_572A73;
L_5729C9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5729D0u; SPILL(); f_5732DA(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x2u, &f)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_57314F;
L_5729E3:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x3u));
L_5729EA:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_572A77;
L_5729F5:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_572A3F;
    goto L_5729FA;
L_5729FA:
    if (f.zf) goto L_572A2F;
    goto L_5729FC;
L_5729FC:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_572A26;
    goto L_572A01;
L_572A01:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_57297D;
    goto L_572A0A;
L_572A0A:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_572A1D;
    goto L_572A0F;
L_572A0F:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_572A4F;
    goto L_572A14;
L_572A14:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x4u));
    goto L_5729EA;
L_572A1D:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x9u));
    goto L_5729EA;
L_572A26:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x7u));
    goto L_5729EA;
L_572A2F:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x9u));
L_572A36:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x6u));
    goto L_5729EA;
L_572A3F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_572A65;
    goto L_572A44;
L_572A44:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_572A5C;
    goto L_572A4A;
L_572A4A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_572A36;
    goto L_572A4F;
L_572A4F:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572A58u; SPILL(); f_572774(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572A5C:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x5u));
    goto L_5729EA;
L_572A65:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572A6Cu; SPILL(); f_5732DA(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x1u));
L_572A73:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x2u, &f)));
L_572A77:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57314F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(esi));
    edi = (uint32_t)((uint32_t)(esi + 0x34u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x573168u; SPILL(); f_571AEB(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57317C;
    goto L_57316C;
L_57316C:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x573175u; SPILL(); f_572774(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_573259;
L_57317C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x573184u; SPILL(); f_57275A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x5Eu, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_57319B;
    goto L_573195;
L_573195:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_57319B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_5731B7;
    goto L_5731A6;
L_5731A6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5731B4u; SPILL(); f_57328A(c); RELOAD();
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5731B7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edx));
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_573231;
    goto L_5731C2;
L_5731C2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_57322E;
    goto L_5731CD;
L_5731CD:
    (void)sub32(ecx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_573214;
    goto L_5731D2;
L_5731D2:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_573214;
    goto L_5731D6;
L_5731D6:
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_573214;
    goto L_5731E2;
L_5731E2:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFEu)));
    ebx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if ((f.cf || f.zf)) goto L_5731F3;
    goto L_5731ED;
L_5731ED:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
L_5731F3:
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_57321C;
    goto L_5731FF;
L_5731FF:
    esi = (uint32_t)(eax);
L_573201:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x573209u; SPILL(); f_57328A(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_573201;
    goto L_57320F;
L_57320F:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_57321C;
L_573214:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x57321Cu; SPILL(); f_57328A(c); RELOAD();
L_57321C:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_5731C2;
    goto L_57322E;
L_57322E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_573231:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_573247;
    goto L_57323A;
L_57323A:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x573243u; SPILL(); f_572774(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_573258;
L_573247:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_573252;
    goto L_57324B;
L_57324B:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x573252u; SPILL(); f_5720AF(c); RELOAD();
L_573252:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x2u, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_573258:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_573259:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_572A7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572A7B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_572A8E;
    goto L_572A84;
L_572A84:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS8((uint32_t)(ecx + 0x18u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_572A8E:
    esp += 4; SPILL(); return;
}

void f_572A8F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572A8F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFD0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_572AAC;
    goto L_572AA4;
L_572AA4:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    goto L_572ACD;
L_572AAC:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Fu));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_572ABB;
    goto L_572AB3;
L_572AB3:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFA9u, &f));
    goto L_572ACD;
L_572ABB:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_572ACA;
    goto L_572AC2;
L_572AC2:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
    goto L_572ACD;
L_572ACA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_572ACD:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_572AD6;
    goto L_572AD2;
L_572AD2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_572B29;
L_572AD6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x572AE8u; SPILL(); f_574C86(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (f.zf) goto L_572B06;
    goto L_572AF1;
L_572AF1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (f.zf) goto L_572B06;
    goto L_572AF9;
L_572AF9:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    goto L_572B28;
L_572B06:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ebx)));
    TS8((uint32_t)(esi + 0x16u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x24u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x16u));
L_572B28:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_572B29:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_572B2E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572B2E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572B4A;
L_572B4A:
    (void)sub32(edx, (uint32_t)0x3Au, &f);
    if (!f.cf) goto L_572B58;
    goto L_572B4F;
L_572B4F:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    goto L_572CE2;
L_572B58:
    edi = (uint32_t)((uint32_t)0xFF10u);
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_572CD1;
    goto L_572B66;
L_572B66:
    edi = (uint32_t)((uint32_t)0x660u);
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572B74;
L_572B74:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572B7C;
L_572B7C:
    edi = (uint32_t)((uint32_t)0x6F0u);
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572B8A;
L_572B8A:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572B92;
L_572B92:
    edi = (uint32_t)((uint32_t)0x966u);
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572BA0;
L_572BA0:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572BA8;
L_572BA8:
    edi = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572BB4;
L_572BB4:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572BBC;
L_572BBC:
    edi = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572BC8;
L_572BC8:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572BD4;
L_572BD4:
    edi = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572BE0;
L_572BE0:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572BEC;
L_572BEC:
    edi = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572BF8;
L_572BF8:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572C04;
L_572C04:
    edi = (uint32_t)((uint32_t)0xC66u);
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572C12;
L_572C12:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572C1E;
L_572C1E:
    edi = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572C2A;
L_572C2A:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572C36;
L_572C36:
    edi = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572C42;
L_572C42:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572C4E;
L_572C4E:
    edi = (uint32_t)((uint32_t)0xE50u);
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572C5C;
L_572C5C:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572C68;
L_572C68:
    edi = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572C70;
L_572C70:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572C7C;
L_572C7C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572C84;
L_572C84:
    eax = (uint32_t)(add32(eax, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572C90;
L_572C90:
    edi = (uint32_t)((uint32_t)0x1040u);
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572C9A;
L_572C9A:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572CA6;
L_572CA6:
    edi = (uint32_t)((uint32_t)0x17E0u);
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572CB0;
L_572CB0:
    eax = (uint32_t)((uint32_t)(edi + 0xAu));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572CBC;
L_572CBC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x30u, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (f.cf) goto L_572CE7;
    goto L_572CC4;
L_572CC4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_572CE7;
    goto L_572CCC;
L_572CCC:
    goto L_572B4F;
L_572CD1:
    eax = (uint32_t)((uint32_t)0xFF1Au);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.cf) goto L_572B4F;
    goto L_572CDF;
L_572CDF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_572CE2:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_572D14;
    goto L_572CE7;
L_572CE7:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((!f.cf && !f.zf)) goto L_572CF7;
    goto L_572CF2;
L_572CF2:
    (void)sub32(edx, (uint32_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_572CFF;
    goto L_572CF7;
L_572CF7:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_572D11;
    goto L_572CFF;
L_572CFF:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE0u));
    if ((f.cf || f.zf)) goto L_572D0C;
    goto L_572D0A;
L_572D0A:
    eax = (uint32_t)(edx);
L_572D0C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
    goto L_572D14;
L_572D11:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_572D14:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_572D1D;
    goto L_572D19;
L_572D19:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_572D54;
L_572D1D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x572D2Du; SPILL(); f_574CDE(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (f.zf) goto L_572D49;
    goto L_572D36;
L_572D36:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (f.zf) goto L_572D49;
    goto L_572D3E;
L_572D3E:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    goto L_572D19;
L_572D49:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x572D52u; SPILL(); f_572774(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_572D54:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_572D5A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572D5A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    (void)sub32(edx, (uint32_t)0x6Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_572E2E;
    goto L_572D6A;
L_572D6A:
    if (f.zf) goto L_572E21;
    goto L_572D70;
L_572D70:
    (void)sub32(edx, (uint32_t)0x49u, &f);
    if (f.zf) goto L_572DC5;
    goto L_572D75;
L_572D75:
    (void)sub32(edx, (uint32_t)0x4Cu, &f);
    if (f.zf) goto L_572DB8;
    goto L_572D7A;
L_572D7A:
    (void)sub32(edx, (uint32_t)0x54u, &f);
    if (f.zf) goto L_572DAB;
    goto L_572D7F;
L_572D7F:
    (void)sub32(edx, (uint32_t)0x68u, &f);
    if (!f.zf) goto L_572E78;
    goto L_572D88;
L_572D88:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x68u, &f);
    if (!f.zf) goto L_572D9F;
    goto L_572D90;
L_572D90:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572D9F:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x2u));
    goto L_572E75;
L_572DAB:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572DB8:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x8u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572DC5:
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_572DE4;
    goto L_572DCF;
L_572DCF:
    (void)sub8(TL8((uint32_t)(eax + 0x2u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_572DE4;
    goto L_572DD5;
L_572DD5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_572DDB:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x9u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572DE4:
    (void)sub8(((uint8_t)edx), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_572DFE;
    goto L_572DE9;
L_572DE9:
    (void)sub8(TL8((uint32_t)(eax + 0x2u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_572DFE;
    goto L_572DEF;
L_572DEF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572DFE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x64u, &f);
    if (f.zf) goto L_572E1C;
    goto L_572E03;
L_572E03:
    (void)sub8(((uint8_t)edx), (uint8_t)0x69u, &f);
    if (f.zf) goto L_572E1C;
    goto L_572E08;
L_572E08:
    (void)sub8(((uint8_t)edx), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_572E1C;
    goto L_572E0D;
L_572E0D:
    (void)sub8(((uint8_t)edx), (uint8_t)0x75u, &f);
    if (f.zf) goto L_572E1C;
    goto L_572E12;
L_572E12:
    (void)sub8(((uint8_t)edx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_572E1C;
    goto L_572E17;
L_572E17:
    (void)sub8(((uint8_t)edx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_572E78;
    goto L_572E1C;
L_572E1C:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    goto L_572DDB;
L_572E21:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572E2E:
    (void)sub32(edx, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_572E57;
    goto L_572E33;
L_572E33:
    (void)sub32(edx, (uint32_t)0x74u, &f);
    if (f.zf) goto L_572E4A;
    goto L_572E38;
L_572E38:
    (void)sub32(edx, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_572E78;
    goto L_572E3D;
L_572E3D:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572E4A:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572E57:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_572E6E;
    goto L_572E5F;
L_572E5F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572E6E:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x3u));
L_572E75:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
L_572E78:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_572E7A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572E7A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)sub32(edx, (uint32_t)0x6Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_572F59;
    goto L_572E8A;
L_572E8A:
    if (f.zf) goto L_572F4A;
    goto L_572E90;
L_572E90:
    (void)sub32(edx, (uint32_t)0x49u, &f);
    if (f.zf) goto L_572EEB;
    goto L_572E95;
L_572E95:
    (void)sub32(edx, (uint32_t)0x4Cu, &f);
    if (f.zf) goto L_572EDC;
    goto L_572E9A;
L_572E9A:
    (void)sub32(edx, (uint32_t)0x54u, &f);
    if (f.zf) goto L_572ECD;
    goto L_572E9F;
L_572E9F:
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_572FA9;
    goto L_572EAA;
L_572EAA:
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_572EC1;
    goto L_572EB2;
L_572EB2:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572EC1:
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x2u));
    goto L_572FA6;
L_572ECD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572EDC:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x8u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572EEB:
    esi = (uint32_t)((uint32_t)(eax + 0x2u));
    edx = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(edx, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_572F0C;
    goto L_572EF6;
L_572EF6:
    (void)sub16(TL16((uint32_t)(eax + 0x4u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_572F0C;
    goto L_572EFD;
L_572EFD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_572F03:
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x9u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572F0C:
    (void)sub32(edx, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_572F27;
    goto L_572F11;
L_572F11:
    (void)sub16(TL16((uint32_t)(eax + 0x4u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_572F27;
    goto L_572F18;
L_572F18:
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572F27:
    (void)sub32(edx, (uint32_t)0x64u, &f);
    if (f.zf) goto L_572F45;
    goto L_572F2C;
L_572F2C:
    (void)sub32(edx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_572F45;
    goto L_572F31;
L_572F31:
    (void)sub32(edx, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_572F45;
    goto L_572F36;
L_572F36:
    (void)sub32(edx, (uint32_t)0x75u, &f);
    if (f.zf) goto L_572F45;
    goto L_572F3B;
L_572F3B:
    (void)sub32(edx, (uint32_t)0x78u, &f);
    if (f.zf) goto L_572F45;
    goto L_572F40;
L_572F40:
    (void)sub32(edx, (uint32_t)0x58u, &f);
    if (!f.zf) goto L_572FA9;
    goto L_572F45;
L_572F45:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    goto L_572F03;
L_572F4A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572F59:
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_572F88;
    goto L_572F60;
L_572F60:
    (void)sub32(edx, (uint32_t)0x74u, &f);
    if (f.zf) goto L_572F79;
    goto L_572F65;
L_572F65:
    (void)sub32(edx, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_572FA9;
    goto L_572F6A;
L_572F6A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572F79:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572F88:
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_572F9F;
    goto L_572F90;
L_572F90:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_572F9F:
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x3u));
L_572FA6:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
L_572FA9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_572FAB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_572FAB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x572FB5u; SPILL(); f_57A56F(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x8000u);
    (void)logic16((uint16_t)(TL16((uint32_t)(eax + edx*2)) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_572FFA;
    goto L_572FC4;
L_572FC4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_572FF3;
    goto L_572FCD;
L_572FCD:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x2Au));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x16u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x24u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_572FFC;
L_572FF3:
    eax = (uint32_t)(inc32(eax, &f));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_572FFA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_572FFC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_573000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573000:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_573011;
    goto L_573009;
L_573009:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    goto L_573019;
L_573011:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if (f.zf) goto L_573019;
    goto L_573015;
L_573015:
    (void)sub8(((uint8_t)eax), (uint8_t)0x53u, &f);
    if (!f.zf) goto L_57301D;
    goto L_573019;
L_573019:
    TS8((uint32_t)(ecx + 0x24u), (uint8_t)((uint8_t)0x1u));
L_57301D:
    esp += 4; SPILL(); return;
}

void f_57301E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57301E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_573036;
    goto L_57302E;
L_57302E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_573042;
L_573036:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x57303Eu; SPILL(); f_5732FA(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_573046;
    goto L_573042;
L_573042:
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x1u));
L_573046:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57325F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57325F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000007u), &f));
    if (!f.sf) goto L_57327F;
    goto L_57327A;
L_57327A:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFF8u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_57327F:
    f.cf = (eax >> (esi & 31)) & 1;
    eax = (uint32_t)(eax | (1u << (esi & 31)));
    TS8((uint32_t)(edx + ecx), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57328A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57328A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x573299u; SPILL(); f_571AEB(c); RELOAD();
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000007u), &f));
    if (!f.sf) goto L_5732B0;
    goto L_5732AB;
L_5732AB:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFF8u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_5732B0:
    f.cf = (eax >> (esi & 31)) & 1;
    eax = (uint32_t)(eax | (1u << (esi & 31)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5732BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5732BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_5732C6;
    goto L_5732C2;
L_5732C2:
    TS8((uint32_t)(ecx + 0x24u), (uint8_t)((uint8_t)0x0u));
L_5732C6:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_5732D5;
    goto L_5732CB;
L_5732CB:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_5732D5;
    goto L_5732D0;
L_5732D0:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_5732D9;
    goto L_5732D5;
L_5732D5:
    TS8((uint32_t)(ecx + 0x24u), (uint8_t)((uint8_t)0x1u));
L_5732D9:
    esp += 4; SPILL(); return;
}

void f_5732DA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5732DA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_5732E6;
    goto L_5732E2;
L_5732E2:
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x0u));
L_5732E6:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_5732F5;
    goto L_5732EB;
L_5732EB:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_5732F5;
    goto L_5732F0;
L_5732F0:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_5732F9;
    goto L_5732F5;
L_5732F5:
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
L_5732F9:
    esp += 4; SPILL(); return;
}

void f_5732FA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5732FA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x43u, &f);
    if (f.zf) goto L_573327;
    goto L_573306;
L_573306:
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x53u, &f);
    if (f.zf) goto L_573327;
    goto L_57330D;
L_57330D:
    (void)sub32(TL32((uint32_t)(ecx + 0x28u)), (uint32_t)0xBu, &f);
    if (!f.zf) goto L_573317;
    goto L_573313;
L_573313:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_573329;
L_573317:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_573323;
    goto L_573322;
L_573322:
    ecx = (uint32_t)(inc32(ecx, &f));
L_573323:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    goto L_573329;
L_573327:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_573329:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57332D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57332D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000007u), &f));
    if (!f.sf) goto L_573348;
    goto L_573343;
L_573343:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_573348:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + esi)) & ((uint8_t)eax)), &f);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57335E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57335E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x57336Eu; SPILL(); f_571AEB(c); RELOAD();
    esi = (uint32_t)(edi);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80000007u), &f));
    if (!f.sf) goto L_573380;
    goto L_57337B;
L_57337B:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFF8u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_573380:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi)) & ((uint8_t)edx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_573396(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573396:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5733B4;
    goto L_5733A2;
L_5733A2:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_5733B0;
    goto L_5733A7;
L_5733A7:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_5733B0;
    goto L_5733AC;
L_5733AC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5733B0:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_5733B6;
L_5733B4:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
L_5733B6:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5733B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5733B9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((!f.cf && !f.zf)) goto L_5733DF;
    goto L_5733C6;
L_5733C6:
    { jt_ = TL32((uint32_t)(eax*4 + 0x5733E5u)); goto L_dispatch; }
L_5733CD:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
L_5733CF:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5733D2:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5733D7:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_5733CF;
L_5733DB:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_5733CF;
L_5733DF:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x5733B9u: goto L_5733B9; case 0x5733C6u: goto L_5733C6; case 0x5733CDu: goto L_5733CD; case 0x5733CFu: goto L_5733CF; case 0x5733D2u: goto L_5733D2; case 0x5733D7u: goto L_5733D7; case 0x5733DBu: goto L_5733DB; case 0x5733DFu: goto L_5733DF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_573411(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573411:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0xFFFFFFFFu, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(adc32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    if (f.zf) goto L_573437;
    goto L_57342B;
L_57342B:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), esi, &f);
    if ((!f.cf && !f.zf)) goto L_57344D;
    goto L_573430;
L_573430:
    if (f.cf) goto L_573437;
    goto L_573432;
L_573432:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), edx, &f);
    if ((!f.cf && !f.zf)) goto L_57344D;
    goto L_573437;
L_573437:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57344D;
    goto L_57343E;
L_57343E:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_57344D;
    goto L_573442;
L_573442:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57344Du; SPILL(); f_573497(c); RELOAD();
L_57344D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_573452(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573452:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0xFFFFFFFFu, &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(adc32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    if (f.zf) goto L_573478;
    goto L_57346C;
L_57346C:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), esi, &f);
    if ((!f.cf && !f.zf)) goto L_573492;
    goto L_573471;
L_573471:
    if (f.cf) goto L_573478;
    goto L_573473;
L_573473:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), edx, &f);
    if ((!f.cf && !f.zf)) goto L_573492;
    goto L_573478;
L_573478:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_573492;
    goto L_573480;
L_573480:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_573492;
    goto L_57348A;
L_57348A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x573492u; SPILL(); f_5734B6(c); RELOAD();
L_573492:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_573497(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573497:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (f.zf) goto L_5734B2;
    goto L_5734A3;
L_5734A3:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_5734AE;
    goto L_5734A8;
L_5734A8:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5734B2;
    goto L_5734AE;
L_5734AE:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_5734B2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5734B6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5734B6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (f.zf) goto L_5734D8;
    goto L_5734C2;
L_5734C2:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_5734D2;
    goto L_5734C7;
L_5734C7:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_5734D8;
    goto L_5734D2;
L_5734D2:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_5734D8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5734DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5734DC:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5734F5;
    goto L_5734E2;
L_5734E2:
    esp -= 4; M32(esp) = 0x5734E7u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5734F2u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_5734F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_5734F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5734F8:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_573510;
    goto L_5734FD;
L_5734FD:
    esp -= 4; M32(esp) = 0x573502u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57350Du; SPILL(); f_56B9BB(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_573510:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5734FD;
    goto L_573516;
L_573516:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_573519(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573519:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_573533;
    goto L_573520;
L_573520:
    esp -= 4; M32(esp) = 0x573525u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x573530u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_573533:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((!f.cf && !f.zf)) goto L_573520;
    goto L_573538;
L_573538:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_57353B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57353B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x573555u; SPILL(); f_57A56F(c); RELOAD();
    edx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)((uint32_t)0x8000u);
    (void)logic16((uint16_t)(TL16((uint32_t)(eax + edx*2)) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_57356E;
    goto L_573563;
L_573563:
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x57356Bu; SPILL(); f_572061(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
L_57356E:
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57358Bu; SPILL(); f_57BC8F(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)((uint16_t)(int8_t)((uint8_t)ebx));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(eax), (uint32_t)(dec32(TL32((uint32_t)(eax)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_5735AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5735AC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    if (!f.zf) goto L_5735F2;
    goto L_5735C6;
L_5735C6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5735D3u; SPILL(); f_57BEC4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5735E6;
    goto L_5735DA;
L_5735DA:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_573629;
    goto L_5735DF;
L_5735DF:
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (!f.zf) goto L_57361E;
    goto L_5735E4;
L_5735E4:
    goto L_573629;
L_5735E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), ecx, &f)));
    TS32((uint32_t)(eax), (uint32_t)(sub32(TL32((uint32_t)(eax)), ecx, &f)));
    goto L_57361E;
L_5735F2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x573602u; SPILL(); f_57BEC4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (!f.zf) goto L_573613;
    goto L_57360A;
L_57360A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_573620;
L_573613:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_57361E;
    goto L_57361A;
L_57361A:
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    TS32((uint32_t)(esi), (uint32_t)(sub32(TL32((uint32_t)(esi)), eax, &f)));
L_57361E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_573620:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_573629:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x573633u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x573633u);
    { SPILL(); f_573634(c); return; }
}

void f_573634(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573634:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(ecx + 0x6Cu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x6Cu)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57365C;
    goto L_573648;
L_573648:
    esp -= 4; M32(esp) = 0x57364Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x573658u; SPILL(); f_56B9BB(c); RELOAD();
L_573658:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5736A6;
L_57365C:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_573665;
    goto L_573662;
L_573662:
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x70u)), &f)));
L_573665:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0x57366Du; SPILL(); f_57216A(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57369F;
    goto L_573672;
L_573672:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_573696;
    goto L_573677;
L_573677:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57368F;
    goto L_57367D;
L_57367D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (!f.zf) goto L_573658;
    goto L_573682;
L_573682:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_5736A4;
L_57368F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_5736A4;
L_573696:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_5736A4;
L_57369F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_5736A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_5736A6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_5736AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5736AB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(ecx + 0x54u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x54u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5736D3;
    goto L_5736BF;
L_5736BF:
    esp -= 4; M32(esp) = 0x5736C4u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5736CFu; SPILL(); f_56B9BB(c); RELOAD();
L_5736CF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_57371D;
L_5736D3:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5736DC;
    goto L_5736D9;
L_5736D9:
    TS32((uint32_t)(ecx + 0x58u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x58u)), &f)));
L_5736DC:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0x5736E4u; SPILL(); f_5721AB(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_573716;
    goto L_5736E9;
L_5736E9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57370D;
    goto L_5736EE;
L_5736EE:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_573706;
    goto L_5736F4;
L_5736F4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (!f.zf) goto L_5736CF;
    goto L_5736F9;
L_5736F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_57371B;
L_573706:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_57371B;
L_57370D:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_57371B;
L_573716:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_57371B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_57371D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_573722(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573722:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x573741u; SPILL(); f_56C418(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_573746(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573746:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x573765u; SPILL(); f_56C4D7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57376A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57376A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57378E;
    goto L_573781;
L_573781:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5738DC;
    goto L_57378B;
L_57378B:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
L_57378E:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (!f.zf) goto L_5737AB;
    goto L_573793;
L_573793:
    esp -= 4; M32(esp) = 0x573798u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5737A3u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5738DC;
L_5737AB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x5737B6u; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_573889;
    goto L_5737C1;
L_5737C1:
    (void)sub32(TL32((uint32_t)(eax + 0xA8u)), esi, &f);
    if (!f.zf) goto L_5737F2;
    goto L_5737C9;
L_5737C9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5738CA;
    goto L_5737D1;
L_5737D1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_5737D4:
    eax = (uint32_t)(TL8((uint32_t)(esi + ecx)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(esi + ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5738CA;
    goto L_5737E5;
L_5737E5:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_5737D4;
    goto L_5737ED;
L_5737ED:
    goto L_5738CA;
L_5737F2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x573806u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5738C7;
    goto L_57380E;
L_57380E:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x573814u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_573873;
    goto L_573819;
L_573819:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57385B;
    goto L_573827;
L_573827:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_573858;
    goto L_573831;
L_573831:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57383Eu; SPILL(); f_57A595(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57384D;
    goto L_573847;
L_573847:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_573873;
    goto L_57384D;
L_57384D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_573827;
    goto L_573858;
L_573858:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_57385B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x57386Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_573885;
    goto L_573873;
L_573873:
    esp -= 4; M32(esp) = 0x573878u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    goto L_5738CA;
L_573885:
    esi = (uint32_t)(eax);
    goto L_5738CA;
L_573889:
    (void)sub32(TL32((uint32_t)(eax + 0xA8u)), esi, &f);
    if (!f.zf) goto L_5738A2;
    goto L_573891;
L_573891:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
L_573897:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_573897;
    goto L_57389E;
L_57389E:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    goto L_5738CA;
L_5738A2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x5738B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5738C7;
    goto L_5738BA;
L_5738BA:
    esp -= 4; M32(esp) = 0x5738BFu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    goto L_5738CA;
L_5738C7:
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
L_5738CA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5738DA;
    goto L_5738D0;
L_5738D0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_5738DA:
    eax = (uint32_t)(esi);
L_5738DC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5738E3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5738E3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_573900;
    goto L_5738FA;
L_5738FA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57391D;
    goto L_5738FE;
L_5738FE:
    goto L_573904;
L_573900:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_573918;
    goto L_573904;
L_573904:
    esp -= 4; M32(esp) = 0x573909u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x573913u; SPILL(); f_56B9BB(c); RELOAD();
    goto L_5739BD;
L_573918:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
L_57391D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_573926;
    goto L_573924;
L_573924:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_573926:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x573931u; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    if ((!f.cf && !f.zf)) goto L_57393B;
    goto L_573938;
L_573938:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_57393B:
    (void)sub32(eax, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_57394B;
    goto L_573942;
L_573942:
    esp -= 4; M32(esp) = 0x573947u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    goto L_57398E;
L_57394B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x573959u; SPILL(); f_57376A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_573973;
    goto L_573961;
L_573961:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57396A;
    goto L_573965;
L_573965:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
L_57396A:
    esp -= 4; M32(esp) = 0x57396Fu; SPILL(); f_578102(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_5739AD;
L_573973:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5739A4;
    goto L_573978;
L_573978:
    (void)sub32(eax, ebx, &f);
    if ((f.cf || f.zf)) goto L_57399D;
    goto L_57397C;
L_57397C:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_573998;
    goto L_573982;
L_573982:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x57398Cu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
L_57398E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x573996u; SPILL(); f_56B9BB(c); RELOAD();
    goto L_5739AD;
L_573998:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57399D:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + eax*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
L_5739A4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5739AD;
    goto L_5739AB;
L_5739AB:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_5739AD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5739BD;
    goto L_5739B3;
L_5739B3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_5739BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5739C6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5739C6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5739DB;
    goto L_5739D4;
L_5739D4:
    { uint32_t v_ = 0x659490u; esp -= 4; M32(esp) = v_; }
    goto L_5739DD;
L_5739DB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_5739DD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5739EBu; SPILL(); f_57376A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5739F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5739F0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x573A0Bu; SPILL(); f_5738E3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_573A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573A10:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_573A20;
    goto L_573A1C;
L_573A1C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_573A20:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_573A3F;
    goto L_573A24;
L_573A24:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    if (f.zf) goto L_573A32;
    goto L_573A29;
L_573A29:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x80000000u, &f);
    if ((!f.cf && !f.zf)) goto L_573A1C;
    goto L_573A32;
L_573A32:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_573A3F;
    goto L_573A36;
L_573A36:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_573A1C;
    goto L_573A3F;
L_573A3F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_573A43(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573A43:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_573A5C;
    goto L_573A5A;
L_573A5A:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_573A5C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_573A5E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573A5E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x573A70u; SPILL(); f_56B1A3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_573A95;
    goto L_573A74;
L_573A74:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_573AAB;
    goto L_573A7B;
L_573A7B:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_573A85;
    goto L_573A80;
L_573A80:
    (void)sub32(edi, (uint32_t)0x24u, &f);
    if ((f.zf || f.sf != f.of)) goto L_573AAB;
    goto L_573A85;
L_573A85:
    esp -= 4; M32(esp) = 0x573A8Au; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x573A95u; SPILL(); f_56B9BB(c); RELOAD();
L_573A95:
    ebx = (uint32_t)(logic32(0, &f));
L_573A97:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_573AA3;
    goto L_573A9E;
L_573A9E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
L_573AA3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_573AAB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x573AB7u; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_573AC7;
L_573AC4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_573AC7:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x573ADFu; SPILL(); f_568516(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_573AC4;
    goto L_573AE6;
L_573AE6:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_573AFC;
    goto L_573AF4;
L_573AF4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_573B01;
L_573AFC:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_573B0F;
    goto L_573B01;
L_573B01:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    goto L_573B12;
L_573B0F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_573B12:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_573B1B;
    goto L_573B16;
L_573B16:
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_573B93;
    goto L_573B1B;
L_573B1B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x30u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_573B2B;
    goto L_573B23;
L_573B23:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    goto L_573B4E;
L_573B2B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x61u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_573B3B;
    goto L_573B33;
L_573B33:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFA9u, &f));
    goto L_573B4E;
L_573B3B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x41u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_573B4B;
    goto L_573B43;
L_573B43:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
    goto L_573B4E;
L_573B4B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_573B4E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_573B5B;
    goto L_573B52;
L_573B52:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_573B93;
    goto L_573B56;
L_573B56:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_573B93;
L_573B5B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_573B83;
    goto L_573B68;
L_573B68:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_573B83;
    goto L_573B6C;
L_573B6C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_573B73;
    goto L_573B70;
L_573B70:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_573B73:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x573B7Eu; SPILL(); f_574C06(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_573B93;
L_573B83:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_573B8A;
    goto L_573B87;
L_573B87:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_573B8A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
L_573B93:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_573BA3:
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFD0u));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_573BB3;
    goto L_573BAB;
L_573BAB:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFD0u, &f));
    goto L_573BD6;
L_573BB3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x61u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_573BC3;
    goto L_573BBB;
L_573BBB:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFA9u, &f));
    goto L_573BD6;
L_573BC3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x41u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_573BD3;
    goto L_573BCB;
L_573BCB:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFC9u, &f));
    goto L_573BD6;
L_573BD3:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_573BD6:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_573C0B;
    goto L_573BDB;
L_573BDB:
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_573C0B;
    goto L_573BDF;
L_573BDF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_573BF8;
    goto L_573BEC;
L_573BEC:
    if (!f.zf) goto L_573BF3;
    goto L_573BEE;
L_573BEE:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if ((f.cf || f.zf)) goto L_573BF8;
    goto L_573BF3;
L_573BF3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
    goto L_573C00;
L_573BF8:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_573C00:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    goto L_573BA3;
L_573C0B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x573C19u; SPILL(); f_574C06(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_573C2B;
    goto L_573C21;
L_573C21:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    goto L_573C6C;
L_573C2B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x573C35u; SPILL(); f_573A10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_573C63;
    goto L_573C3B;
L_573C3B:
    esp -= 4; M32(esp) = 0x573C40u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_573C50;
    goto L_573C4B;
L_573C4B:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_573C6A;
L_573C50:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_573C5C;
    goto L_573C55;
L_573C55:
    ebx = (uint32_t)((uint32_t)0x80000000u);
    goto L_573C6C;
L_573C5C:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_573C6C;
L_573C63:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_573C6A;
    goto L_573C68;
L_573C68:
    esi = (uint32_t)(neg32(esi, &f));
L_573C6A:
    ebx = (uint32_t)(esi);
L_573C6C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_573A97;
    goto L_573C77;
L_573C77:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_573A97;
}

void f_573C86(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_573C86:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x573C98u; SPILL(); f_56B1A3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_573CBF;
    goto L_573C9C;
L_573C9C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_573CD5;
    goto L_573CA6;
L_573CA6:
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_573CAF;
    goto L_573CAA;
L_573CAA:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.zf || f.sf != f.of)) goto L_573CD5;
    goto L_573CAF;
L_573CAF:
    esp -= 4; M32(esp) = 0x573CB4u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x573CBFu; SPILL(); f_56B9BB(c); RELOAD();
L_573CBF:
    ebx = (uint32_t)(logic32(0, &f));
L_573CC1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_573CCD;
    goto L_573CC8;
L_573CC8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
L_573CCD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_573CD5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x573CE1u; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_573CF1;
L_573CEE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_573CF1:
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x573D01u; SPILL(); f_57F26E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_573CEE;
    goto L_573D07;
L_573D07:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)ebx), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Du, &f);
    if (!f.zf) goto L_573D19;
    goto L_573D15;
L_573D15:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    goto L_573D1F;
L_573D19:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Bu, &f);
    if (!f.zf) goto L_573D2D;
    goto L_573D1F;
L_573D1F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    goto L_573D30;
L_573D2D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_573D30:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x19u);
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_573D4C;
    goto L_573D44;
L_573D44:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_574027;
    goto L_573D4C;
L_573D4C:
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573D55;
L_573D55:
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573D68;
    goto L_573D5D;
L_573D5D:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    goto L_573FA5;
L_573D68:
    eax = (uint32_t)((uint32_t)0xFF10u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573F8E;
    goto L_573D76;
L_573D76:
    eax = (uint32_t)((uint32_t)0x660u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573D84;
L_573D84:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573D99;
    goto L_573D8C;
L_573D8C:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x660u, &f));
    goto L_573FA5;
L_573D99:
    eax = (uint32_t)((uint32_t)0x6F0u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573DA7;
L_573DA7:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573DBC;
    goto L_573DAF;
L_573DAF:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6F0u, &f));
    goto L_573FA5;
L_573DBC:
    eax = (uint32_t)((uint32_t)0x966u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573DCA;
L_573DCA:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573DDF;
    goto L_573DD2;
L_573DD2:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x966u, &f));
    goto L_573FA5;
L_573DDF:
    eax = (uint32_t)((uint32_t)0x9E6u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573DED;
L_573DED:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573E02;
    goto L_573DF5;
L_573DF5:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x9E6u, &f));
    goto L_573FA5;
L_573E02:
    eax = (uint32_t)((uint32_t)0xA66u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573E10;
L_573E10:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573E25;
    goto L_573E18;
L_573E18:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xA66u, &f));
    goto L_573FA5;
L_573E25:
    eax = (uint32_t)((uint32_t)0xAE6u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573E33;
L_573E33:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573E48;
    goto L_573E3B;
L_573E3B:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xAE6u, &f));
    goto L_573FA5;
L_573E48:
    eax = (uint32_t)((uint32_t)0xB66u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573E56;
L_573E56:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573E6B;
    goto L_573E5E;
L_573E5E:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xB66u, &f));
    goto L_573FA5;
L_573E6B:
    eax = (uint32_t)((uint32_t)0xC66u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573E79;
L_573E79:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573E8E;
    goto L_573E81;
L_573E81:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xC66u, &f));
    goto L_573FA5;
L_573E8E:
    eax = (uint32_t)((uint32_t)0xCE6u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573E9C;
L_573E9C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573EB1;
    goto L_573EA4;
L_573EA4:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCE6u, &f));
    goto L_573FA5;
L_573EB1:
    eax = (uint32_t)((uint32_t)0xD66u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573EBF;
L_573EBF:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573ED4;
    goto L_573EC7;
L_573EC7:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xD66u, &f));
    goto L_573FA5;
L_573ED4:
    eax = (uint32_t)((uint32_t)0xE50u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573EE2;
L_573EE2:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573EF7;
    goto L_573EEA;
L_573EEA:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xE50u, &f));
    goto L_573FA5;
L_573EF7:
    eax = (uint32_t)((uint32_t)0xED0u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573F05;
L_573F05:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573F1A;
    goto L_573F0D;
L_573F0D:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xED0u, &f));
    goto L_573FA5;
L_573F1A:
    eax = (uint32_t)((uint32_t)0xF20u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573F28;
L_573F28:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573F3A;
    goto L_573F30;
L_573F30:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xF20u, &f));
    goto L_573FA5;
L_573F3A:
    eax = (uint32_t)((uint32_t)0x1040u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573F44;
L_573F44:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573F56;
    goto L_573F4C;
L_573F4C:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1040u, &f));
    goto L_573FA5;
L_573F56:
    eax = (uint32_t)((uint32_t)0x17E0u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573F60;
L_573F60:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573F72;
    goto L_573F68;
L_573F68:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x17E0u, &f));
    goto L_573FA5;
L_573F72:
    eax = (uint32_t)((uint32_t)0x1810u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_573FAA;
    goto L_573F7C;
L_573F7C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573FAA;
    goto L_573F84;
L_573F84:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1810u, &f));
    goto L_573FA5;
L_573F8E:
    eax = (uint32_t)((uint32_t)0xFF1Au);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_573FA2;
    goto L_573F98;
L_573F98:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFF10u, &f));
    goto L_573FA5;
L_573FA2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_573FA5:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_573FDA;
    goto L_573FAA;
L_573FAA:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_573FBA;
    goto L_573FB2;
L_573FB2:
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_573FC3;
    goto L_573FBA;
L_573FBA:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((!f.cf && !f.zf)) goto L_573FD7;
    goto L_573FC3;
L_573FC3:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    eax = (uint32_t)(((uint16_t)esi));
    if ((!f.cf && !f.zf)) goto L_573FD2;
    goto L_573FCF;
L_573FCF:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_573FD2:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
    goto L_573FDA;
L_573FD7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_573FDA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_573FEB;
    goto L_573FDE;
L_573FDE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_574027;
    goto L_573FE2;
L_573FE2:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0xAu);
    goto L_574027;
L_573FEB:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_574017;
    goto L_573FF9;
L_573FF9:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_574017;
    goto L_573FFE;
L_573FFE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_574009;
    goto L_574002;
L_574002:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x8u);
L_574009:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x574012u; SPILL(); f_574C2E(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_574027;
L_574017:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57401E;
    goto L_57401B;
L_57401B:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
L_57401E:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
L_574027:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x14u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)(eax);
L_574031:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_57403D;
L_57403D:
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574050;
    goto L_574045;
L_574045:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    goto L_57428D;
L_574050:
    eax = (uint32_t)((uint32_t)0xFF10u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574276;
    goto L_57405E;
L_57405E:
    eax = (uint32_t)((uint32_t)0x660u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_57406C;
L_57406C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574081;
    goto L_574074;
L_574074:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x660u, &f));
    goto L_57428D;
L_574081:
    eax = (uint32_t)((uint32_t)0x6F0u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_57408F;
L_57408F:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_5740A4;
    goto L_574097;
L_574097:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6F0u, &f));
    goto L_57428D;
L_5740A4:
    eax = (uint32_t)((uint32_t)0x966u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_5740B2;
L_5740B2:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_5740C7;
    goto L_5740BA;
L_5740BA:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x966u, &f));
    goto L_57428D;
L_5740C7:
    eax = (uint32_t)((uint32_t)0x9E6u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_5740D5;
L_5740D5:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_5740EA;
    goto L_5740DD;
L_5740DD:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x9E6u, &f));
    goto L_57428D;
L_5740EA:
    eax = (uint32_t)((uint32_t)0xA66u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_5740F8;
L_5740F8:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_57410D;
    goto L_574100;
L_574100:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xA66u, &f));
    goto L_57428D;
L_57410D:
    eax = (uint32_t)((uint32_t)0xAE6u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_57411B;
L_57411B:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574130;
    goto L_574123;
L_574123:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xAE6u, &f));
    goto L_57428D;
L_574130:
    eax = (uint32_t)((uint32_t)0xB66u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_57413E;
L_57413E:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574153;
    goto L_574146;
L_574146:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xB66u, &f));
    goto L_57428D;
L_574153:
    eax = (uint32_t)((uint32_t)0xC66u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_574161;
L_574161:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574176;
    goto L_574169;
L_574169:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xC66u, &f));
    goto L_57428D;
L_574176:
    eax = (uint32_t)((uint32_t)0xCE6u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_574184;
L_574184:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574199;
    goto L_57418C;
L_57418C:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCE6u, &f));
    goto L_57428D;
L_574199:
    eax = (uint32_t)((uint32_t)0xD66u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_5741A7;
L_5741A7:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_5741BC;
    goto L_5741AF;
L_5741AF:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xD66u, &f));
    goto L_57428D;
L_5741BC:
    eax = (uint32_t)((uint32_t)0xE50u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_5741CA;
L_5741CA:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_5741DF;
    goto L_5741D2;
L_5741D2:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xE50u, &f));
    goto L_57428D;
L_5741DF:
    eax = (uint32_t)((uint32_t)0xED0u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_5741ED;
L_5741ED:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574202;
    goto L_5741F5;
L_5741F5:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xED0u, &f));
    goto L_57428D;
L_574202:
    eax = (uint32_t)((uint32_t)0xF20u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_574210;
L_574210:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574222;
    goto L_574218;
L_574218:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xF20u, &f));
    goto L_57428D;
L_574222:
    eax = (uint32_t)((uint32_t)0x1040u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_57422C;
L_57422C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_57423E;
    goto L_574234;
L_574234:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1040u, &f));
    goto L_57428D;
L_57423E:
    eax = (uint32_t)((uint32_t)0x17E0u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_574248;
L_574248:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_57425A;
    goto L_574250;
L_574250:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x17E0u, &f));
    goto L_57428D;
L_57425A:
    eax = (uint32_t)((uint32_t)0x1810u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574292;
    goto L_574264;
L_574264:
    eax = (uint32_t)(add32(eax, (uint32_t)0xAu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574292;
    goto L_57426C;
L_57426C:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1810u, &f));
    goto L_57428D;
L_574276:
    eax = (uint32_t)((uint32_t)0xFF1Au);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_57428A;
    goto L_574280;
L_574280:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFF10u, &f));
    goto L_57428D;
L_57428A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_57428D:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5742C2;
    goto L_574292;
L_574292:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_5742A2;
    goto L_57429A;
L_57429A:
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_5742AB;
    goto L_5742A2;
L_5742A2:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((!f.cf && !f.zf)) goto L_5742BF;
    goto L_5742AB;
L_5742AB:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    eax = (uint32_t)(((uint16_t)esi));
    if ((!f.cf && !f.zf)) goto L_5742BA;
    goto L_5742B7;
L_5742B7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_5742BA:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
    goto L_5742C2;
L_5742BF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_5742C2:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5742F8;
    goto L_5742C7;
L_5742C7:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_5742F8;
    goto L_5742CC;
L_5742CC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x8u), &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_5742E1;
    goto L_5742D6;
L_5742D6:
    if (!f.zf) goto L_5742DC;
    goto L_5742D8;
L_5742D8:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_5742E1;
    goto L_5742DC;
L_5742DC:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
    goto L_5742EA;
L_5742E1:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0x14u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_5742EA:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    goto L_574031;
L_5742F8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x574301u; SPILL(); f_574C2E(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_574310;
    goto L_574306;
L_574306:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    goto L_574351;
L_574310:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57431Au; SPILL(); f_573A10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_574348;
    goto L_574320;
L_574320:
    esp -= 4; M32(esp) = 0x574325u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_574335;
    goto L_574330;
L_574330:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_57434F;
L_574335:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_574341;
    goto L_57433A;
L_57433A:
    ebx = (uint32_t)((uint32_t)0x80000000u);
    goto L_574351;
L_574341:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_574351;
L_574348:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_57434F;
    goto L_57434D;
L_57434D:
    esi = (uint32_t)(neg32(esi, &f));
L_57434F:
    ebx = (uint32_t)(esi);
L_574351:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_573CC1;
    goto L_57435C;
L_57435C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_573CC1;
}

void f_57436B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57436B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57437Du; SPILL(); f_56B1A3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5743A2;
    goto L_574381;
L_574381:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5743BE;
    goto L_574388;
L_574388:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_574392;
    goto L_57438D;
L_57438D:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5743BE;
    goto L_574392;
L_574392:
    esp -= 4; M32(esp) = 0x574397u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5743A2u; SPILL(); f_56B9BB(c); RELOAD();
L_5743A2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(eax);
    esi = (uint32_t)(eax);
L_5743A8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5743B4;
    goto L_5743AF;
L_5743AF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_5743B4:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5743BE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x5743CAu; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    goto L_5743DC;
L_5743D9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_5743DC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x5743F7u; SPILL(); f_568516(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5743D9;
    goto L_5743FE;
L_5743FE:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_574414;
    goto L_57440C;
L_57440C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_574419;
L_574414:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_57442A;
    goto L_574419;
L_574419:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    goto L_57442D;
L_57442A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_57442D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57443F;
    goto L_574437;
L_574437:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_5744C6;
    goto L_57443F;
L_57443F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x30u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_57444F;
    goto L_574447;
L_574447:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    goto L_574472;
L_57444F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x61u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_57445F;
    goto L_574457;
L_574457:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFA9u, &f));
    goto L_574472;
L_57445F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x41u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_57446F;
    goto L_574467;
L_574467:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
    goto L_574472;
L_57446F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_574472:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_574482;
    goto L_574476;
L_574476:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_5744C6;
    goto L_57447A;
L_57447A:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    goto L_5744C8;
L_574482:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_5744B1;
    goto L_57448F;
L_57448F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_5744B1;
    goto L_574493;
L_574493:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57449E;
    goto L_574497;
L_574497:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x8u);
L_57449E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x5744A9u; SPILL(); f_574C06(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_5744AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_5744C8;
L_5744B1:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_5744B8;
    goto L_5744B5;
L_5744B5:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
L_5744B8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    goto L_5744AC;
L_5744C6:
    eax = (uint32_t)(ecx);
L_5744C8:
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x5744DCu; SPILL(); f_587C70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_5744ED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x30u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_5744FD;
    goto L_5744F5;
L_5744F5:
    edx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFD0u, &f));
    goto L_574520;
L_5744FD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x61u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_57450D;
    goto L_574505;
L_574505:
    edx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFA9u, &f));
    goto L_574520;
L_57450D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x41u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_57451D;
    goto L_574515;
L_574515:
    edx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFC9u, &f));
    goto L_574520;
L_57451D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_574520:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_574588;
    goto L_574528;
L_574528:
    (void)sub32(edx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_574588;
    goto L_57452D;
L_57452D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_574563;
    goto L_57453E;
L_57453E:
    if ((!f.cf && !f.zf)) goto L_574545;
    goto L_574540;
L_574540:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.cf) goto L_574563;
    goto L_574545;
L_574545:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.zf) goto L_57455B;
    goto L_57454A;
L_57454A:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (!f.zf) goto L_57455B;
    goto L_57454F;
L_57454F:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (f.cf) goto L_574563;
    goto L_574554;
L_574554:
    if ((!f.cf && !f.zf)) goto L_57455B;
    goto L_574556;
L_574556:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if ((f.cf || f.zf)) goto L_574563;
    goto L_57455B;
L_57455B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    goto L_57457A;
L_574563:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574570u; SPILL(); f_587F60(c); RELOAD();
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    esi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esi = (uint32_t)(adc32(esi, ebx, &f));
L_57457A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    goto L_5744ED;
L_574588:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x574593u; SPILL(); f_574C06(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_5745A6;
    goto L_57459A;
L_57459A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    goto L_5745E7;
L_5745A6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5745B1u; SPILL(); f_56C612(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5745EB;
    goto L_5745B8;
L_5745B8:
    esp -= 4; M32(esp) = 0x5745BDu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_5745D2;
    goto L_5745CA;
L_5745CA:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5745F7;
L_5745D2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5745DF;
    goto L_5745D6;
L_5745D6:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)0x80000000u);
    goto L_5745E7;
L_5745DF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_5745E7:
    edi = (uint32_t)(eax);
    goto L_5745F7;
L_5745EB:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5745F7;
    goto L_5745F1;
L_5745F1:
    edi = (uint32_t)(neg32(edi, &f));
    esi = (uint32_t)(adc32(esi, ebx, &f));
    esi = (uint32_t)(neg32(esi, &f));
L_5745F7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFCCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_5743A8;
    goto L_574602;
L_574602:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_5743A8;
}

void f_574611(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574611:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574624u; SPILL(); f_56B1A3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57464B;
    goto L_574628;
L_574628:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_574668;
    goto L_574632;
L_574632:
    (void)sub32(ebx, edi, &f);
    if ((f.sf != f.of)) goto L_57463B;
    goto L_574636;
L_574636:
    (void)sub32(ebx, (uint32_t)0x24u, &f);
    if ((f.zf || f.sf != f.of)) goto L_574668;
    goto L_57463B;
L_57463B:
    esp -= 4; M32(esp) = 0x574640u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57464Bu; SPILL(); f_56B9BB(c); RELOAD();
L_57464B:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(eax);
L_574651:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57465D;
    goto L_574658;
L_574658:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
L_57465D:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_574668:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x574673u; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    goto L_574686;
L_574683:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_574686:
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x574696u; SPILL(); f_57F26E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_574683;
    goto L_57469C;
L_57469C:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Du, &f);
    if (!f.zf) goto L_5746B4;
    goto L_5746AD;
L_5746AD:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_5746BA;
L_5746B4:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Bu, &f);
    if (!f.zf) goto L_5746C7;
    goto L_5746BA;
L_5746BA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    goto L_5746CA;
L_5746C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_5746CA:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5746DA;
    goto L_5746D1;
L_5746D1:
    (void)sub32(ebx, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_574901;
    goto L_5746DA;
L_5746DA:
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_5746E3;
L_5746E3:
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_5746F5;
    goto L_5746EB;
L_5746EB:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(sub32(eax, edx, &f));
    goto L_57487F;
L_5746F5:
    edx = (uint32_t)((uint32_t)0xFF10u);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (!f.cf) goto L_57486E;
    goto L_574703;
L_574703:
    edx = (uint32_t)((uint32_t)0x660u);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_574711;
L_574711:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_574719;
L_574719:
    edx = (uint32_t)((uint32_t)0x6F0u);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_574727;
L_574727:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_57472F;
L_57472F:
    edx = (uint32_t)((uint32_t)0x966u);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_57473D;
L_57473D:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_574745;
L_574745:
    edx = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_574751;
L_574751:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_574759;
L_574759:
    edx = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_574765;
L_574765:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_574771;
L_574771:
    edx = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_57477D;
L_57477D:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_574789;
L_574789:
    edx = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_574795;
L_574795:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_5747A1;
L_5747A1:
    edx = (uint32_t)((uint32_t)0xC66u);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_5747AF;
L_5747AF:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_5747BB;
L_5747BB:
    edx = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_5747C7;
L_5747C7:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_5747D3;
L_5747D3:
    edx = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_5747DF;
L_5747DF:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_5747EB;
L_5747EB:
    edx = (uint32_t)((uint32_t)0xE50u);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_5747F9;
L_5747F9:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_574805;
L_574805:
    edx = (uint32_t)((uint32_t)(eax + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_57480D;
L_57480D:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_574819;
L_574819:
    edx = (uint32_t)(add32(edx, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_574821;
L_574821:
    eax = (uint32_t)(add32(eax, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_57482D;
L_57482D:
    edx = (uint32_t)((uint32_t)0x1040u);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_574837;
L_574837:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_574843;
L_574843:
    edx = (uint32_t)((uint32_t)0x17E0u);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_57484D;
L_57484D:
    eax = (uint32_t)((uint32_t)(edx + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_574859;
L_574859:
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_574884;
    goto L_574861;
L_574861:
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574884;
    goto L_574869;
L_574869:
    goto L_5746EB;
L_57486E:
    eax = (uint32_t)((uint32_t)0xFF1Au);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_5746EB;
    goto L_57487C;
L_57487C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_57487F:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5748A2;
    goto L_574884;
L_574884:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_574894;
    goto L_57488C;
L_57488C:
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_5748B2;
    goto L_574894;
L_574894:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_5748B5;
    goto L_57489F;
L_57489F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_5748A2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5748C8;
    goto L_5748A6;
L_5748A6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_574901;
    goto L_5748AA;
L_5748AA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(ebx);
    goto L_574901;
L_5748B2:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_5748B5:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    eax = (uint32_t)(((uint16_t)esi));
    if ((!f.cf && !f.zf)) goto L_5748C3;
    goto L_5748C0;
L_5748C0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_5748C3:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
    goto L_5748A2;
L_5748C8:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_5748EF;
    goto L_5748D5;
L_5748D5:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_5748EF;
    goto L_5748DA;
L_5748DA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_5748E4;
    goto L_5748DE;
L_5748DE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(ebx);
L_5748E4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x5748EDu; SPILL(); f_574C2E(c); RELOAD();
    goto L_574901;
L_5748EF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_5748F9;
    goto L_5748F3;
L_5748F3:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(ebx);
L_5748F9:
    esi = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_574901:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x574917u; SPILL(); f_587C70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_574927:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574933;
L_574933:
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (!f.cf) goto L_574945;
    goto L_57493B;
L_57493B:
    edi = (uint32_t)(((uint16_t)esi));
    edi = (uint32_t)(sub32(edi, eax, &f));
    goto L_574ACF;
L_574945:
    eax = (uint32_t)((uint32_t)0xFF10u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_574ABE;
    goto L_574953;
L_574953:
    eax = (uint32_t)((uint32_t)0x660u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574961;
L_574961:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574969;
L_574969:
    eax = (uint32_t)((uint32_t)0x6F0u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574977;
L_574977:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_57497F;
L_57497F:
    eax = (uint32_t)((uint32_t)0x966u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_57498D;
L_57498D:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574995;
L_574995:
    eax = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_5749A1;
L_5749A1:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_5749A9;
L_5749A9:
    eax = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_5749B5;
L_5749B5:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_5749C1;
L_5749C1:
    eax = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_5749CD;
L_5749CD:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_5749D9;
L_5749D9:
    eax = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_5749E5;
L_5749E5:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_5749F1;
L_5749F1:
    eax = (uint32_t)((uint32_t)0xC66u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_5749FF;
L_5749FF:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574A0B;
L_574A0B:
    eax = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574A17;
L_574A17:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574A23;
L_574A23:
    eax = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574A2F;
L_574A2F:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574A3B;
L_574A3B:
    eax = (uint32_t)((uint32_t)0xE50u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574A49;
L_574A49:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574A55;
L_574A55:
    eax = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574A5D;
L_574A5D:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574A69;
L_574A69:
    eax = (uint32_t)(add32(eax, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574A71;
L_574A71:
    edx = (uint32_t)(add32(edx, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574A7D;
L_574A7D:
    eax = (uint32_t)((uint32_t)0x1040u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574A87;
L_574A87:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574A93;
L_574A93:
    eax = (uint32_t)((uint32_t)0x17E0u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574A9D;
L_574A9D:
    edx = (uint32_t)((uint32_t)(eax + 0xAu));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574AA9;
L_574AA9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_574AD4;
    goto L_574AB1;
L_574AB1:
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (!f.cf) goto L_574AD4;
    goto L_574AB9;
L_574AB9:
    goto L_57493B;
L_574ABE:
    edx = (uint32_t)((uint32_t)0xFF1Au);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.cf) goto L_57493B;
    goto L_574ACC;
L_574ACC:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_574ACF:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_574AF2;
    goto L_574AD4;
L_574AD4:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_574AE4;
    goto L_574ADC;
L_574ADC:
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_574B39;
    goto L_574AE4;
L_574AE4:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_574B3C;
    goto L_574AEF;
L_574AEF:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_574AF2:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_574B7E;
    goto L_574AFB;
L_574AFB:
    (void)sub32(edi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_574B7E;
    goto L_574B00;
L_574B00:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.cf) goto L_574B4F;
    goto L_574B13;
L_574B13:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if ((!f.cf && !f.zf)) goto L_574B1C;
    goto L_574B18;
L_574B18:
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_574B4F;
    goto L_574B1C;
L_574B1C:
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_574B31;
    goto L_574B20;
L_574B20:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (!f.zf) goto L_574B31;
    goto L_574B25;
L_574B25:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.cf) goto L_574B4F;
    goto L_574B2A;
L_574B2A:
    if ((!f.cf && !f.zf)) goto L_574B31;
    goto L_574B2C;
L_574B2C:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if ((f.cf || f.zf)) goto L_574B4F;
    goto L_574B31;
L_574B31:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    goto L_574B6A;
L_574B39:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_574B3C:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    edi = (uint32_t)(((uint16_t)esi));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((!f.cf && !f.zf)) goto L_574B4A;
    goto L_574B47;
L_574B47:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x20u, &f));
L_574B4A:
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFC9u, &f));
    goto L_574AF2;
L_574B4F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574B5Cu; SPILL(); f_587F60(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(add32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(adc32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_574B6A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    goto L_574927;
L_574B7E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x574B87u; SPILL(); f_574C2E(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_574B98;
    goto L_574B8E;
L_574B8E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    goto L_574BDC;
L_574B98:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574BA6u; SPILL(); f_56C612(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_574BE0;
    goto L_574BAD;
L_574BAD:
    esp -= 4; M32(esp) = 0x574BB2u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_574BC7;
    goto L_574BBF;
L_574BBF:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_574BED;
L_574BC7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_574BD4;
    goto L_574BCB;
L_574BCB:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)0x80000000u);
    goto L_574BDC;
L_574BD4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_574BDC:
    edi = (uint32_t)(eax);
    goto L_574BED;
L_574BE0:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_574BED;
    goto L_574BE6;
L_574BE6:
    edi = (uint32_t)(neg32(edi, &f));
    ebx = (uint32_t)(adc32(ebx, (uint32_t)0x0u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
L_574BED:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_574651;
    goto L_574BF7;
L_574BF7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_574651;
}

void f_574C06(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574C06:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)(dec32(TL32((uint32_t)(ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_574C2A;
    goto L_574C16;
L_574C16:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f);
    if (f.zf) goto L_574C2A;
    goto L_574C1A;
L_574C1A:
    esp -= 4; M32(esp) = 0x574C1Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x574C2Au; SPILL(); f_56B9BB(c); RELOAD();
L_574C2A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_574C2E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574C2E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), (uint32_t)0xFFFFFFFEu, &f)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_574C56;
    goto L_574C41;
L_574C41:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_574C56;
    goto L_574C46;
L_574C46:
    esp -= 4; M32(esp) = 0x574C4Bu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x574C56u; SPILL(); f_56B9BB(c); RELOAD();
L_574C56:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_574C5A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574C5A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574C75u; SPILL(); f_573A43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574C7Fu; SPILL(); f_573A5E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574C86(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574C86:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574CA1u; SPILL(); f_573A43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574CABu; SPILL(); f_57436B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574CB2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574CB2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574CCDu; SPILL(); f_573A43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574CD7u; SPILL(); f_573C86(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574CDE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574CDE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574CF9u; SPILL(); f_573A43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574D03u; SPILL(); f_574611(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574D0A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574D0A:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656EB8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574D16u; SPILL(); f_587FF0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_574D2A;
    goto L_574D1D;
L_574D1D:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x574D23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6188u)); esp -= 4; M32(esp) = 0x574D2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_574D2A:
    esp -= 4; M32(esp) = 0x574D2Fu; SPILL(); f_57AC7A(c); RELOAD();
    TS32((uint32_t)(eax + 0x360u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x574D3Au; SPILL(); f_57F1B1(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_574D4E;
    goto L_574D3E;
L_574D3E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574D45u; SPILL(); f_57F0F0(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)eax), &f));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)(((uint8_t)eax)));
L_574D4E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x574D5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x574D61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574D67u; SPILL(); f_574EE3(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574D78u; SPILL(); f_578EAE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574D67(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574D67:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574D78u; SPILL(); f_578EAE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574D7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574D7B:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574D86u; SPILL(); f_579288(c); RELOAD();
    SPILL(); rt_int3(c, 0x574D86u);
    { SPILL(); f_574D87(c); return; }
}

void f_574D87(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574D87:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_574DB9;
    goto L_574D94;
L_574D94:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_574DA3;
    goto L_574D9A;
L_574D9A:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x574DA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_574DA3:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_574DB2;
    goto L_574DA9;
L_574DA9:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61A0u)); esp -= 4; M32(esp) = 0x574DB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_574DB2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574DB8u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_574DB9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_574DBE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574DBE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574DC9u; SPILL(); f_57ACFE(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_574DD6;
    goto L_574DCD;
L_574DCD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6188u)); esp -= 4; M32(esp) = 0x574DD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_574DD6:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x360u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_574DCD;
    goto L_574DE0;
L_574DE0:
    (void)sub8(TL8((uint32_t)(esi + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_574DEB;
    goto L_574DE6;
L_574DE6:
    esp -= 4; M32(esp) = 0x574DEBu; SPILL(); f_57F142(c); RELOAD();
L_574DEB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_574DFE;
    goto L_574DF3;
L_574DF3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_574DFE;
    goto L_574DF7;
L_574DF7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x574DFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_574DFE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_574DCD;
    goto L_574E06;
L_574E06:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_574DCD;
    goto L_574E0A;
L_574E0A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6184u)); esp -= 4; M32(esp) = 0x574E14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_574E15(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574E15:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574E25u; SPILL(); f_57A512(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x574E2Eu; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_574E4D;
    goto L_574E35;
L_574E35:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    { uint32_t t_ = TL32((uint32_t)(0x5A6180u)); esp -= 4; M32(esp) = 0x574E4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_574E4D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x574E57u; SPILL(); f_574D87(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574E5E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574E5E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_574E7F;
    goto L_574E6B;
L_574E6B:
    esp -= 4; M32(esp) = 0x574E70u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x574E7Bu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_574ECF;
L_574E7F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574E8Cu; SPILL(); f_574E15(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_574EC0;
    goto L_574E94;
L_574E94:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x574D0Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A616Cu)); esp -= 4; M32(esp) = 0x574EADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_574ED3;
    goto L_574EB3;
L_574EB3:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x574EB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574EBFu; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_574EC0:
    edi = (uint32_t)(logic32(0, &f));
L_574EC2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x574ECBu; SPILL(); f_574D87(c); RELOAD();
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_574ECF:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_574ED3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_574EDF;
    goto L_574EDA;
L_574EDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_574EDF:
    esi = (uint32_t)(logic32(0, &f));
    goto L_574EC2;
}

void f_574EE3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574EE3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574EF0u; SPILL(); f_574DBE(c); RELOAD();
    SPILL(); rt_int3(c, 0x574EF0u);
    { SPILL(); f_574EF1(c); return; }
}

void f_574EF1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574EF1:
    goto L_57A48A;
L_57A48A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57A4C2;
    goto L_57A495;
L_57A495:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660D20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6088u)); esp -= 4; M32(esp) = 0x57A4A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57A4C2;
    goto L_57A4AA;
L_57A4AA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A4B0u; SPILL(); f_578102(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57A4B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A4BEu; SPILL(); f_578089(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57A4C2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574EF6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574EF6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_57A4C4;
L_57A4C4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFE0u, &f);
    if ((!f.cf && !f.zf)) goto L_57A502;
    goto L_57A4D2;
L_57A4D2:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57A4ED;
    goto L_57A4D6;
L_57A4D6:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_57A4ED;
L_57A4D9:
    esp -= 4; M32(esp) = 0x57A4DEu; SPILL(); f_57A396(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A502;
    goto L_57A4E2;
L_57A4E2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A4E8u; SPILL(); f_58314B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A502;
    goto L_57A4ED;
L_57A4ED:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660D20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6084u)); esp -= 4; M32(esp) = 0x57A4FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A4D9;
    goto L_57A500;
L_57A500:
    goto L_57A50F;
L_57A502:
    esp -= 4; M32(esp) = 0x57A507u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
L_57A50F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574F01(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574F01:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(sbb32(edi, M32((uint32_t)(ebp + 0x14u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_574F2A;
    goto L_574F1F;
L_574F1F:
    if ((f.sf != f.of)) goto L_574F26;
    goto L_574F21;
L_574F21:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.cf) goto L_574F2A;
    goto L_574F26;
L_574F26:
    ebx = (uint32_t)(ecx);
    goto L_574F2C;
L_574F2A:
    ebx = (uint32_t)(eax);
L_574F2C:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_574F3C;
    goto L_574F31;
L_574F31:
    if ((f.sf != f.of)) goto L_574F38;
    goto L_574F33;
L_574F33:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (!f.cf) goto L_574F3C;
    goto L_574F38;
L_574F38:
    edx = (uint32_t)(ecx);
    goto L_574F3E;
L_574F3C:
    edx = (uint32_t)(eax);
L_574F3E:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_574F75;
    goto L_574F42;
L_574F42:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_574F52;
    goto L_574F47;
L_574F47:
    if ((f.sf != f.of)) goto L_574F4E;
    goto L_574F49;
L_574F49:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.cf) goto L_574F52;
    goto L_574F4E;
L_574F4E:
    edx = (uint32_t)(ecx);
    goto L_574F54;
L_574F52:
    edx = (uint32_t)(eax);
L_574F54:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_574F5E;
    goto L_574F58;
L_574F58:
    if ((f.sf != f.of)) goto L_574F60;
    goto L_574F5A;
L_574F5A:
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_574F60;
    goto L_574F5E;
L_574F5E:
    ecx = (uint32_t)(eax);
L_574F60:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_574F75;
    goto L_574F64;
L_574F64:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)((uint32_t)0x80070216u);
    goto L_574F7D;
L_574F75:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
L_574F7D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574F82(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574F82:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656ED8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574F8Eu; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_574FAF;
    goto L_574F9A;
L_574F9A:
    esp -= 4; M32(esp) = 0x574F9Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x574FAAu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_574FF6;
L_574FAF:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_574FC0;
    goto L_574FB6;
L_574FB6:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_574FC0;
    goto L_574FBB;
L_574FBB:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_574F9A;
    goto L_574FC0;
L_574FC0:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574FCCu; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574FE0u; SPILL(); f_5750E2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x574FF4u; SPILL(); f_574FFF(c); RELOAD();
    eax = (uint32_t)(esi);
L_574FF6:
    esp -= 4; M32(esp) = 0x574FFBu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_574FB5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_574FB5;
L_574F9A:
    esp -= 4; M32(esp) = 0x574F9Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x574FAAu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_574FF6;
L_574FB5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | TL8((uint32_t)(ebx + 0x57401FEu))), &f));
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_574F9A;
    goto L_574FC0;
L_574FC0:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574FCCu; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x574FE0u; SPILL(); f_5750E2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x574FF4u; SPILL(); f_574FFF(c); RELOAD();
    eax = (uint32_t)(esi);
L_574FF6:
    esp -= 4; M32(esp) = 0x574FFBu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_574FFC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574FFC:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575007u; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_574FFF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_574FFF:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575007u; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575009(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575009:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x2u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_57501C;
    goto L_575015;
L_575015:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5750A9;
L_57501C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4C0u), &f);
    if (f.zf) goto L_575015;
    goto L_575029;
L_575029:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x6u), &f);
    if (!f.zf) goto L_575015;
    goto L_575033;
L_575033:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), esi, &f);
    if ((f.sf != f.of)) goto L_5750A6;
    goto L_57503E;
L_57503E:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x28u)) & (uint8_t)0x80u), &f);
    if (!f.zf) goto L_5750A6;
    goto L_57505C;
L_57505C:
    (void)sub8(TL8((uint32_t)(ecx + eax + 0x29u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5750A6;
    goto L_575063;
L_575063:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), esi, &f);
    if (!f.zf) goto L_5750AC;
    goto L_575068;
L_575068:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575072u; SPILL(); f_57F476(c); RELOAD();
    edi = (uint32_t)(edx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(eax);
    (void)sub32(edi, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_575083;
    goto L_57507D;
L_57507D:
    if ((f.sf != f.of)) goto L_5750A6;
    goto L_57507F;
L_57507F:
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_5750A6;
    goto L_575083;
L_575083:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edi = (uint32_t)(sbb32(edi, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57509Fu; SPILL(); f_574F01(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_5750AF;
    goto L_5750A6;
L_5750A6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5750A8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5750A9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5750AC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5750AF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    (void)sub32(edx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_5750A6;
    goto L_5750BC;
L_5750BC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if ((f.sf != f.of)) goto L_5750C5;
    goto L_5750C1;
L_5750C1:
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_5750A6;
    goto L_5750C5;
L_5750C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5750A6;
    goto L_5750CE;
L_5750CE:
    if ((f.sf != f.of)) goto L_5750D4;
    goto L_5750D0;
L_5750D0:
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_5750A6;
    goto L_5750D4;
L_5750D4:
    ecx = (uint32_t)(add32(ecx, edi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(sub32(TL32((uint32_t)(ecx + 0x8u)), edi, &f)));
    goto L_5750A8;
}

void f_5750E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5750E2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_575104;
    goto L_5750F4;
L_5750F4:
    esp -= 4; M32(esp) = 0x5750F9u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_575104:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575127u; SPILL(); f_575009(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5751B4;
    goto L_575132;
L_575132:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_575146;
    goto L_575137;
L_575137:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57513Fu; SPILL(); f_57599E(c); RELOAD();
    ebx = (uint32_t)(add32(ebx, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(adc32(edi, edx, &f));
    esi = (uint32_t)(logic32(0, &f));
L_575146:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57514Eu; SPILL(); f_5686FC(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_575176;
    goto L_57516B;
L_57516B:
    { uint32_t v_ = 0xFFFFFFFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    goto L_575197;
L_575176:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x41u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if (!f.zf) goto L_575197;
    goto L_575180;
L_575180:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_575197;
    goto L_57518D;
L_57518D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x200u));
L_575197:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5751A6u; SPILL(); f_57F476(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_5751B4;
    goto L_5751B0;
L_5751B0:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    goto L_5751B6;
L_5751B4:
    eax = (uint32_t)(logic32(0, &f));
L_5751B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5751BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5751BB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5751D1u; SPILL(); f_574F82(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5751D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5751D6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_575205;
    goto L_5751E8;
L_5751E8:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575205;
    goto L_5751EE;
L_5751EE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57520E;
    goto L_5751F5;
L_5751F5:
    esp -= 4; M32(esp) = 0x5751FAu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_575200:
    esp -= 4; M32(esp) = 0x575205u; SPILL(); f_56B9BB(c); RELOAD();
L_575205:
    eax = (uint32_t)(logic32(0, &f));
L_575207:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57520E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_575224;
    goto L_575218;
L_575218:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), eax, &f);
    if ((f.cf || f.zf)) goto L_575248;
    goto L_575224;
L_575224:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_575238;
    goto L_575229;
L_575229:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575232u; SPILL(); f_567AD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_575238:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5751F5;
    goto L_57523C;
L_57523C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_5751F5;
    goto L_575248;
L_575248:
    eax = (uint32_t)((uint32_t)(ecx + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4C0u), &f);
    if (f.zf) goto L_57525F;
    goto L_575257;
L_575257:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_575266;
L_57525F:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1000u);
L_575266:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0x14u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    edi = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    goto L_575353;
L_575278:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4C0u), &f);
    if (f.zf) goto L_5752CC;
    goto L_575282;
L_575282:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5752CC;
    goto L_57528C;
L_57528C:
    if (f.sf) goto L_575387;
    goto L_575292;
L_575292:
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_57529B;
    goto L_575296;
L_575296:
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
L_57529B:
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_575364;
    goto L_5752A3;
L_5752A3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5752AFu; SPILL(); f_582A81(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    goto L_575351;
L_5752CC:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.cf) goto L_575328;
    goto L_5752D1;
L_5752D1:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(edi, eax, &f);
    if ((f.cf || f.zf)) goto L_5752DF;
    goto L_5752DA;
L_5752DA:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    goto L_5752E4;
L_5752DF:
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
L_5752E4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5752F7;
    goto L_5752EA;
L_5752EA:
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_5752F7:
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_575364;
    goto L_5752FB;
L_5752FB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575305u; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57530Cu; SPILL(); f_57FA8C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57539E;
    goto L_575317;
L_575317:
    if (f.sf) goto L_575387;
    goto L_575319;
L_575319:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    goto L_575351;
L_575328:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57532Eu; SPILL(); f_57FFC2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_575390;
    goto L_575336;
L_575336:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_575364;
    goto L_57533D;
L_57533D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_575351:
    (void)logic32((uint32_t)(edi & edi), &f);
L_575353:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    if (!f.zf) goto L_575278;
    goto L_57535C;
L_57535C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_575207;
L_575364:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_575377;
    goto L_575369;
L_575369:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575374u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_575377:
    esp -= 4; M32(esp) = 0x57537Cu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_575200;
L_575387:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
L_575389:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_575390:
    esi = (uint32_t)(sub32(esi, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    goto L_575207;
L_57539E:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_575389;
}

void f_5753A2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5753A2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5753BAu; SPILL(); f_5753BF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5753BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5753BF:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656EF8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5753CBu; SPILL(); f_566760(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575403;
    goto L_5753D1;
L_5753D1:
    (void)sub32(TL32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575403;
    goto L_5753D7;
L_5753D7:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57540B;
    goto L_5753DE;
L_5753DE:
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5753F3;
    goto L_5753E4;
L_5753E4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5753F0u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_5753F3:
    esp -= 4; M32(esp) = 0x5753F8u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x575403u; SPILL(); f_56B9BB(c); RELOAD();
L_575403:
    eax = (uint32_t)(logic32(0, &f));
L_575405:
    esp -= 4; M32(esp) = 0x57540Au; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
L_57540B:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575415u; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57542Cu; SPILL(); f_5751D6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x575440u; SPILL(); f_57544A(c); RELOAD();
    eax = (uint32_t)(edi);
    goto L_575405;
}

void f_575444(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575444:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575450u; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57544A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57544A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575450u; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5754B2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5754B2:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5754BDu; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5754B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5754B5:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5754BDu; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5754BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5754BF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5754CCu; SPILL(); f_5754EA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_5754E8;
    goto L_5754D1;
L_5754D1:
    if ((!f.zf && f.sf == f.of)) goto L_5754DA;
    goto L_5754D3;
L_5754D3:
    (void)sub32(eax, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_5754E8;
    goto L_5754DA;
L_5754DA:
    esp -= 4; M32(esp) = 0x5754DFu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_5754E8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5754EA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5754EA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_575512;
    goto L_5754F8;
L_5754F8:
    esp -= 4; M32(esp) = 0x5754FDu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x575508u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    goto L_57567B;
L_575512:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57551Bu; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    if ((f.sf == f.of)) goto L_57552B;
    goto L_575528;
L_575528:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_57552B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575537u; SPILL(); f_57F45B(c); RELOAD();
    ebx = (uint32_t)(edx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_575553;
    goto L_575545;
L_575545:
    if ((f.sf != f.of)) goto L_575637;
    goto L_57554B;
L_57554B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.cf) goto L_575637;
    goto L_575553;
L_575553:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xC0u), &f);
    if (!f.zf) goto L_575571;
    goto L_57555D;
L_57555D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(edi);
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(ebx);
    goto L_575678;
L_575571:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3Fu), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax + 0x29u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3u), &f);
    if (f.zf) goto L_57561F;
    goto L_5755A3;
L_5755A3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x1u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if (!f.zf) goto L_5755D2;
    goto L_5755AC;
L_5755AC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x2Du)) & (uint8_t)0x2u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_5755D2;
    goto L_5755C0;
L_5755C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5755CAu; SPILL(); f_575803(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_575678;
L_5755D2:
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x28u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_57563E;
    goto L_5755E3;
L_5755E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    edi = (uint32_t)(sbb32(edi, edi, &f));
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi & ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_575641;
    goto L_575602;
L_575602:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_575608:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_575613;
    goto L_57560D;
L_57560D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
L_575613:
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.zf) goto L_575608;
    goto L_57561A;
L_57561A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_575641;
L_57561F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57563E;
    goto L_57562C;
L_57562C:
    esp -= 4; M32(esp) = 0x575631u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_575637:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    goto L_575678;
L_57563E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_575641:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    if (f.zf) goto L_575676;
    goto L_575647;
L_575647:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57565F;
    goto L_57564E;
L_57564E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57565Au; SPILL(); f_57567F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_575678;
L_57565F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_575672;
    goto L_575665;
L_575665:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575670u; SPILL(); f_587D10(c); RELOAD();
    esi = (uint32_t)(eax);
L_575672:
    esi = (uint32_t)(add32(esi, edi, &f));
    edx = (uint32_t)(adc32(edx, ebx, &f));
L_575676:
    eax = (uint32_t)(esi);
L_575678:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57567B:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57567F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57567F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575690u; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(eax + ecx + 0x29u)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_5756CB;
    goto L_5756C4;
L_5756C4:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
L_5756CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_5756E3;
    goto L_5756D8;
L_5756D8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_5757FE;
L_5756E3:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(adc32(ebx, edx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_5757D0;
    goto L_57570A;
L_57570A:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575716u; SPILL(); f_57F45B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_57575E;
    goto L_57571E;
L_57571E:
    (void)sub32(edx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_57575E;
    goto L_575723;
L_575723:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(add32(edx, esi, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    if (f.zf) goto L_575754;
    goto L_57573E;
L_57573E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_575741:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_57574B;
    goto L_575746;
L_575746:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(adc32(ebx, edi, &f));
L_57574B:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edx, &f);
    if (!f.zf) goto L_575741;
    goto L_575754;
L_575754:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    goto L_5757C9;
L_57575E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57576Du; SPILL(); f_57F45B(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_57577D;
    goto L_575779;
L_575779:
    eax = (uint32_t)(edx);
    goto L_5757FC;
L_57577D:
    (void)sub32(ebx, edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5757AC;
    goto L_575781;
L_575781:
    ecx = (uint32_t)((uint32_t)0x200u);
    if ((f.sf != f.of)) goto L_57578C;
    goto L_575788;
L_575788:
    (void)sub32(esi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_5757AC;
    goto L_57578C;
L_57578C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5757AC;
    goto L_575799;
L_575799:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_5757AC;
    goto L_5757A6;
L_5757A6:
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(edi);
    goto L_5757B7;
L_5757AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(eax);
    ebx = (uint32_t)(edx);
L_5757B7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x28u)) & (uint8_t)0x4u), &f);
L_5757C9:
    if (f.zf) goto L_5757D0;
    goto L_5757CB;
L_5757CB:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(adc32(ebx, edi, &f));
L_5757D0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5757DDu; SPILL(); f_587D10(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5757F2u; SPILL(); f_587D10(c); RELOAD();
    eax = (uint32_t)(sub32(eax, esi, &f));
    edx = (uint32_t)(sbb32(edx, edi, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(adc32(edx, M32((uint32_t)(ebp + 0x10u)), &f));
L_5757FC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5757FE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575803(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575803:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1018u);
    esp -= 4; M32(esp) = 0x575812u; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575825u; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_57583C;
    goto L_575831;
L_575831:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_57598F;
L_57583C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57584Fu; SPILL(); f_587D10(c); RELOAD();
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFEFF8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFEFE8u)) = (uint32_t)(edx);
    esi = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(sar32(esi, (uint8_t)0x6u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi*4 + 0x660930u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + edi + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + edi + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57587Fu; SPILL(); f_57F45B(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi*4 + 0x660930u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFEFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEFF4u)));
    M32((uint32_t)(ebp + 0xFFFFEFECu)) = (uint32_t)(eax);
    (void)sub32(edx, TL32((uint32_t)(ecx + edi + 0x20u)), &f);
    if (!f.zf) goto L_575988;
    goto L_5758A7;
L_5758A7:
    (void)sub32(eax, TL32((uint32_t)(ecx + edi + 0x24u)), &f);
    if (!f.zf) goto L_575988;
    goto L_5758B1;
L_5758B1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60F4u)); esp -= 4; M32(esp) = 0x5758D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_575988;
    goto L_5758D8;
L_5758D8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5758E6u; SPILL(); f_57F45B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_5758FB;
    goto L_5758ED;
L_5758ED:
    if ((f.sf != f.of)) goto L_575988;
    goto L_5758F3;
L_5758F3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.cf) goto L_575988;
    goto L_5758FB;
L_5758FB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEFE8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEFF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.sf != f.of)) goto L_575915;
    goto L_57590B;
L_57590B:
    if ((!f.zf && f.sf == f.of)) goto L_575988;
    goto L_57590D;
L_57590D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEFF8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_575988;
    goto L_575915;
L_575915:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEFF8u)), edx, &f);
    if (!f.zf) goto L_575933;
    goto L_57592F;
L_57592F:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57596F;
    goto L_575933;
L_575933:
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_57596F;
    goto L_575937;
L_575937:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_575950;
    goto L_57593D;
L_57593D:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_57595C;
    goto L_575944;
L_575944:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_57595C;
    goto L_57594C;
L_57594C:
    ecx = (uint32_t)(eax);
    goto L_57595C;
L_575950:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x659570u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
L_57595C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFEFF8u)), &f);
    if (!f.zf) goto L_575933;
    goto L_57596B;
L_57596B:
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_575933;
    goto L_57596F;
L_57596F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFEFF4u)), &f));
    edx = (uint32_t)(adc32(edx, M32((uint32_t)(ebp + 0xFFFFEFECu)), &f));
    goto L_57598D;
L_575988:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
L_57598D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57598F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57599Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57599E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_57599E;
L_5754EA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_575512;
    goto L_5754F8;
L_5754F8:
    esp -= 4; M32(esp) = 0x5754FDu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x575508u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    goto L_57567B;
L_575512:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57551Bu; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    if ((f.sf == f.of)) goto L_57552B;
    goto L_575528;
L_575528:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_57552B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575537u; SPILL(); f_57F45B(c); RELOAD();
    ebx = (uint32_t)(edx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_575553;
    goto L_575545;
L_575545:
    if ((f.sf != f.of)) goto L_575637;
    goto L_57554B;
L_57554B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.cf) goto L_575637;
    goto L_575553;
L_575553:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xC0u), &f);
    if (!f.zf) goto L_575571;
    goto L_57555D;
L_57555D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(edi);
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(ebx);
    goto L_575678;
L_575571:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3Fu), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax + 0x29u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3u), &f);
    if (f.zf) goto L_57561F;
    goto L_5755A3;
L_5755A3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x1u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if (!f.zf) goto L_5755D2;
    goto L_5755AC;
L_5755AC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x2Du)) & (uint8_t)0x2u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_5755D2;
    goto L_5755C0;
L_5755C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5755CAu; SPILL(); f_575803(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_575678;
L_5755D2:
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x28u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_57563E;
    goto L_5755E3;
L_5755E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    edi = (uint32_t)(sbb32(edi, edi, &f));
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi & ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_575641;
    goto L_575602;
L_575602:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_575608:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_575613;
    goto L_57560D;
L_57560D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
L_575613:
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.zf) goto L_575608;
    goto L_57561A;
L_57561A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_575641;
L_57561F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57563E;
    goto L_57562C;
L_57562C:
    esp -= 4; M32(esp) = 0x575631u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_575637:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    goto L_575678;
L_57563E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_575641:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    if (f.zf) goto L_575676;
    goto L_575647;
L_575647:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57565F;
    goto L_57564E;
L_57564E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57565Au; SPILL(); f_57567F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_575678;
L_57565F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_575672;
    goto L_575665;
L_575665:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575670u; SPILL(); f_587D10(c); RELOAD();
    esi = (uint32_t)(eax);
L_575672:
    esi = (uint32_t)(add32(esi, edi, &f));
    edx = (uint32_t)(adc32(edx, ebx, &f));
L_575676:
    eax = (uint32_t)(esi);
L_575678:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57567B:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57599E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_5754EA;
}

void f_5759A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5759A9;
L_575452:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656F18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57545Eu; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57547F;
    goto L_57546A;
L_57546A:
    esp -= 4; M32(esp) = 0x57546Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57547Au; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5754AC;
L_57547F:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57548Bu; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575498u; SPILL(); f_5754BF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    esp -= 4; M32(esp) = 0x5754AAu; SPILL(); f_5754B5(c); RELOAD();
    eax = (uint32_t)(esi);
L_5754AC:
    esp -= 4; M32(esp) = 0x5754B1u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
L_5759A9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_575452;
}

void f_5759B4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5759B4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5759D4;
    goto L_5759C0;
L_5759C0:
    esp -= 4; M32(esp) = 0x5759C5u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5759D0u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5759D4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5759DF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5759DF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5759FF;
    goto L_5759EB;
L_5759EB:
    esp -= 4; M32(esp) = 0x5759F0u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5759FBu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5759FF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575A0A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575A0A:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656F38u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575A16u; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575A24u; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x575A31u; SPILL(); f_575A83(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x575A42u; SPILL(); f_575A4F(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x575A49u; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_575A4C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575A4C:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575A59u; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575A4F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575A4F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575A59u; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575A5B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575A5B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575A7Fu; SPILL(); f_575A0A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575A83(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575A83:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575A98u; SPILL(); f_57CBE9(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575AB3u; SPILL(); f_575AC9(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x575ABEu; SPILL(); f_57CC9E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575AC9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575AC9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_575AF9;
    goto L_575ADB;
L_575ADB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_575AF9;
    goto L_575AE2;
L_575AE2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_575B02;
    goto L_575AE9;
L_575AE9:
    esp -= 4; M32(esp) = 0x575AEEu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x575AF9u; SPILL(); f_56B9BB(c); RELOAD();
L_575AF9:
    eax = (uint32_t)(logic32(0, &f));
L_575AFB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_575B02:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_575AE9;
    goto L_575B09;
L_575B09:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_575AE9;
    goto L_575B14;
L_575B14:
    eax = (uint32_t)((uint32_t)(ebx + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4C0u), &f);
    if (f.zf) goto L_575B28;
    goto L_575B23;
L_575B23:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    goto L_575B2D;
L_575B28:
    edx = (uint32_t)((uint32_t)0x1000u);
L_575B2D:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)edi; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edi = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_575C23;
    goto L_575B3D;
L_575B3D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xC0u), &f);
    if (f.zf) goto L_575B7D;
    goto L_575B44;
L_575B44:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_575B7D;
    goto L_575B4E;
L_575B4E:
    if (f.sf) goto L_575C2B;
    goto L_575B54;
L_575B54:
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_575B5D;
    goto L_575B58;
L_575B58:
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_575B5D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575B66u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(sub32(TL32((uint32_t)(ebx + 0x8u)), eax, &f)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_575BED;
L_575B7D:
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_575BF2;
    goto L_575B81;
L_575B81:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xC0u), &f);
    if (f.zf) goto L_575B9D;
    goto L_575B88;
L_575B88:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575B8Eu; SPILL(); f_5686FC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_575C34;
    goto L_575B97;
L_575B97:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_575B9D:
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_575BB1;
    goto L_575BA3;
L_575BA3:
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_575BB4;
L_575BB1:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_575BB4:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.cf) goto L_575BBF;
    goto L_575BB9;
L_575BB9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_575BBF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575BC7u; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575BCEu; SPILL(); f_57B76F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_575C2B;
    goto L_575BD6;
L_575BD6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_575BE1;
    goto L_575BDF;
L_575BDF:
    edx = (uint32_t)(eax);
L_575BE1:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_575C2B;
    goto L_575BEA;
L_575BEA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_575BED:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_575C1B;
L_575BF2:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575BFCu; SPILL(); f_5801AA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_575C34;
    goto L_575C03;
L_575C03:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_575C1B;
    goto L_575C15;
L_575C15:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_575C1B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_575B3D;
    goto L_575C23;
L_575C23:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_575AFB;
L_575C2B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_575C34:
    esi = (uint32_t)(sub32(esi, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xCu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    goto L_575AFB;
}

void f_575C42(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575C42:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575C6C;
    goto L_575C50;
L_575C50:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575C6C;
    goto L_575C56;
L_575C56:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_575C72;
    goto L_575C5C;
L_575C5C:
    esp -= 4; M32(esp) = 0x575C61u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x575C6Cu; SPILL(); f_56B9BB(c); RELOAD();
L_575C6C:
    eax = (uint32_t)(logic32(0, &f));
L_575C6E:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_575C72:
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575C96u; SPILL(); f_575A5B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_575C6E;
}

void f_575C9A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575C9A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_575CB0;
    goto L_575CA6;
L_575CA6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575CADu; SPILL(); f_58027C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_575CE3;
L_575CB0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575CC1u; SPILL(); f_5801B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_575CCC;
    goto L_575CC7;
L_575CC7:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_575CD7;
L_575CCC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575CD4u; SPILL(); f_58027C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
L_575CD7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575CDFu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_575CE3:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575CE7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575CE7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_575EA6;
    goto L_575CFE;
L_575CFE:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_575EA6;
    goto L_575D06;
L_575D06:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_575EA6;
    goto L_575D1F;
L_575D1F:
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_575EA6;
    goto L_575D39;
L_575D39:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_575EA6;
    goto L_575D51;
L_575D51:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_575EA6;
    goto L_575D69;
L_575D69:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(inc32(eax, &f));
L_575D6E:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_575D79;
    goto L_575D73;
L_575D73:
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_575D6E;
    goto L_575D79;
L_575D79:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_575DB7;
    goto L_575D7E;
L_575D7E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_575DB2;
    goto L_575D82;
L_575D82:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x3u, &f);
    if (!f.cf) goto L_575DA4;
    goto L_575D88;
L_575D88:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575D91u; SPILL(); f_575EC9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x575D98u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    goto L_575EC2;
L_575DA4:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575DAFu; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_575DB2:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    goto L_575DC4;
L_575DB7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_575DC4;
    goto L_575DBB;
L_575DBB:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575DC4;
    goto L_575DC1;
L_575DC1:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
L_575DC4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_575E16;
    goto L_575DD0;
L_575DD0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_575DE0;
    goto L_575DD4;
L_575DD4:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_575DE0;
    goto L_575DD8;
L_575DD8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_575DE3;
    goto L_575DDC;
L_575DDC:
    ebx = (uint32_t)(edi);
    goto L_575DE3;
L_575DE0:
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
L_575DE3:
    edi = (uint32_t)(inc32(edi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_575DD0;
    goto L_575DEA;
L_575DEA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_575E16;
    goto L_575DF1;
L_575DF1:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575E12;
    goto L_575DF7;
L_575DF7:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_575D88;
    goto L_575E00;
L_575E00:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575E0Cu; SPILL(); f_57616C(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_575E12:
    edx = (uint32_t)(ecx);
    goto L_575E26;
L_575E16:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_575E26;
    goto L_575E1D;
L_575E1D:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575E26;
    goto L_575E23;
L_575E23:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_575E26:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_575E72;
    goto L_575E2A;
L_575E2A:
    (void)sub32(ebx, edx, &f);
    if (f.cf) goto L_575E72;
    goto L_575E2E;
L_575E2E:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575E50;
    goto L_575E34;
L_575E34:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), eax, &f);
    if ((f.cf || f.zf)) goto L_575D88;
    goto L_575E41;
L_575E41:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575E4Du; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_575E50:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575EA2;
    goto L_575E56;
L_575E56:
    edi = (uint32_t)(sub32(edi, ebx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if ((f.cf || f.zf)) goto L_575D88;
    goto L_575E61;
L_575E61:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575E6Du; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_575EA2;
L_575E72:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575E92;
    goto L_575E78;
L_575E78:
    edi = (uint32_t)(sub32(edi, edx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), edi, &f);
    if ((f.cf || f.zf)) goto L_575D88;
    goto L_575E83;
L_575E83:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575E8Fu; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_575E92:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_575EA2;
    goto L_575E99;
L_575E99:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_575EA2;
    goto L_575E9F;
L_575E9F:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_575EA2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_575EC2;
L_575EA6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575EAFu; SPILL(); f_575EC9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x575EB6u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x575EC0u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
L_575EC2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575EC9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575EC9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_575EE0;
    goto L_575ED9;
L_575ED9:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_575EE0;
    goto L_575EDE;
L_575EDE:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
L_575EE0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_575EEE;
    goto L_575EE7;
L_575EE7:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), edx, &f);
    if (f.zf) goto L_575EEE;
    goto L_575EEC;
L_575EEC:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
L_575EEE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_575EFC;
    goto L_575EF5;
L_575EF5:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), edx, &f);
    if (f.zf) goto L_575EFC;
    goto L_575EFA;
L_575EFA:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
L_575EFC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_575F0A;
    goto L_575F03;
L_575F03:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), edx, &f);
    if (f.zf) goto L_575F0A;
    goto L_575F08;
L_575F08:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
L_575F0A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575F0C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575F0C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575F68u; SPILL(); f_575CE7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_575F6F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_575F6F:
    eax = (uint32_t)(TL32((uint32_t)(0x66057Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_575F83;
    goto L_575F7C;
L_575F7C:
    eax = (uint32_t)((uint32_t)0x200u);
    goto L_575F89;
L_575F83:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_575F8E;
    goto L_575F87;
L_575F87:
    eax = (uint32_t)(esi);
L_575F89:
    TS32((uint32_t)(0x66057Cu), (uint32_t)(eax));
L_575F8E:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575F96u; SPILL(); f_57A512(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x660580u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x575FA2u; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(0x660580u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_575FD9;
    goto L_575FAE;
L_575FAE:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x66057Cu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x575FBCu; SPILL(); f_57A512(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x660580u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x575FC8u; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(0x660580u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_575FD9;
    goto L_575FD4;
L_575FD4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_575FD9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)0x659310u);
L_575FE1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x575FF1u; SPILL(); f_57EFAA(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x660580u)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    TS32((uint32_t)(eax + edi*4), (uint32_t)(esi));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57601F;
    goto L_576016;
L_576016:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_57601F;
    goto L_57601B;
L_57601B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_576026;
    goto L_57601F;
L_57601F:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_576026:
    esi = (uint32_t)(add32(esi, (uint32_t)0x38u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(esi, (uint32_t)0x6593B8u, &f);
    if (!f.zf) goto L_575FE1;
    goto L_576032;
L_576032:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576037(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576037:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x8u)) * (int32_t)(uint32_t)0x38u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x659310u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576047(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576047:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57604Fu; SPILL(); f_5687A9(c); RELOAD();
    esp -= 4; M32(esp) = 0x576054u; SPILL(); f_5802A4(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
L_576056:
    eax = (uint32_t)(TL32((uint32_t)(0x660580u)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576063u; SPILL(); f_57BC51(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x660580u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(esi + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B8u)); esp -= 4; M32(esp) = 0x576076u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0xCu, &f);
    if (!f.zf) goto L_576056;
    goto L_57607E;
L_57607E:
    { uint32_t v_ = TL32((uint32_t)(0x660580u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576089u; SPILL(); f_57A48A(c); RELOAD();
    TS32((uint32_t)(0x660580u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x660580u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576093(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576093:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5760A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5760A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5760A7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5760B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57616C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_57616C;
L_5760BB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_5760D9;
    goto L_5760CC;
L_5760CC:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_5760DD;
    goto L_5760D0;
L_5760D0:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_5760F6;
    goto L_5760D5;
L_5760D5:
    eax = (uint32_t)(logic32(0, &f));
    goto L_576107;
L_5760D9:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5760F6;
    goto L_5760DD;
L_5760DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5760F6;
    goto L_5760E4;
L_5760E4:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_5760EC;
    goto L_5760E8;
L_5760E8:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    goto L_5760D5;
L_5760EC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57610C;
    goto L_5760F3;
L_5760F3:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
L_5760F6:
    esp -= 4; M32(esp) = 0x5760FBu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_5760FD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x576105u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
L_576107:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57610C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ebx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_57612A;
    goto L_576119;
L_576119:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_576148;
    goto L_576123;
L_576123:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_576119;
    goto L_576128;
L_576128:
    goto L_576148;
L_57612A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57613E;
    goto L_576134;
L_576134:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57613E;
    goto L_576139;
L_576139:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57612A;
    goto L_57613E;
L_57613E:
    (void)logic32((uint32_t)(edx & edx), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    if (!f.zf) goto L_576148;
    goto L_576145;
L_576145:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
L_576148:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_5760D5;
    goto L_57614E;
L_57614E:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_576160;
    goto L_576153;
L_576153:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + eax + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_576107;
L_576160:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x576168u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_5760FD;
L_57616C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_5760BB;
}

void f_576180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576180:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_576244;
    goto L_57618D;
L_57618D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_5761AC;
    goto L_57619B;
L_57619B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5761DD;
    goto L_5761A4;
L_5761A4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_57619B;
    goto L_5761AC;
L_5761AC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_5761AC;
    goto L_5761C4;
L_5761C4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5761EC;
    goto L_5761CB;
L_5761CB:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_5761E7;
    goto L_5761CF;
L_5761CF:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_5761E2;
    goto L_5761D6;
L_5761D6:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_5761AC;
    goto L_5761DD;
L_5761DD:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    goto L_5761EF;
L_5761E2:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    goto L_5761EF;
L_5761E7:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    goto L_5761EF;
L_5761EC:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
L_5761EF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_576204;
    goto L_5761FB;
L_5761FB:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_57625E;
    goto L_576202;
L_576202:
    goto L_576226;
L_576204:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_57624A;
    goto L_57620D;
L_57620D:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_576240;
    goto L_576217;
L_576217:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_576204;
    goto L_57621F;
L_57621F:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_57625E;
    goto L_576226;
L_576226:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_576240;
    goto L_57622D;
L_57622D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_576242;
    goto L_57623B;
L_57623B:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57622D;
    goto L_576240;
L_576240:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
L_576242:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_576244:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57624A:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_576254:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_576226;
    goto L_57625E;
L_57625E:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_576254;
    goto L_576278;
L_576278:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_57624A;
    goto L_57627C;
L_57627C:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_5762AA;
    goto L_576280;
L_576280:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_57629A;
    goto L_576288;
L_576288:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_576254;
    goto L_576290;
L_576290:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57629A:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5762AA:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5762B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5762B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_5762EA;
    goto L_5762D3;
L_5762D3:
    esp -= 4; M32(esp) = 0x5762D8u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5762E3u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_576392;
L_5762EA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_576315;
    goto L_5762F2;
L_5762F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5762F8u; SPILL(); f_57647D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57631C;
    goto L_5762FD;
L_5762FD:
    esp -= 4; M32(esp) = 0x576302u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x57630Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    goto L_57635D;
L_576315:
    esp -= 4; M32(esp) = 0x57631Au; SPILL(); f_58037C(c); RELOAD();
    esi = (uint32_t)(eax);
L_57631C:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57633D;
    goto L_576320;
L_576320:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)(((uint16_t)eax));
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    goto L_57634A;
L_57633D:
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)(((uint16_t)eax));
L_57634A:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57637B;
    goto L_57634E;
L_57634E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_576366;
    goto L_576352;
L_576352:
    esp -= 4; M32(esp) = 0x576357u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_57635D:
    esp -= 4; M32(esp) = 0x576362u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_576391;
L_576366:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576376u; SPILL(); f_576423(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_576391;
L_57637B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57638Eu; SPILL(); f_5763A2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_576391:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_576392:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57639Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5763A2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5763A2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6178u)); esp -= 4; M32(esp) = 0x5763B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5763CB;
    goto L_5763BA;
L_5763BA:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x5763C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5763C6u; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    goto L_576420;
L_5763CB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_5763D6;
    goto L_5763D4;
L_5763D4:
    ebx = (uint32_t)(eax);
L_5763D6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5763DEu; SPILL(); f_580344(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5763FE;
    goto L_5763E6;
L_5763E6:
    esp -= 4; M32(esp) = 0x5763EBu; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
    esp -= 4; M32(esp) = 0x5763F6u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    goto L_576415;
L_5763FE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576408u; SPILL(); f_576423(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_576415;
    goto L_57640F;
L_57640F:
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(edi);
    edi = (uint32_t)(ecx);
L_576415:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57641Bu; SPILL(); f_574EF1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_576420:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576423(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576423:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_576442;
    goto L_57642E;
L_57642E:
    esp -= 4; M32(esp) = 0x576433u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57643Eu; SPILL(); f_56B9BB(c); RELOAD();
L_57643E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_576442:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6178u)); esp -= 4; M32(esp) = 0x576453u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_576465;
    goto L_576458;
L_576458:
    esp -= 4; M32(esp) = 0x57645Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_57643E;
L_576465:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_576478;
    goto L_576469;
L_576469:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57646Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576475u; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57643E;
L_576478:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57647D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57647D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1Au, &f);
    if ((f.cf || f.zf)) goto L_5764B4;
    goto L_576497;
L_576497:
    esp -= 4; M32(esp) = 0x57649Cu; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFu));
    esp -= 4; M32(esp) = 0x5764A7u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0x5764B2u; SPILL(); f_56B9BB(c); RELOAD();
    goto L_5764EB;
L_5764B4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5764BD;
    goto L_5764B8;
L_5764B8:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_5764ED;
L_5764BD:
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)(((uint16_t)eax));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A617Cu)); esp -= 4; M32(esp) = 0x5764E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5764EB;
    goto L_5764E6;
L_5764E6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5764B8;
    goto L_5764EB;
L_5764EB:
    eax = (uint32_t)(logic32(0, &f));
L_5764ED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5764F7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5764FB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5764FB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576512u; SPILL(); f_5762B5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576520:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFFu), &f);
    if (f.zf) goto L_576586;
    goto L_576536;
L_576536:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_576557;
    goto L_576540;
L_576540:
    eax = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_576590;
    goto L_576548;
L_576548:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_576586;
    goto L_57654C;
L_57654C:
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if ((f.cf || f.zf)) goto L_576586;
    goto L_576552;
L_576552:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_576540;
    goto L_576557;
L_576557:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFCu, &f);
    if ((!f.cf && !f.zf)) goto L_576540;
    goto L_576566;
L_576566:
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx)));
    (void)sub32(eax, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_576540;
    goto L_57656D;
L_57656D:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x4u, &f));
    if ((f.cf || f.zf)) goto L_576586;
    goto L_576572;
L_576572:
    esi = (uint32_t)((uint32_t)(eax + 0xFEFEFEFFu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x80808080u), &f);
    if (f.zf) goto L_576557;
    goto L_576586;
L_576586:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_576590:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57656C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_57656C;
L_576540:
    eax = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_576590;
    goto L_576548;
L_576548:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_576586;
    goto L_57654C;
L_57654C:
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if ((f.cf || f.zf)) goto L_576586;
    goto L_576552;
L_576552:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_576540;
    goto L_576557;
L_576557:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFCu, &f);
    if ((!f.cf && !f.zf)) goto L_576540;
    goto L_576566;
L_576566:
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx)));
    (void)sub32(eax, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_576540;
    goto L_57656D;
L_57656C:
    TS32((uint32_t)(ebx + 0x147604EBu), (uint32_t)(rol32(TL32((uint32_t)(ebx + 0x147604EBu)), ((uint8_t)ecx), &f)));
    goto L_576572;
L_57656D:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x4u, &f));
    if ((f.cf || f.zf)) goto L_576586;
    goto L_576572;
L_576572:
    esi = (uint32_t)((uint32_t)(eax + 0xFEFEFEFFu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x80808080u), &f);
    if (f.zf) goto L_576557;
    goto L_576586;
L_576586:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_576590:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57658B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57658B:
    goto L_576590;
L_576590:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576598(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576598:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5765C6;
    goto L_5765A6;
L_5765A6:
    esp -= 4; M32(esp) = 0x5765ABu; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x5765B3u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5765BEu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_57669B;
L_5765C6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5765D7u; SPILL(); f_567AD0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_576605;
    goto L_5765EC;
L_5765EC:
    esp -= 4; M32(esp) = 0x5765F1u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x5765F8u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x576603u; SPILL(); f_56B9BB(c); RELOAD();
    goto L_576627;
L_576605:
    { uint32_t v_ = 0x5A7D48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576610u; SPILL(); f_580556(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57662C;
    goto L_576616;
L_576616:
    esp -= 4; M32(esp) = 0x57661Bu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x576625u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_576627:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_576698;
L_57662C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6174u)); esp -= 4; M32(esp) = 0x576643u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57665E;
    goto L_576650;
L_576650:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576659u; SPILL(); f_57672B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_576666;
L_57665E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576664u; SPILL(); f_57669F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_576666:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57668A;
    goto L_57666A;
L_57666A:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576676u; SPILL(); f_567AD0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_57668A:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_576696;
    goto L_57668F;
L_57668F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x576696u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_576696:
    eax = (uint32_t)(ebx);
L_576698:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57669B:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57669F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57669F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5766ADu; SPILL(); f_576CE8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5766BE;
    goto L_5766B2;
L_5766B2:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5766B9u; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_576727;
L_5766BE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5766CBu; SPILL(); f_576A6F(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ebx)));
    esp -= 4; M32(esp) = 0x5766EAu; SPILL(); f_576AD5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_576724;
    goto L_5766F1;
L_5766F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7BCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x57670Bu; SPILL(); f_580BF2(c); RELOAD();
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(edx));
L_576724:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_576727:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57672B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57672B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60A8u)); esp -= 4; M32(esp) = 0x576756u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF7FFFu), &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_57685E;
    goto L_576769;
L_576769:
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_576796;
    goto L_576776;
L_576776:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ebx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576783u; SPILL(); f_576AD5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_576877;
    goto L_57678D;
L_57678D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_576796:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5767AFu; SPILL(); f_57EE81(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57687B;
    goto L_5767B7;
L_5767B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5767C3u; SPILL(); f_576A6F(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5767D4u; SPILL(); f_5768E7(c); RELOAD();
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_576877;
    goto L_5767E8;
L_5767E8:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5767F7u; SPILL(); f_5768E7(c); RELOAD();
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_576877;
    goto L_576807;
L_576807:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576818u; SPILL(); f_5768E7(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_576877;
    goto L_576828;
L_576828:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576844u; SPILL(); f_57EE81(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57687B;
    goto L_576848;
L_576848:
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576855u; SPILL(); f_576A2F(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    goto L_5768D6;
L_57685E:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_57688A;
    goto L_576863;
L_576863:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_57688A;
    goto L_576868;
L_576868:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57687B;
    goto L_57686C;
L_57686C:
    esp -= 4; M32(esp) = 0x576871u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_576877:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5768D6;
L_57687B:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x576881u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576887u; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_576877;
L_57688A:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1000u);
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_5768D3;
    goto L_5768B4;
L_5768B4:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60A4u)); esp -= 4; M32(esp) = 0x5768C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5768D3;
    goto L_5768C9;
L_5768C9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
L_5768D3:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_5768D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x5768E3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5768E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5768E7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_57690D;
    goto L_5768FF;
L_5768FF:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_57690D;
    goto L_576905;
L_576905:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_576983;
L_57690D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A609Cu)); esp -= 4; M32(esp) = 0x57691Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_576971;
    goto L_57691F;
L_57691F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60A0u)); esp -= 4; M32(esp) = 0x57692Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_576971;
    goto L_576933;
L_576933:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF6u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF2u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576958u; SPILL(); f_576991(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_576983;
    goto L_576964;
L_576964:
    esp -= 4; M32(esp) = 0x576969u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x84u));
    goto L_57697E;
L_576971:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x576977u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57697Du; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57697E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
L_576983:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x57698Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576991(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576991:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5769CAu; SPILL(); f_580BF2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5769CF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5769CF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5769DBu; SPILL(); f_578102(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x5769E2u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5769F3u; SPILL(); f_580500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5769FDu; SPILL(); f_578102(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_576A07;
    goto L_576A01;
L_576A01:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(esi);
    goto L_576A2B;
L_576A07:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x22u, &f);
    if (f.zf) goto L_576A10;
    goto L_576A0C;
L_576A0C:
    eax = (uint32_t)(logic32(0, &f));
    goto L_576A2B;
L_576A10:
    esp -= 4; M32(esp) = 0x576A15u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x576A23u; SPILL(); f_580500(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_576A2B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576A2F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576A2F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_576A5C;
    goto L_576A4D;
L_576A4D:
    esp -= 4; M32(esp) = 0x576A52u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x84u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_576A6B;
L_576A5C:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi)), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_576A6B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576A6F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576A6F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_576A95;
    goto L_576A83;
L_576A83:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576A8Bu; SPILL(); f_576BB1(c); RELOAD();
    esi = (uint32_t)((uint32_t)0x8000u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_576A9A;
    goto L_576A95;
L_576A95:
    esi = (uint32_t)((uint32_t)0x4040u);
L_576A9A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x7u, &f));
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0x100u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    esp -= 4; M32(esp) = 0x576AB5u; SPILL(); f_576B42(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_576ABD;
    goto L_576ABA;
L_576ABA:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x40u), &f));
L_576ABD:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x38u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576AD5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576AD5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(edx));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_576AFA;
    goto L_576AF5;
L_576AF5:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if ((f.cf || f.zf)) goto L_576B09;
    goto L_576AFA;
L_576AFA:
    { uint32_t v_ = 0x61u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_576B3B;
    goto L_576B02;
L_576B02:
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if ((!f.cf && !f.zf)) goto L_576B3B;
    goto L_576B07;
L_576B07:
    edx = (uint32_t)(logic32(0, &f));
L_576B09:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), (uint16_t)0x3Au, &f);
    if (!f.zf) goto L_576B34;
    goto L_576B10;
L_576B10:
    (void)sub16(TL16((uint32_t)(ecx + 0x4u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_576B22;
    goto L_576B16;
L_576B16:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576B1Du; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_576B3D;
L_576B22:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.cf) goto L_576B2F;
    goto L_576B27;
L_576B27:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_576B2F;
    goto L_576B2C;
L_576B2C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_576B2F:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFA0u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_576B34:
    esp -= 4; M32(esp) = 0x576B39u; SPILL(); f_58037C(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_576B3B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_576B3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576B42(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576B42:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_576B51;
    goto L_576B4D;
L_576B4D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_576B51:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576B5Cu; SPILL(); f_5886B4(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_576BA8;
    goto L_576B64;
L_576B64:
    { uint32_t v_ = 0x5A7D10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576B6Fu; SPILL(); f_578115(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_576BAC;
    goto L_576B75;
L_576B75:
    { uint32_t v_ = 0x5A7D1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576B80u; SPILL(); f_578115(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_576BAC;
    goto L_576B86;
L_576B86:
    { uint32_t v_ = 0x5A7D28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576B91u; SPILL(); f_578115(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_576BAC;
    goto L_576B97;
L_576B97:
    { uint32_t v_ = 0x5A7D34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576BA2u; SPILL(); f_578115(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_576BAC;
    goto L_576BA8;
L_576BA8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_576BAE;
L_576BAC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_576BAE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576BB1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576BB1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_576C04;
    goto L_576BBD;
L_576BBD:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_576BCD;
    goto L_576BC8;
L_576BC8:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_576BDA;
    goto L_576BCD;
L_576BCD:
    { uint32_t v_ = 0x61u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_576BE4;
    goto L_576BD5;
L_576BD5:
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if ((!f.cf && !f.zf)) goto L_576BE4;
    goto L_576BDA;
L_576BDA:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), (uint16_t)0x3Au, &f);
    if (!f.zf) goto L_576BE4;
    goto L_576BE1;
L_576BE1:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
L_576BE4:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_576BF0;
    goto L_576BEC;
L_576BEC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_576BF0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576BF6u; SPILL(); f_576CCC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_576C04;
    goto L_576BFD;
L_576BFD:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_576BEC;
    goto L_576C04;
L_576C04:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576C08(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576C08:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x2u));
L_576C19:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_576C19;
    goto L_576C24;
L_576C24:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if (f.cf) goto L_576CC6;
    goto L_576C31;
L_576C31:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576C3Au; SPILL(); f_576CCC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_576CC6;
    goto L_576C45;
L_576C45:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576C4Fu; SPILL(); f_576CCC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_576CC6;
    goto L_576C56;
L_576C56:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576C60u; SPILL(); f_576CCC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_576CC6;
    goto L_576C67;
L_576C67:
    ecx = (uint32_t)((uint32_t)(edx + 0x6u));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_576CC6;
    goto L_576C72;
L_576C72:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576C78u; SPILL(); f_576CCC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_576C8A;
    goto L_576C7F;
L_576C7F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_576C72;
    goto L_576C8A;
L_576C8A:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_576CC6;
    goto L_576C8F;
L_576C8F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_576CC6;
    goto L_576C97;
L_576C97:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_576CC2;
    goto L_576C9F;
L_576C9F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576CA5u; SPILL(); f_576CCC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_576CB7;
    goto L_576CAC;
L_576CAC:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_576C9F;
    goto L_576CB7;
L_576CB7:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_576CC2;
    goto L_576CBC;
L_576CBC:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_576CC6;
    goto L_576CC2;
L_576CC2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_576CC8;
L_576CC6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_576CC8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576CCC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576CCC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x5Cu, &f);
    if (f.zf) goto L_576CE3;
    goto L_576CD8;
L_576CD8:
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x2Fu, &f);
    if (f.zf) goto L_576CE3;
    goto L_576CDF;
L_576CDF:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_576CE3:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576CE8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576CE8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5A7D40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576D0Cu; SPILL(); f_580556(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_576D16;
    goto L_576D12;
L_576D12:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_576D86;
L_576D16:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576D38u; SPILL(); f_5769CF(c); RELOAD();
    edx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_576D77;
    goto L_576D41;
L_576D41:
    ecx = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x2u));
L_576D47:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_576D47;
    goto L_576D52;
L_576D52:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_576D67;
    goto L_576D5C;
L_576D5C:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576D62u; SPILL(); f_576C08(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_576D77;
    goto L_576D67;
L_576D67:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A617Cu)); esp -= 4; M32(esp) = 0x576D6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(eax, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_576D77;
    goto L_576D75;
L_576D75:
    ebx = (uint32_t)(logic32(0, &f));
L_576D77:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576D82u; SPILL(); f_574EF1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_576D86:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x576D91u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576D95(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576D95:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_576DB2;
    goto L_576DA2;
L_576DA2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576DACu; SPILL(); f_576598(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    goto L_576DEE;
L_576DB2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576DC2u; SPILL(); f_5801B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_576DD6;
    goto L_576DC8;
L_576DC8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576DD0u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_576DEE;
L_576DD6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576DE1u; SPILL(); f_576598(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x576DEBu; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_576DEE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576DF5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576DF5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x190u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x12Bu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esi = (uint32_t)(sub32(esi, eax, &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFEFu, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576E2F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576E2F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_576E45;
    goto L_576E40;
L_576E40:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_576E45:
    if (!f.zf) goto L_576E59;
    goto L_576E47;
L_576E47:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_576E59;
    goto L_576E55;
L_576E55:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_576E59:
    eax = (uint32_t)((uint32_t)(ecx + 0x76Cu));
    ecx = (uint32_t)((uint32_t)0x190u);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(neg32(edx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)edx), ((uint8_t)edx), &f));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_576FBD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_576FBD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1E13380u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576FDDu; SPILL(); f_587D10(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x1E13380u);
    ecx = (uint32_t)((uint32_t)(eax + 0x46u));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBAu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(sub32(edi, eax, &f));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    esi = (uint32_t)(sbb32(esi, edx, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x576FFCu; SPILL(); f_576DF5(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x15180u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(sub32(TL32((uint32_t)(ebx)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(sbb32(TL32((uint32_t)(ebx + 0x4u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_577044;
    goto L_577012;
L_577012:
    if ((f.sf != f.of)) goto L_577018;
    goto L_577014;
L_577014:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_577044;
    goto L_577018;
L_577018:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)0x1E13380u);
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0x0u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x577031u; SPILL(); f_576E2F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_577058;
    goto L_577036;
L_577036:
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), edi, &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(adc32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    goto L_577058;
L_577044:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57704Du; SPILL(); f_576E2F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_577058;
    goto L_577052;
L_577052:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x1u));
L_577058:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_577061(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577061:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577069u; SPILL(); f_57ACFE(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_577090;
    goto L_57706F;
L_57706F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57709D;
    goto L_577076;
L_577076:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57707Du; SPILL(); f_57A4C4(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x577087u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57709D;
    goto L_577090;
L_577090:
    esp -= 4; M32(esp) = 0x577095u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
L_57709D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57709F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_57709F;
L_576E70:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_576E96;
    goto L_576E80;
L_576E80:
    esp -= 4; M32(esp) = 0x576E85u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x576E8Fu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_576FB8;
L_576E96:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_576EB9;
    goto L_576EA8;
L_576EA8:
    esp -= 4; M32(esp) = 0x576EADu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x576EB7u; SPILL(); f_56B9BB(c); RELOAD();
    goto L_576EEC;
L_576EB9:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_576ED2;
    goto L_576EC9;
L_576EC9:
    if ((f.sf != f.of)) goto L_576EE2;
    goto L_576ECB;
L_576ECB:
    (void)sub32(eax, (uint32_t)0xFFFF5740u, &f);
    if (f.cf) goto L_576EE2;
    goto L_576ED2;
L_576ED2:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_576EF3;
    goto L_576ED9;
L_576ED9:
    if ((!f.zf && f.sf == f.of)) goto L_576EE2;
    goto L_576EDB;
L_576EDB:
    (void)sub32(eax, (uint32_t)0x934126CFu, &f);
    if ((f.cf || f.zf)) goto L_576EF3;
    goto L_576EE2;
L_576EE2:
    esp -= 4; M32(esp) = 0x576EE7u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_576EEC:
    eax = (uint32_t)(esi);
    goto L_576FB7;
L_576EF3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576F05u; SPILL(); f_576FBD(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x15180u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576F1Eu; SPILL(); f_587D10(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)0x15180u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0x5A93ACu);
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(sbb32(eax, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_576F42;
    goto L_576F3D;
L_576F3D:
    ecx = (uint32_t)((uint32_t)0x5A9378u);
L_576F42:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), edx, &f);
    if ((f.sf == f.of)) goto L_576F53;
    goto L_576F4D;
L_576F4D:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), edx, &f);
    if ((f.sf != f.of)) goto L_576F4D;
    goto L_576F53;
L_576F53:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(ecx + eax*4)), &f));
    eax = (uint32_t)((uint32_t)0x15180u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576F6Fu; SPILL(); f_587D10(c); RELOAD();
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xE10u);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576F8Du; SPILL(); f_587D10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xE10u);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(sbb32(edi, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x576FA6u; SPILL(); f_587D10(c); RELOAD();
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x20u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_576FB7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_576FB8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57709F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_576E70;
}

void f_5770AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5770AA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x5770BDu; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x107u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5770CEu; SPILL(); f_568516(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5770E1;
    goto L_5770D7;
L_5770D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_5770E1:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5770E5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5770E5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x5770F8u; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577109u; SPILL(); f_568516(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57711C;
    goto L_577112;
L_577112:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57711C:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_577120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577120:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x577133u; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577141u; SPILL(); f_568516(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_577154;
    goto L_57714A;
L_57714A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_577154:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_577158(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577158:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x57716Bu; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577179u; SPILL(); f_568516(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57718C;
    goto L_577182;
L_577182:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57718C:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


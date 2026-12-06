#include "funcs_scenefilecache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F01950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F01950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_F035D0(c); return; }
}

void f_F01960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F01960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_F01970:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F01970;
    goto L_F01977;
L_F01977:
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F01980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F01980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_F01990:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_F019B0;
    goto L_F01996;
L_F01996:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F019AC;
    goto L_F0199A;
L_F0199A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_F019B0;
    goto L_F019A2;
L_F019A2:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F01990;
    goto L_F019AC;
L_F019AC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F019B0:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F019C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F019C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_F0C9AA;
L_F0C9AA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0xF1412Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0C9F3;
    goto L_F0C9B8;
L_F0C9B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F0C9D3;
    goto L_F0C9BF;
L_F0C9BF:
    esp -= 4; M32(esp) = 0xF0C9C4u; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xF0C9CFu; SPILL(); f_F0358B(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F0C9D3:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(eax);
    if (f.zf) goto L_F0CA05;
    goto L_F0C9DA;
L_F0C9DA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_F0C9EB;
    goto L_F0C9E1;
L_F0C9E1:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0C9EB;
    goto L_F0C9E6;
L_F0C9E6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x20u, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
L_F0C9EB:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F0C9DA;
    goto L_F0C9F1;
L_F0C9F1:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F0C9F3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C9FFu; SPILL(); f_F0C976(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F0CA05:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F019D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F019D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF019E6u; SPILL(); f_F044A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F019F2;
    goto L_F019ED;
L_F019ED:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_F019F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F01A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F01A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(edi);
L_F01A10:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F01A10;
    goto L_F01A17;
L_F01A17:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F01A38;
    goto L_F01A21;
L_F01A21:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_F01A58;
    goto L_F01A29;
L_F01A29:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_F01A58;
    goto L_F01A2E;
L_F01A2E:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_F01A58;
    goto L_F01A33;
L_F01A33:
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F01A21;
    goto L_F01A38;
L_F01A38:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_F01A53;
    goto L_F01A3F;
L_F01A3F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF01A47u; SPILL(); f_F044A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F01A53;
    goto L_F01A4E;
L_F01A4E:
    TS8((uint32_t)(esi + edi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_F01A53:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F01A58:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F01A38;
    goto L_F01A5C;
L_F01A5C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_F01A38;
    goto L_F01A64;
L_F01A64:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_F01A38;
    goto L_F01A69;
L_F01A69:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_F01A38;
    goto L_F01A6D;
L_F01A6D:
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_F01A76;
    goto L_F01A74;
L_F01A74:
    esi = (uint32_t)(eax);
L_F01A76:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_F01A88;
    goto L_F01A7D;
L_F01A7D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF01A85u; SPILL(); f_F035D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F01A88:
    TS8((uint32_t)(esi + edi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F01AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F01AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF01AB4u; SPILL(); f_F01A00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_F01AF1;
    goto L_F01ABF;
L_F01ABF:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_F01AC4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F01AC4;
    goto L_F01ACB;
L_F01ACB:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_F01AE2;
    goto L_F01AD9;
L_F01AD9:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F01AF1;
    goto L_F01AE2;
L_F01AE2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF0D628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF01AEEu; SPILL(); f_F045D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F01AF1:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_F01AF6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F01AF6;
    goto L_F01AFD;
L_F01AFD:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
L_F01B06:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F01B06;
    goto L_F01B0D;
L_F01B0D:
    eax = (uint32_t)(sub32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_F01B1B;
    goto L_F01B16;
L_F01B16:
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_F01B1B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F01B2D;
    goto L_F01B1F;
L_F01B1F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF01B2Au; SPILL(); f_F045D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F01B2D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F01B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F01B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F01B64;
    goto L_F01B4B;
L_F01B4B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(edi);
L_F01B50:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_F01B5C;
    goto L_F01B57;
L_F01B57:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_F01B5E;
    goto L_F01B5C;
L_F01B5C:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
L_F01B5E:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F01B50;
    goto L_F01B64;
L_F01B64:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F01B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F01B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_F01B80;
    goto L_F01B79;
L_F01B79:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F01B80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xE1u, &f);
    if (!f.cf) goto L_F01B79;
    goto L_F01B8A;
L_F01B8A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Du, &f);
    if (f.cf) goto L_F01BBF;
    goto L_F01B9A;
L_F01B9A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)0x6C16C16Du);
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F01BB6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0xD3u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_F01BB6;
    goto L_F01BBC;
L_F01BBC:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edx));
L_F01BBF:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x9u, &f);
    if (f.cf) goto L_F01BE9;
    goto L_F01BCB;
L_F01BCB:
    edx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)0x38E38E39u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_F01BE0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0xF7u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_F01BE0;
    goto L_F01BE6;
L_F01BE6:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_F01BE9:
    eax = (uint32_t)(((uint8_t)ecx));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F01C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F01C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x736u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    if (f.zf) goto L_F01C72;
    goto L_F01C69;
L_F01C69:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x400u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_F01C72:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(logic32(0, &f));
L_F01C84:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F01E1E;
    goto L_F01C8C;
L_F01C8C:
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_F01C84;
    goto L_F01CA2;
L_F01CA2:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_F01ED1;
    goto L_F01CAF;
L_F01CAF:
L_F01CB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F01CEF;
    goto L_F01CD4;
L_F01CD4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F01CE0;
L_F01CE0:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_F01CEF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_F01EF2;
    goto L_F01D04;
L_F01D04:
    ecx = (uint32_t)((uint32_t)0x800u);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xBu)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), M8((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(add32(edx, ebx, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xC00u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x7u, &f);
    edx = (uint32_t)((uint32_t)(edx + ecx + 0x1CD8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_F01DD4;
    goto L_F01D54;
L_F01D54:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + edx)));
L_F01D61:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x100u), &f));
    ecx = (uint32_t)((uint32_t)(ebx + eax));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4 + 0x400u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F01D9F;
    goto L_F01D84;
L_F01D84:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F01D90;
L_F01D90:
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_F01D9F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F01E27;
    goto L_F01DB0;
L_F01DB0:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F01E3F;
    goto L_F01DC9;
L_F01DC9:
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_F01E6B;
    goto L_F01DD4;
L_F01DD4:
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F01DF7;
    goto L_F01DDC;
L_F01DDC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F01DE8;
L_F01DE8:
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_F01DF7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F01E4E;
    goto L_F01E09;
L_F01E09:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    TS32((uint32_t)(ebx + eax*4), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_F01E60;
L_F01E1E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F01E27:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F01DC9;
    goto L_F01E3F;
L_F01E3F:
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_F01E6B;
    goto L_F01E46;
L_F01E46:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_F01D61;
L_F01E4E:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    TS32((uint32_t)(ebx + eax*4), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x1u));
L_F01E60:
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_F01DD4;
    goto L_F01E6B;
L_F01E6B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)((uint32_t)0x431BDE83u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x11u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x7A120u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (!f.zf) goto L_F01E92;
    goto L_F01E8F;
L_F01E8F:
    { uint32_t t_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = 0xF01E92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F01E92:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_F01EA3;
    goto L_F01E9A;
L_F01E9A:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_F01EAE;
L_F01EA3:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_F01EED;
    goto L_F01EA8;
L_F01EA8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_F01EAB:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_F01EAE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if (f.cf) goto L_F01CB0;
    goto L_F01EBA;
L_F01EBA:
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F01ED1;
    goto L_F01EC2;
L_F01EC2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F01ECE;
L_F01ECE:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x10u)), &f));
L_F01ED1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F01EED:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    goto L_F01EAB;
L_F01EF2:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F01F25;
    goto L_F01F0A;
L_F01F0A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F01F16;
L_F01F16:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_F01F25:
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x300u)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_F01F75;
    goto L_F01F38;
L_F01F38:
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    TS32((uint32_t)(eax + ecx*4 + 0x300u), (uint32_t)(ebx));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCC8u, &f));
    goto L_F0219F;
L_F01F75:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    TS32((uint32_t)(eax + ecx*4 + 0x300u), (uint32_t)(edx));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F01FAA;
    goto L_F01F8F;
L_F01F8F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F01F9B;
L_F01F9B:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_F01FAA:
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x330u)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_F0209A;
    goto L_F01FC4;
L_F01FC4:
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0xFu));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    TS32((uint32_t)(eax + ecx*4 + 0x330u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02011;
    goto L_F01FF2;
L_F01FF2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F01FFE;
L_F01FFE:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x10u)), &f));
L_F02011:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_F02085;
    goto L_F0201F;
L_F0201F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)0x800u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(ebx);
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    if (f.zf) goto L_F02507;
    goto L_F0203C;
L_F0203C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x7u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0x9u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    TS8((uint32_t)(ecx + eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)((uint32_t)0x431BDE83u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x11u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x7A120u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (!f.zf) goto L_F01EAE;
    goto L_F0207D;
L_F0207D:
    { uint32_t t_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = 0xF02080u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F01EAE;
L_F02085:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    goto L_F0218B;
L_F0209A:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    TS32((uint32_t)(eax + ecx*4 + 0x330u), (uint32_t)(edx));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F020CF;
    goto L_F020B4;
L_F020B4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F020C0;
L_F020C0:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_F020CF:
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x360u)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_F020FF;
    goto L_F020E2;
L_F020E2:
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + ecx*4 + 0x360u), (uint32_t)(ebx));
    goto L_F02182;
L_F020FF:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    TS32((uint32_t)(eax + ecx*4 + 0x360u), (uint32_t)(edx));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02134;
    goto L_F02119;
L_F02119:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F02125;
L_F02125:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_F02134:
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x390u)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_F02161;
    goto L_F02147;
L_F02147:
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + ecx*4 + 0x390u), (uint32_t)(ebx));
    goto L_F0217C;
L_F02161:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + ecx*4 + 0x390u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
L_F0217C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
L_F02182:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F0218B:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFDu), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xBu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14D0u, &f));
L_F0219F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F021C5;
    goto L_F021AD;
L_F021AD:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F021B6;
L_F021B6:
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
L_F021C5:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F02200;
    goto L_F021D3;
L_F021D3:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(ecx + eax + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x3u);
    goto L_F0228C;
L_F02200:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F0222D;
    goto L_F02215;
L_F02215:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F0221E;
L_F0221E:
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
L_F0222D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F0226A;
    goto L_F0223C;
L_F0223C:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(ecx + eax + 0x208u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x3u);
    goto L_F0228C;
L_F0226A:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0x408u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x8u);
L_F0228C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1u);
L_F02297:
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F022BA;
    goto L_F0229F;
L_F0229F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F022AB;
L_F022AB:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_F022BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F022DE;
    goto L_F022C9;
L_F022C9:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(edx));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    goto L_F022F0;
L_F022DE:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)(ebx + ebx + 0x1u));
L_F022F0:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    if (!f.zf) goto L_F02297;
    goto L_F022F5;
L_F022F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    if ((f.sf == f.of)) goto L_F024A7;
    goto L_F02313;
L_F02313:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x7u, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_F02321;
    goto L_F0231C;
L_F0231C:
    ebx = (uint32_t)((uint32_t)0x3u);
L_F02321:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)(ebx + eax + 0x6C0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
    eax = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_F02340:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02363;
    goto L_F0234B;
L_F0234B:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F02354;
L_F02354:
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_F02363:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F02387;
    goto L_F02372;
L_F02372:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    TS32((uint32_t)(ebx + eax*4), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_F02399;
L_F02387:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    TS32((uint32_t)(ebx + eax*4), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x1u));
L_F02399:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_F02340;
    goto L_F0239E;
L_F0239E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_F0249B;
    goto L_F023AA;
L_F023AA:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(dec32(edx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xEu, &f);
    if ((f.sf == f.of)) goto L_F023DA;
    goto L_F023C2;
L_F023C2:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(eax + edx*4 + 0xABCu));
    goto L_F0242A;
L_F023DA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
L_F023E0:
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02400;
    goto L_F023E8;
L_F023E8:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F023F1;
L_F023F1:
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_F02400:
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_F02413;
    goto L_F0240B;
L_F0240B:
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_F02413:
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_F023E0;
    goto L_F02416;
L_F02416:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xC88u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x4u);
L_F0242A:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
L_F02432:
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_F02455;
    goto L_F0243A;
L_F0243A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_F02507;
    goto L_F02446;
L_F02446:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_F02455:
    eax = (uint32_t)(TL32((uint32_t)(ebx + ecx*4)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F02479;
    goto L_F02464;
L_F02464:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(ebx + ecx*4), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    goto L_F02491;
L_F02479:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebx + ecx*4), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | eax), &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0x1u));
L_F02491:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_F02432;
    goto L_F02499;
L_F02499:
    goto L_F0249E;
L_F0249B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_F0249E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (f.zf) goto L_F01EBA;
    goto L_F024A7;
L_F024A7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x2u, &f));
    (void)sub32(eax, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_F02507;
    goto L_F024B5;
L_F024B5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_F024C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + ebx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(ebx + edx), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)((uint32_t)0x431BDE83u);
    { uint64_t r_ = (uint64_t)eax * ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x11u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x7A120u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_F024EF;
    goto L_F024E9;
L_F024E9:
    { uint32_t t_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = 0xF024ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_F024EF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F01EAE;
    goto L_F024F9;
L_F024F9:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if (!f.cf) goto L_F01EBA;
    goto L_F02502;
L_F02502:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_F024C0;
L_F02507:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

